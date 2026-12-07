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
  __int64 result; // rax
  int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h]
  int v9; // [rsp+78h] [rbp+20h]

  v9 = a4;
  v8 = a2;
  v7 = 0;
  SeQuerySecurityAccessMask(a2, &v7);
  result = guard_dispatch_icall_no_overrides(a1);
  *a5 = v9;
  return result;
}
