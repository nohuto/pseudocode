/*
 * XREFs of ?QueryThumbnailSourceSize@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_QUERYTHUMBNAILSOURCESIZE@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 *     ?FindThumbnailData@CWindowList@@QEAAPEAVCThumbnailData@@T_LARGE_INTEGER@@@Z
 *     ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 *     ?GetSourceRect@CDesktopThumbnailCVIVisual@@QEAA?AUtagRECT@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::QueryThumbnailSourceSize(
        CWindowList *this,
        int a2,
        struct MILCMD_DWM_REDIRECTION_QUERYTHUMBNAILSOURCESIZE *a3)
{
  struct CThumbnailData *ThumbnailData; // rax
  struct CThumbnailData *v7; // rsi
  LONG v8; // ebx
  signed __int32 v9; // eax
  unsigned int v10; // edi
  signed __int32 v11; // eax
  LONG v12; // eax
  signed __int32 v14; // eax
  LONG v15; // ecx
  struct tagRECT v16; // [rsp+30h] [rbp-10h] BYREF
  CSecondaryWindowRepresentation *v17; // [rsp+80h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+88h] [rbp+48h]

  v18 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  ThumbnailData = CWindowList::FindThumbnailData(this, *(union _LARGE_INTEGER *)((char *)a3 + 4));
  v7 = ThumbnailData;
  v8 = 0;
  if ( ThumbnailData && a2 == *((_DWORD *)a3 + 2) )
  {
    if ( *((_BYTE *)ThumbnailData + 34) && *((_DWORD *)ThumbnailData + 30) == 2 )
    {
      v14 = (*(__int64 (__fastcall **)(struct CThumbnailData *))(*(_QWORD *)ThumbnailData + 8LL))(ThumbnailData);
      v10 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x157Eu, 0LL);
        goto LABEL_12;
      }
      CDesktopThumbnailCVIVisual::GetSourceRect(*((CDesktopThumbnailCVIVisual **)v7 + 14), &v16);
      v15 = 0;
      if ( v16.right - v16.left >= 0 )
      {
        v15 = v16.right - v16.left;
      }
      *((_DWORD *)a3 + 3) = v15;
    }
    else
    {
      v17 = 0LL;
      v9 = (*(__int64 (__fastcall **)(struct CThumbnailData *))(*(_QWORD *)ThumbnailData + 8LL))(ThumbnailData);
      v10 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x1587u, 0LL);
        goto LABEL_12;
      }
      v11 = CThumbnailVisual::EnsureSecondaryWindowRepresentation(*((CThumbnailVisual **)v7 + 11), &v17);
      v10 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x1588u, 0LL);
        goto LABEL_12;
      }
      CSecondaryWindowRepresentation::GetRelativeWindowRect(v17, &v16);
      v12 = 0;
      if ( v16.right - v16.left >= 0 )
      {
        v12 = v16.right - v16.left;
      }
      *((_DWORD *)a3 + 3) = v12;
    }
    if ( v16.bottom - v16.top >= 0 )
    {
      v8 = v16.bottom - v16.top;
    }
    *((_DWORD *)a3 + 4) = v8;
  }
  else
  {
    v10 = -2147024809;
  }
LABEL_12:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v10;
}
