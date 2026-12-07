/*
 * XREFs of ObQuerySecurityObject
 * Callers:
 *     AstLogDeviceSDDLUpdated
 *     CmpCheckExeOwnerForPca
 *     RtlIsUntrustedObject
 *     SepMandatorySubProcessToken
 *     SepVerifyDesktopAppxImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SeQuerySecurityAccessMask
 */

__int64 __fastcall ObQuerySecurityObject(__int64 a1, int a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 v7; // r8
  __int64 result; // rax
  int v9; // [rsp+30h] [rbp-28h]
  char v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+68h] [rbp+10h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  v12 = a2;
  v11 = 0;
  SeQuerySecurityAccessMask(a2, &v11);
  v10 = 0;
  v7 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a1 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(a1 - 48) >> 8)];
  v9 = *(_DWORD *)(v7 + 100);
  result = guard_dispatch_icall_no_overrides(a1, 1LL, &v12, a3, &v13, a1 - 8, v9, v7 + 76, v10);
  *a5 = v13;
  return result;
}
