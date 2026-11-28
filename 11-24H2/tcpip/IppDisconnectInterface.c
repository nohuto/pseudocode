/*
 * XREFs of IppDisconnectInterface @ 0x1401283E0
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1400D839C (IppSetSubInterfaceLinkStatusUnderLock.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyAddressChange @ 0x140097D3C (IppNotifyAddressChange.c)
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IppDisconnectInterface(__int64 a1)
{
  PVOID **v1; // rdi
  PVOID *v3; // rax
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h]

  v1 = (PVOID **)(a1 + 592);
  v5 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry(v1, (ULONG *)&v5);
    if ( !v3 )
      break;
    if ( *((_DWORD *)v3 + 8) == 4 )
      IppNotifyAddressChange((__int64)(v3 - 9), 0, 4);
  }
  *(_QWORD *)&v5 = 1LL;
  *((_QWORD *)&v5 + 1) = a1 + 40;
  *(_QWORD *)&v6 = 0x1000000004LL;
  return IppNotifyInterfaceChange(a1, 1073746026, 0, (unsigned int)&v5, 11);
}
