/*
 * XREFs of ObSetSecurityObjectByPointer
 * Callers:
 *     IoCreateDeviceSecure
 *     NtSetSecurityObject
 *     PipChangeDeviceObjectFromRegistryProperties
 *     PiSwGetChildPdo
 *     SepSetProcessTrustLabelAceForToken
 *     VRegSetup
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SeDefaultObjectMethod
 */

__int64 __fastcall ObSetSecurityObjectByPointer(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 *v5; // [rsp+28h] [rbp-30h]
  int v6; // [rsp+30h] [rbp-28h]
  _DWORD *v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]
  unsigned int v9; // [rsp+68h] [rbp+10h] BYREF

  v9 = a2;
  v3 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a1 - 48 + 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(a1 - 48) >> 8)];
  LOBYTE(v8) = KeGetCurrentThread()->PreviousMode;
  v7 = (_DWORD *)(v3 + 76);
  v6 = *(_DWORD *)(v3 + 100);
  v5 = (__int64 *)(a1 - 48 + 40);
  if ( *(__int64 (__fastcall **)(__int64, int, unsigned int *, __int64, ULONG *, __int64 *, int, _DWORD *, __int64))(v3 + 152) == SeDefaultObjectMethod )
  {
    return SeDefaultObjectMethod(a1, 0, &v9, a3, 0LL, v5, v6, v7, v8);
  }
  else
  {
    return guard_dispatch_icall_no_overrides(a1, 0LL, &v9, a3, 0LL, v5, v6, v7, v8);
  }
}
