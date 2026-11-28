/*
 * XREFs of ?ExpandFileName@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18009DE18
 * Callers:
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x180099628 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18009B98C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18009B9F0 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z @ 0x1800A5F40 (-STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::ExpandFileName(LPCWSTR lpSrc, LPWSTR *a2)
{
  DWORD v4; // eax
  unsigned __int16 v5; // cx
  DWORD v6; // edi
  DWORD LastError; // eax
  int CchBufferN; // eax
  unsigned int v9; // ebx
  int v10; // ecx
  LPWSTR v11; // rbp
  DWORD v12; // eax
  LPWSTR lpDst[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-238h] BYREF

  lpDst[0] = 0LL;
  v4 = ExpandEnvironmentStringsW(lpSrc, Dst, 0x104u);
  v6 = v4;
  if ( !v4 )
  {
LABEL_2:
    LastError = GetLastError();
    CchBufferN = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v9 = CchBufferN;
    goto LABEL_3;
  }
  if ( v4 <= 0x104 )
  {
    CchBufferN = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create((unsigned __int16 *)Dst);
    v9 = CchBufferN;
    if ( CchBufferN >= 0 )
      goto LABEL_13;
    goto LABEL_3;
  }
  CchBufferN = STRAPI_CreateCchBufferN(v5, v4, (unsigned __int16 **)lpDst);
  v9 = CchBufferN;
  if ( CchBufferN >= 0 )
  {
    v11 = lpDst[0];
    v12 = ExpandEnvironmentStringsW(lpSrc, lpDst[0], v6);
    if ( v12 )
    {
      if ( v12 == v6 )
      {
        lpDst[0] = 0LL;
        *a2 = v11;
        goto LABEL_13;
      }
      v9 = -2147024774;
      v10 = -2147024774;
      goto LABEL_4;
    }
    goto LABEL_2;
  }
LABEL_3:
  v10 = CchBufferN;
LABEL_4:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SH<unsigned short *,SH_SSTRING>::Reset(lpDst);
  return v9;
}
