/*
 * XREFs of ?DrvChangeDisplayFallback@@YAJPEAXEEPEAU_MDEV@@PEAPEAU1@PEAW4_DXGK_DIAG_SDC_STAGE@@PEAEPEAJ@Z
 * Callers:
 *     ApplyPathsModality
 *     DrvSetDisplayConfig
 * Callees:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 */

__int64 __fastcall DrvChangeDisplayFallback(
        void *a1,
        __int64 a2,
        __int64 a3,
        struct _MDEV *a4,
        struct _MDEV **a5,
        enum _DXGK_DIAG_SDC_STAGE *a6,
        bool *a7,
        int *a8)
{
  char v9; // bl
  char v10; // r14
  __int64 v12; // rdi
  int v13; // eax
  int v14; // ebx
  __int64 result; // rax
  int v16; // ecx

  v9 = a3;
  v10 = a2;
  v12 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( *(_DWORD *)(v12 + 1128) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15169;
  }
  if ( v9 )
  {
    *(_DWORD *)(v12 + 1128) = 1;
  }
  if ( *(_DWORD *)(v12 + 1132) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15184;
  }
  *(_DWORD *)(v12 + 1132) = 1;
  v13 = DrvChangeDisplaySettingsInternal(0LL, 0LL, 0LL, a1, (char *)a4, (char **)a5, 0, (8 * (v10 & 1)) | 0x86u, 0LL);
  *(_DWORD *)(v12 + 1132) = 0;
  v14 = v13;
  switch ( v13 )
  {
    case 0:
      goto LABEL_15;
    case 2:
      if ( v10 || *a5 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 15216;
      }
LABEL_15:
      result = 0LL;
      *a7 = v14 == 2;
      v16 = 31;
      goto LABEL_16;
    case 3:
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 15225;
      break;
  }
  result = 3221225473LL;
  v16 = 54;
LABEL_16:
  *(_DWORD *)a6 = v16;
  *(_DWORD *)(v12 + 1128) = 0;
  if ( a8 )
  {
    *a8 = v14;
  }
  return result;
}
