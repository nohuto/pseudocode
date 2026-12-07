/*
 * XREFs of DrvFunctionalizeDisplayConfig
 * Callers:
 *     NtUserFunctionalizeDisplayConfig
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0AUTO_TGO@@IEAA@XZ
 *     ?AllocatePathModalityForDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?ConvertDisplayConfigToPathModality@@YAJIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?FunctionalizeDisplayConfigRemoveUnownedPaths@@YAXPEAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GetCcdRawmodeFlag@@YAIXZ
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     _DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO
 *     _guard_dispatch_icall
 *     DrvSetDisplayConfigValidateParams
 *     PopThreadGuardedObject
 */

__int64 __fastcall DrvFunctionalizeDisplayConfig(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v7; // r15
  __int64 result; // rax
  unsigned int v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // rcx
  int v13; // r14d
  __int64 v14; // r8
  __int64 DxgkWin32kInterface; // rax
  int PathModalityForDisplayConfig; // eax
  __int64 v17; // rdx
  int v18; // r14d
  __int64 v19; // rcx
  unsigned int CcdRawmodeFlag; // eax
  __int64 v21; // rcx
  unsigned int v22; // r13d
  unsigned int v23; // r14d
  _QWORD *v24; // r8
  __int64 v25; // rax
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // [rsp+40h] [rbp-31h] BYREF
  int v32; // [rsp+44h] [rbp-2Dh]
  __int64 v33; // [rsp+48h] [rbp-29h] BYREF
  void **v34; // [rsp+50h] [rbp-21h] BYREF
  int v35; // [rsp+58h] [rbp-19h]
  _QWORD v36[4]; // [rsp+60h] [rbp-11h] BYREF
  PVOID Object[8]; // [rsp+80h] [rbp+Fh] BYREF
  bool v39; // [rsp+E0h] [rbp+6Fh] BYREF

  v5 = (unsigned int)a3;
  v7 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)a2;
  if ( (a3 & 0xFFFFFFF8) != 0 )
  {
    WdLogSingleEntry1(2LL, (unsigned int)a3);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 17222;
    return result;
  }
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v33, a2, a3, a4);
  AUTO_TGO::AUTO_TGO((AUTO_TGO *)&v34);
  v10 = *a1;
  v34 = (void **)&off_140255E48;
  v11 = 0;
  *(_OWORD *)Object = 0LL;
  v32 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( v10 < 2 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 17250;
LABEL_17:
      v11 = -1073741811;
      goto LABEL_43;
    }
    v7 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)((char *)v7 + 216);
    --v10;
    goto LABEL_7;
  }
  if ( v10 )
  {
    if ( (v5 & 2) != 0 )
    {
      WdLogSingleEntry1(2LL, v5);
      WdLogGlobalForLineNumber = 17268;
      goto LABEL_17;
    }
LABEL_7:
    v13 = DrvSetDisplayConfigValidateParams(v10, v7, a4 != 0 ? 98400 : 32864, 0LL, 1);
    if ( v13 < 0 )
    {
      v34 = (void **)&off_140255E48;
      FreePathsModality((char *)Object[0]);
      if ( Object[1] )
      {
        ObfDereferenceObject(Object[1]);
      }
      v34 = &AUTO_TGO::`vftable';
      if ( v35 )
      {
        PopThreadGuardedObject(v36);
      }
      v11 = v13;
      goto LABEL_44;
    }
    if ( a4 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v12);
      PathModalityForDisplayConfig = (*(__int64 (__fastcall **)(__int64, __int64, PVOID *))(DxgkWin32kInterface + 728))(
                                       a4,
                                       0x20000LL,
                                       &Object[1]);
      if ( PathModalityForDisplayConfig < 0 )
      {
        goto LABEL_42;
      }
      v31 = 0;
      v18 = v5 & 4;
      v39 = 0;
      LOBYTE(v17) = v18 != 0;
      PathModalityForDisplayConfig = SetDisplayConfigHandleBrokerProvidedPaths(
                                       (__int64)Object[1],
                                       v17,
                                       v10,
                                       v7,
                                       (struct D3DKMT_GETPATHSMODALITY **)Object,
                                       &v39,
                                       (enum _DXGK_DIAG_SDC_STAGE *)&v31);
      if ( PathModalityForDisplayConfig < 0 )
      {
        goto LABEL_42;
      }
    }
    else
    {
      PathModalityForDisplayConfig = AllocatePathModalityForDisplayConfig(
                                       v10,
                                       v7,
                                       (struct D3DKMT_GETPATHSMODALITY **)Object);
      if ( PathModalityForDisplayConfig < 0 )
      {
        goto LABEL_42;
      }
      PathModalityForDisplayConfig = ConvertDisplayConfigToPathModality(
                                       v10,
                                       v7,
                                       (struct D3DKMT_GETPATHSMODALITY *)Object[0],
                                       0LL);
      if ( PathModalityForDisplayConfig < 0 )
      {
        goto LABEL_42;
      }
      v18 = v5 & 4;
    }
    CcdRawmodeFlag = GetCcdRawmodeFlag(v19);
    v22 = CcdRawmodeFlag | 0x1000000;
    if ( !a4 )
    {
      v22 = CcdRawmodeFlag;
    }
    if ( v32 )
    {
      v23 = *((_DWORD *)v7 - 50);
      if ( v23 >= v10 )
      {
        WdLogSingleEntry1(2LL, v23);
        WdLogGlobalForLineNumber = 17335;
        goto LABEL_17;
      }
      v24 = Object[0];
      if ( a4 )
      {
        if ( *((unsigned __int16 *)Object[0] + 10) < v10 )
        {
          WdLogSingleEntry0(1LL);
          v24 = Object[0];
          WdLogGlobalForLineNumber = 17343;
        }
        v23 += *((unsigned __int16 *)v24 + 10) - v10;
      }
      if ( (v5 & 2) != 0 )
      {
        v24[37 * v23 + 7] |= 0x4000000000uLL;
      }
      v25 = DxDdGetDxgkWin32kInterface(v21);
      PathModalityForDisplayConfig = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD, __int64, __int64))(v25 + 712))(
                                       v22,
                                       Object[0],
                                       v23,
                                       (__int64)v7 - 192,
                                       (__int64)v7 - 196);
    }
    else
    {
      v26 = v22 | GetCcdRawmodeFlag(v21) | 0x8000;
      v28 = DxDdGetDxgkWin32kInterface(v27);
      PathModalityForDisplayConfig = (*(__int64 (__fastcall **)(_QWORD, PVOID))(v28 + 152))(v26, Object[0]);
      if ( PathModalityForDisplayConfig >= 0 )
      {
        if ( a4 && !v18 )
        {
          FunctionalizeDisplayConfigRemoveUnownedPaths((_OWORD *)Object[1], (struct D3DKMT_GETPATHSMODALITY *)Object[0]);
        }
        v30 = DxDdGetDxgkWin32kInterface(v29);
        PathModalityForDisplayConfig = (*(__int64 (__fastcall **)(PVOID, unsigned int *, struct DISPLAYCONFIG_PATH_INFO_INTERNAL *, __int64))(v30 + 680))(
                                         Object[0],
                                         a1,
                                         v7,
                                         a5);
      }
    }
LABEL_42:
    v11 = PathModalityForDisplayConfig;
    goto LABEL_43;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 17262;
LABEL_43:
  DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO((char **)&v34);
LABEL_44:
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v33,
    v14);
  return v11;
}
