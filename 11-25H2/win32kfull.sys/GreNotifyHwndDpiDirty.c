/*
 * XREFs of GreNotifyHwndDpiDirty
 * Callers:
 *     ?UpdateWindowMonitorAndDpiInfoHelper@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 * Callees:
 *     ?GrepGetHwndDpiBucket@@YA_NAEBUSESSION_GLOBALS@Full@Gre@@PEAUHWND__@@PEAUHWND_LOGPIXELS_BUCKET@@@Z
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 *     ?LookupInterlockedExchangePointer@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0PEAPEAX@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall GreNotifyHwndDpiDirty(unsigned __int64 a1, __int64 a2)
{
  __int16 v2; // si
  unsigned __int64 *v4; // rbx
  __int64 SessionState; // rax
  __int64 v6; // rdi
  BOOLEAN HwndDpiBucket; // al
  NSInstrumentation::CPointerHashTable *v8; // rcx
  void *v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  v4 = (unsigned __int64 *)((a1 >> 1) & 0x3FFF);
  SessionState = W32GetSessionState(a1, a2);
  v9 = 0LL;
  v6 = *(_QWORD *)(SessionState + 96);
  if ( v2 )
  {
    HwndDpiBucket = GrepGetHwndDpiBucket(*(const struct Gre::Full::SESSION_GLOBALS **)(SessionState + 96), a1, &v9);
    v8 = *(NSInstrumentation::CPointerHashTable **)(v6 + 4840);
    LOWORD(v9) = v2;
    if ( HwndDpiBucket )
    {
      v10 = 0LL;
      NSInstrumentation::CPointerHashTable::LookupInterlockedExchangePointer(
        v8,
        (unsigned __int64)v4,
        (__int64)v9,
        &v10);
    }
    else if ( NSInstrumentation::CPointerHashTable::Insert(v8, v4, v9) )
    {
      RtlSetBit((PRTL_BITMAP)(v6 + 4848), (ULONG)v4);
    }
  }
  else
  {
    NSInstrumentation::CPointerHashTable::Remove(
      *(NSInstrumentation::CPointerHashTable **)(v6 + 4840),
      (unsigned int)v4,
      &v9);
    RtlClearBit((PRTL_BITMAP)(v6 + 4848), (ULONG)v4);
  }
}
