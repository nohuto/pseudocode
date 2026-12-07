/*
 * XREFs of SeDuplicateTokenWithPredictedClaims
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     ObfDereferenceObject
 *     RtlQueryPackageClaims
 *     SepAddTokenOriginClaim
 *     SepDesktopAppxSubProcessToken
 *     SepDuplicateToken
 */

__int64 __fastcall SeDuplicateTokenWithPredictedClaims(void *a1, void *a2, char a3, _DWORD *a4, int a5, PVOID *a6)
{
  NTSTATUS v10; // eax
  int v11; // ebx
  bool v12; // di
  __int64 v13; // r9
  PVOID v14; // rcx
  char v16; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v17[7]; // [rsp+49h] [rbp-28h] BYREF
  PVOID Object; // [rsp+50h] [rbp-21h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+58h] [rbp-19h] BYREF
  __int128 v20; // [rsp+60h] [rbp-11h] BYREF
  __int128 v21; // [rsp+70h] [rbp-1h]
  __int128 v22; // [rsp+80h] [rbp+Fh]

  PkgClaim = 0LL;
  Object = 0LL;
  *a6 = 0LL;
  *(_QWORD *)&v22 = 0LL;
  DWORD2(v22) = 0;
  v17[0] = 0;
  v16 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v10 = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( v10 != STATUS_NOT_FOUND )
    {
      goto LABEL_14;
    }
    v11 = 0;
    v12 = 0;
  }
  else
  {
    v12 = (PkgClaim.Flags & 0x200000) != 0;
  }
  if ( !a4 && !v12 )
  {
    return (unsigned int)v11;
  }
  *((_QWORD *)&v20 + 1) = 0LL;
  DWORD2(v21) = 0;
  *(_QWORD *)&v21 = 0LL;
  LODWORD(v20) = 48;
  v22 = 0LL;
  v11 = SepDuplicateToken((__int64)a1, (__int64)&v20, 0, 1, 0, 0, 1, (char **)&Object);
  if ( v11 < 0 )
  {
    v14 = 0LL;
    Object = 0LL;
    goto LABEL_15;
  }
  if ( !v12 || (v11 = SepDesktopAppxSubProcessToken((PERESOURCE *)Object, 0LL, a2, v13, a3, v17, &v16), v11 >= 0) )
  {
    if ( !a4 || (v11 = SepAddTokenOriginClaim(a4, a5, (__int64)Object, 1), v11 >= 0) )
    {
      *a6 = Object;
      return (unsigned int)v11;
    }
  }
LABEL_14:
  v14 = Object;
LABEL_15:
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  return (unsigned int)v11;
}
