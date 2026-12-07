/*
 * XREFs of InetWakeReleasePortAf
 * Callers:
 *     InetWakeAcquirePort
 *     InetWakeReleasePort
 * Callees:
 *     __security_check_cookie
 *     InetSetInterfacePropertyAf
 *     InetWakeLookupPort
 *     InetWakeRemovePortEntryIfPresent
 *     IsPortWithinRange
 *     memset
 */

__int64 __fastcall InetWakeReleasePortAf(__int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // esi
  __int64 *v9; // rax
  KIRQL v10; // r11
  __int64 *v11; // rbx
  KIRQL v13; // r11
  KIRQL v14; // dl
  KSPIN_LOCK *v15; // rcx
  _DWORD v17[56]; // [rsp+40h] [rbp-128h] BYREF

  v8 = 0;
  KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v9 = InetWakeLookupPort(a1, a2, a3, a4);
  v11 = v9;
  if ( !v9 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)a4, v10);
    return (unsigned int)-1073741275;
  }
  if ( (*((_DWORD *)v9 + 4))-- != 1 )
  {
    v14 = v10;
    v15 = (KSPIN_LOCK *)a4;
    goto LABEL_9;
  }
  InetWakeRemovePortEntryIfPresent(v9);
  v14 = v13;
  v15 = (KSPIN_LOCK *)a4;
  if ( *((_DWORD *)v11 + 5) )
  {
LABEL_9:
    KeReleaseSpinLock(v15, v14);
    return v8;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a4, v13);
  if ( !IsPortWithinRange(a1, (_WORD *)(a4 + 32)) )
  {
    memset(v17, 0, 0xD8uLL);
    v17[52] = *((_DWORD *)v11 + 6);
    InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v17, 216);
  }
  ExFreePoolWithTag(v11, 0);
  return v8;
}
