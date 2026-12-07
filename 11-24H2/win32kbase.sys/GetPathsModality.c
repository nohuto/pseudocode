/*
 * XREFs of GetPathsModality
 * Callers:
 *     ?DrvCreatePathModalityFromAllPaths@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@I0@Z
 *     ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandleOnlyProvidedPath@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     DrvDisplayConfigSetDeviceInfo
 *     DrvSetDisplayConfig
 * Callees:
 *     ?AllocPathsModality@@YAPEAUD3DKMT_GETPATHSMODALITY@@G@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall GetPathsModality(__int64 a1, char **a2, __int64 a3, unsigned __int16 a4)
{
  int v4; // esi
  unsigned int v5; // ebp
  unsigned __int16 i; // ax
  bool v8; // zf
  struct D3DKMT_GETPATHSMODALITY *v9; // rax
  __int64 result; // rax
  __int64 DxgkWin32kInterface; // rax
  int v12; // edi
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = a4;
  v5 = a3;
  if ( (_DWORD)a3 == 32 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 12905;
  }
  for ( i = v4 + 8; ; i = v4 + v13 )
  {
    v8 = *a2 == 0LL;
    v14 = i;
    if ( v8 )
    {
      v9 = AllocPathsModality(i, (__int64)a2, a3);
      *a2 = (char *)v9;
      if ( !v9 )
      {
        WdLogSingleEntry1(2LL, v14);
        result = 3221225495LL;
        WdLogGlobalForLineNumber = 12920;
        return result;
      }
    }
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
    v12 = (*(__int64 (__fastcall **)(_QWORD, char *, unsigned __int16 *))(DxgkWin32kInterface + 144))(v5, *a2, &v14);
    if ( v12 == -1073741789 )
    {
      goto LABEL_12;
    }
    if ( v12 < 0 )
    {
      break;
    }
    if ( v4 + (unsigned int)*((unsigned __int16 *)*a2 + 10) <= *((unsigned __int16 *)*a2 + 11) )
    {
      return (unsigned int)v12;
    }
LABEL_12:
    FreePathsModality(*a2);
    v13 = v14;
    *a2 = 0LL;
  }
  FreePathsModality(*a2);
  *a2 = 0LL;
  return (unsigned int)v12;
}
