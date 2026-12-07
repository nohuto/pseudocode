/*
 * XREFs of SepDesktopAppxSubProcessToken
 * Callers:
 *     SeDuplicateTokenWithPredictedClaims
 *     SeSubProcessToken
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     Feature_TrustedLaunchCiClaim__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsReferenceEffectiveToken
 *     RtlQueryPackageClaims
 *     SepDesktopAppModifyTokenBreakaway
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SepVerifyDesktopAppxImage
 *     ZwQueryLicenseValue
 */

__int64 __fastcall SepDesktopAppxSubProcessToken(
        PERESOURCE *TokenHandle,
        __int64 a2,
        void *a3,
        __int64 a4,
        char a5,
        _BYTE *a6,
        _BYTE *a7)
{
  char v8; // r14
  NTSTATUS PackageClaims; // eax
  int v10; // ebx
  ULONG Flags; // eax
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v13; // rcx
  _DWORD *v14; // rcx
  void *v15; // rsi
  NTSTATUS v16; // eax
  signed __int32 v18[8]; // [rsp+0h] [rbp-100h] BYREF
  PSIZE_T AppIdSize; // [rsp+20h] [rbp-E0h]
  PGUID DynamicId; // [rsp+28h] [rbp-D8h]
  PPS_PKG_CLAIM PkgClaim; // [rsp+30h] [rbp-D0h]
  PULONG64 AttributesPresent; // [rsp+38h] [rbp-C8h]
  bool v23[8]; // [rsp+40h] [rbp-C0h] BYREF
  _PS_PKG_CLAIM v24; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Type; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultDataSize; // [rsp+54h] [rbp-ACh] BYREF
  int Data; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+5Ch] [rbp-A4h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+64h] [rbp-9Ch]
  int *v31; // [rsp+68h] [rbp-98h]
  void *v32; // [rsp+70h] [rbp-90h] BYREF
  _PS_PKG_CLAIM v33; // [rsp+78h] [rbp-88h] BYREF
  int v34; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v35; // [rsp+88h] [rbp-78h]
  __int128 v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h] BYREF
  int v39; // [rsp+B0h] [rbp-50h]
  int v40; // [rsp+C0h] [rbp-40h] BYREF
  const wchar_t *v41; // [rsp+C8h] [rbp-38h]
  __int128 v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+E0h] [rbp-20h]
  int v44; // [rsp+E8h] [rbp-18h]
  const wchar_t *v45; // [rsp+F0h] [rbp-10h]
  __int128 v46; // [rsp+F8h] [rbp-8h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  int v48; // [rsp+110h] [rbp+10h]
  const wchar_t *v49; // [rsp+118h] [rbp+18h]
  __int128 v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+130h] [rbp+30h]

  v41 = L"WIN://SYSAPPID";
  AttributesPresent = 0LL;
  v43 = 0LL;
  v32 = a3;
  v45 = L"WIN://PKG";
  v38 = a2;
  v47 = 0LL;
  *a6 = 0;
  v24 = 0LL;
  v8 = 0;
  v33 = 0LL;
  v23[0] = 0;
  v49 = L"WIN://PKGHOSTID";
  v51 = 0LL;
  v35 = L"WIN://CIPOLICY";
  v37 = 0LL;
  PkgClaim = &v24;
  DynamicId = 0LL;
  AppIdSize = 0LL;
  v40 = 1966108;
  v42 = 0LL;
  v44 = 1310738;
  v46 = 0LL;
  v48 = 2097182;
  v50 = 0LL;
  v34 = 1966108;
  v36 = 0LL;
  Type = 0;
  ResultDataSize = 0;
  Data = 0;
  v28 = 0;
  *a7 = 0;
  PackageClaims = RtlQueryPackageClaims(TokenHandle, 0LL, 0LL, 0LL, AppIdSize, DynamicId, PkgClaim, AttributesPresent);
  v10 = PackageClaims;
  if ( PackageClaims < 0 )
  {
    if ( PackageClaims != STATUS_NOT_FOUND )
    {
      return (unsigned int)v10;
    }
    v10 = 0;
  }
  Flags = v24.Flags;
  if ( (v24.Flags & 4) == 0 )
  {
    if ( (v24.Flags & 0x10000) != 0 )
    {
      *a7 = 1;
      return (unsigned int)v10;
    }
    v15 = (void *)PsReferenceEffectiveToken((__int64)KeGetCurrentThread(), 0x74726853u, &v28, v23, (int *)&v32, 0LL);
    v16 = RtlQueryPackageClaims(v15, 0LL, 0LL, 0LL, 0LL, 0LL, &v33, 0LL);
    v10 = v16;
    if ( v16 < 0 )
    {
      if ( v16 != STATUS_NOT_FOUND )
      {
LABEL_36:
        if ( v15 )
        {
          if ( v28 == 1 )
          {
            ObFastDereferenceObject(
              (signed __int64 *)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors,
              (ULONG_PTR)v15,
              1953654867LL);
          }
          else
          {
            ObfDereferenceObjectWithTag(v15, 'trhS');
          }
        }
        return (unsigned int)v10;
      }
      v10 = 0;
    }
    if ( (v33.Flags & 0x10004) != 0 )
    {
      *a6 = 1;
    }
    goto LABEL_36;
  }
  if ( (a5 & 3) == 3 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (v24.Flags & 0x20) != 0 && (a5 & 1) != 0 )
  {
    v10 = SepDesktopAppModifyTokenBreakaway((__int64)TokenHandle, (int *)&v24, 0);
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
    Flags = v24.Flags;
  }
  if ( (a5 & 6) != 0 || (Flags & 0x20) != 0 )
  {
    if ( (Flags & 0x20) == 0 && (a5 & 2) != 0 )
    {
      v10 = SepDesktopAppModifyTokenBreakaway((__int64)TokenHandle, (int *)&v24, 1);
      if ( v10 < 0 )
      {
        return (unsigned int)v10;
      }
    }
    if ( SepVerifyDesktopAppPolicyOverrideCaller(TokenHandle) )
    {
LABEL_14:
      *a7 = 1;
      return (unsigned int)v10;
    }
    Flags = v24.Flags;
  }
  if ( LOBYTE(v24.Origin) == 3 && (Flags & 0x22000) == 0 )
  {
    v8 = 1;
    if ( ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize) >= 0 && Type == 4 && ResultDataSize == 4 )
    {
      v8 = Data != 1;
    }
  }
  v10 = SepVerifyDesktopAppxImage(v38, v32, (__int64)TokenHandle, v8, v23);
  if ( v10 >= 0 )
  {
    if ( v23[0] )
    {
      goto LABEL_14;
    }
    DWORD2(v42) = 0;
    LOWORD(v42) = 3;
    DWORD2(v46) = 0;
    DWORD2(v50) = 0;
    v38 = 0x300000003LL;
    LOWORD(v46) = 2;
    LOWORD(v50) = 2;
    v31 = &v40;
    CurrentThread = KeGetCurrentThread();
    v39 = 3;
    v29 = 1;
    --CurrentThread->KernelApcDisable;
    v13 = TokenHandle[6];
    v30 = 3;
    ExAcquireResourceExclusiveLite(v13, 1u);
    _InterlockedOr(v18, 0);
    v10 = AuthzBasepSetSecurityAttributesToken(TokenHandle[97], (int *)&v38, (__int64)&v29);
    if ( (unsigned int)Feature_TrustedLaunchCiClaim__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v10 >= 0 )
      {
        v14 = TokenHandle[97];
        v31 = &v34;
        LOWORD(v36) = 3;
        DWORD2(v36) = 0;
        v30 = 1;
        v10 = AuthzBasepSetSecurityAttributesToken(v14, (int *)&v38, (__int64)&v29);
        if ( v10 == -1073741275 )
        {
          v10 = 0;
        }
      }
    }
    TokenHandle[7] = (PERESOURCE)(ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement));
    _InterlockedOr(v18, 0);
    ExReleaseResourceLite(TokenHandle[6]);
    KeLeaveCriticalRegion();
    *a6 = 1;
  }
  return (unsigned int)v10;
}
