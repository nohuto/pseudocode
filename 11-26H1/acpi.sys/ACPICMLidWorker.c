/*
 * XREFs of ACPICMLidWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPIButtonEvent
 *     ACPIGet
 *     WPP_RECORDER_SF_Lqss
 */

NTSTATUS __fastcall ACPICMLidWorker(__int64 a1, char a2)
{
  char v2; // r14
  NTSTATUS result; // eax
  int v6; // esi
  KIRQL v7; // al
  const char *v8; // rcx
  char v9; // r10
  const char *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0;
  v12 = 0LL;
  result = ACPIGet((__int64 *)a1, 1145654367, 268697602, 0LL, 0, 0LL, 0LL, (__int64)&v12, 0LL);
  if ( result < 0 )
  {
    v8 = byte_140073290;
    v9 = 0;
    v10 = byte_140073290;
    if ( a1 )
    {
      v11 = *(_QWORD *)(a1 + 8);
      v9 = a1;
      if ( (v11 & 0x200000000000LL) != 0 )
      {
        v8 = *(const char **)(a1 + 608);
        if ( (v11 & 0x400000000000LL) != 0 )
        {
          v10 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return WPP_RECORDER_SF_Lqss(
               WPP_GLOBAL_Control->AutoLogContext,
               2u,
               0x11u,
               0x18u,
               (GUID *)&WPP_8cbc4c30c1d63bc279c6551cfa219e8c_Traceguids,
               result,
               v9,
               v8,
               v10);
    }
  }
  else
  {
    if ( (_DWORD)v12 )
    {
      v6 = 1;
      v2 = 1;
    }
    else
    {
      v6 = 0;
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
    *(_BYTE *)(a1 + 192) = v2;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 184), v7);
    return ACPIButtonEvent(*(_QWORD *)(a1 + 768), ((a2 & 1) << 18) | (v6 != 0 ? -2146959360 : 524292));
  }
  return result;
}
