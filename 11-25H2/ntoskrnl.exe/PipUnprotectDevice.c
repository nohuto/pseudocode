/*
 * XREFs of PipUnprotectDevice
 * Callers:
 *     PiProcessDriversLoadedOnSecureDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PnpQueryInterface
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall PipUnprotectDevice(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  _OWORD v5[2]; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v6; // [rsp+50h] [rbp-98h]
  _BYTE v7[8]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v8; // [rsp+68h] [rbp-80h]

  v1 = *(_QWORD **)(a1 + 32);
  v6 = 0LL;
  memset(v5, 0, sizeof(v5));
  result = PnpQueryInterface(v1, (ULONG_PTR)&GUID_SDEV_IDENTIFIER_INTERFACE, 1u, 0x28u, 0LL, (USHORT *)v5);
  if ( (int)result >= 0 )
  {
    v3 = guard_dispatch_icall_no_overrides(*((__int64 *)&v5[0] + 1));
    guard_dispatch_icall_no_overrides(*((__int64 *)&v5[0] + 1));
    memset_0(v7, 0, 0x68uLL);
    v8 = v3;
    LOBYTE(v4) = 2;
    return VslpEnterIumSecureMode(v4, 71LL, 0LL, v7);
  }
  return result;
}
