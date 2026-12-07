/*
 * XREFs of ?ConvertDisplayConfigScalingToPathModalityForPath@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEA_N@Z
 * Callers:
 *     ?ConvertDisplayConfigPathIntoExistingPathModalityAtIdx@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@II_N11PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 *     ?SetDisplayConfigHandleOnlyProvidedPath@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DispBrokerGetCurrentMode
 */

__int64 __fastcall ConvertDisplayConfigScalingToPathModalityForPath(
        const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a1,
        struct D3DKMT_PATHMODALITY_DESCRIPTOR *a2,
        bool *a3)
{
  _DWORD *v6; // rdi
  __int64 DxgkWin32kInterface; // rax

  if ( (*(_DWORD *)a1 & 0x10000) == 0 )
  {
    return 0LL;
  }
  v6 = (_DWORD *)((char *)a2 + 140);
  if ( *((_DWORD *)a1 + 28) == 128 )
  {
    if ( (unsigned int)DispBrokerGetCurrentMode((__int64)a1, (__int64)a2, (__int64)a3) == 3 )
    {
      *v6 = 255;
    }
    else
    {
      *v6 = 253;
      if ( a3 )
      {
        *a3 = 1;
      }
    }
    goto LABEL_4;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  if ( (*(int (__fastcall **)(_QWORD, char *, _DWORD *))(DxgkWin32kInterface + 320))(
         *((unsigned int *)a1 + 28),
         (char *)a2 + 16,
         v6) >= 0 )
  {
LABEL_4:
    *((_DWORD *)a2 + 34) = *v6;
    *(_QWORD *)a2 |= 0x40000000000uLL;
    return 0LL;
  }
  return 3221225485LL;
}
