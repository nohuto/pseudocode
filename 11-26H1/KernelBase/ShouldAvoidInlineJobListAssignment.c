/*
 * XREFs of ShouldAvoidInlineJobListAssignment @ 0x18018FCD0
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     OpenProcessToken @ 0x1800A36D0 (OpenProcessToken.c)
 */

_BOOL8 __fastcall ShouldAvoidInlineJobListAssignment(__int64 a1)
{
  BOOL v1; // ebx
  bool v2; // zf
  HANDLE TokenHandle; // [rsp+50h] [rbp+8h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  TokenHandle = 0LL;
  v2 = (*(_BYTE *)(a1 + 3) & 0x10) == 0;
  PkgClaim = 0LL;
  if ( !v2 )
  {
    if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle)
      && RtlQueryPackageClaims(TokenHandle, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL) >= 0 )
    {
      v1 = (PkgClaim.Flags & 0x10000) != 0;
    }
    if ( TokenHandle )
      NtClose(TokenHandle);
  }
  return v1;
}
