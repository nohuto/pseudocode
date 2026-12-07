/*
 * XREFs of ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     ?AllocPathsModality@@YAPEAUD3DKMT_GETPATHSMODALITY@@G@Z
 *     ?ConvertPathPreferredScalingToAdapterDefault@@YAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?ReplacePreferredScaling@@YAJPEBUD3DKMT_GETPATHSMODALITY@@PEAU1@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall SetDisplayConfigHandlePreferredScaling(
        struct D3DKMT_GETPATHSMODALITY *a1,
        enum _DXGK_DIAG_SDC_STAGE *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 DxgkWin32kInterface; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int i; // edi
  struct D3DKMT_GETPATHSMODALITY *Buffer; // [rsp+30h] [rbp+8h]

  if ( !*((_WORD *)a1 + 10) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 14851;
  }
  Buffer = AllocPathsModality(*((_WORD *)a1 + 10), (__int64)a2, a3);
  if ( Buffer )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v5);
    if ( (*(int (__fastcall **)(struct D3DKMT_GETPATHSMODALITY *, struct D3DKMT_GETPATHSMODALITY *))(DxgkWin32kInterface + 592))(
           Buffer,
           a1) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 14863;
    }
    v9 = DxDdGetDxgkWin32kInterface(v8);
    if ( (*(int (__fastcall **)(__int64, struct D3DKMT_GETPATHSMODALITY *))(v9 + 144))(47LL, Buffer) < 0 )
    {
      for ( i = 0;
            i < *((unsigned __int16 *)a1 + 10);
            ConvertPathPreferredScalingToAdapterDefault((struct D3DKMT_GETPATHSMODALITY *)((char *)a1 + 296 * i++ + 56)) )
      {
        ;
      }
    }
    else
    {
      v6 = ReplacePreferredScaling(Buffer, a1);
      if ( v6 < 0 )
      {
        *(_DWORD *)a2 = 20;
        goto LABEL_13;
      }
    }
    v6 = 0;
    goto LABEL_13;
  }
  *(_DWORD *)a2 = 19;
  v6 = -1073741801;
LABEL_13:
  FreePathsModality((char *)Buffer);
  return (unsigned int)v6;
}
