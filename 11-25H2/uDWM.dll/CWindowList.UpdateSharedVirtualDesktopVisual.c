/*
 * XREFs of ?UpdateSharedVirtualDesktopVisual@CWindowList@@UEAAJKPEBUMILCMD_DWM_REDIRECTION_UPDATESHAREDVIRTUALDESKTOPVISUAL@@PEBU_REMOTE_PORT_VIEW@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?EnsureThumbnailVisual@CDCompVirtualDesktopThumbnailData@@UEAAJXZ
 *     ?FindThumbnailData@CWindowList@@QEAAPEAVCThumbnailData@@T_LARGE_INTEGER@@@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOfDirtyDCompThumbnail@CTopLevelWindow@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UpdateProperties@CThumbnailData@@QEAAJPEBU_DWM_THUMBNAIL_PROPERTIES@@@Z
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::UpdateSharedVirtualDesktopVisual(
        CWindowList *this,
        unsigned int a2,
        const struct MILCMD_DWM_REDIRECTION_UPDATESHAREDVIRTUALDESKTOPVISUAL *a3,
        const struct _REMOTE_PORT_VIEW *a4)
{
  struct CThumbnailData *ThumbnailData; // rsi
  unsigned int v9; // r15d
  unsigned int v10; // edx
  _QWORD *ViewBase; // rdi
  HWND v12; // rdi
  unsigned int v13; // eax
  unsigned int v14; // edx
  signed __int32 v15; // edi
  unsigned int v16; // eax
  unsigned int v17; // ebx
  DWORD v18; // r9d
  unsigned int i; // r12d
  HWND v20; // rbx
  unsigned int v21; // eax
  unsigned int v22; // edx
  int v23; // eax
  DWORD v24; // r9d
  unsigned int v25; // eax
  CDesktopThumbnailBase *v26; // rcx
  int updated; // eax
  CTopLevelWindow *v28; // rcx
  unsigned int v30; // [rsp+20h] [rbp-59h]
  struct CWindowData *v31; // [rsp+30h] [rbp-49h] BYREF
  _QWORD *v32; // [rsp+38h] [rbp-41h]
  CWindowList *v33; // [rsp+40h] [rbp-39h]
  _RTL_CRITICAL_SECTION *v34; // [rsp+48h] [rbp-31h]
  _DWM_THUMBNAIL_PROPERTIES v35; // [rsp+50h] [rbp-29h] BYREF

  v33 = this;
  v34 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  ThumbnailData = CWindowList::FindThumbnailData(this, *(union _LARGE_INTEGER *)((char *)a3 + 4));
  memset(&v35, 0, sizeof(v35));
  v9 = 0;
  if ( !ThumbnailData
    || a2 != *((_DWORD *)a3 + 2)
    || *((float *)a3 + 9) == 0.0
    || *((float *)a3 + 10) == 0.0
    || !*((_BYTE *)ThumbnailData + 34)
    || *((_DWORD *)ThumbnailData + 30) != 2 )
  {
    v30 = 5342;
    goto LABEL_50;
  }
  v10 = *((_DWORD *)a3 + 3) + *((_DWORD *)a3 + 4);
  if ( v10 < *((_DWORD *)a3 + 3) || (v32 = 0LL, !is_mul_ok(v10, 8uLL)) || a4->ViewSize < 8 * (unsigned __int64)v10 )
  {
    v30 = 5349;
LABEL_50:
    v18 = -2147024809;
    v17 = -2147024809;
    goto LABEL_51;
  }
  ViewBase = a4->ViewBase;
  v32 = ViewBase;
  *((_DWORD *)ThumbnailData + 40) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)ThumbnailData + 136, 8u);
  while ( 1 )
  {
    if ( v9 >= *((_DWORD *)a3 + 3) )
    {
      *((_DWORD *)ThumbnailData + 48) = 0;
      DynArrayImpl<0>::ShrinkToSize((__int64)ThumbnailData + 168, 8u);
      for ( i = 0; i < *((_DWORD *)a3 + 4); ++i )
      {
        v20 = (HWND)ViewBase[i + *((_DWORD *)a3 + 3)];
        if ( (unsigned int)DwmValidateWindow((__int64)v20, a2) )
        {
          v31 = 0LL;
          CWindowList::GetSyncedWindowDataByHwnd(v33, v20, &v31);
          if ( v31 )
          {
            v21 = *((_DWORD *)ThumbnailData + 48);
            v22 = v21 + 1;
            if ( v21 + 1 < v21 )
            {
              v15 = -2147024362;
              v17 = -2147024362;
              v24 = -2147024362;
              v25 = 179;
              goto LABEL_35;
            }
            if ( v22 > *((_DWORD *)ThumbnailData + 47) )
            {
              v23 = DynArrayImpl<0>::AddMultipleAndSet((__int64)ThumbnailData + 168, 8u, 1, &v31);
              v15 = v23;
              v17 = v23;
              if ( v23 < 0 )
              {
                v24 = v23;
                v25 = 190;
LABEL_35:
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, v25, 0LL);
                v30 = 5380;
                goto LABEL_22;
              }
              ViewBase = v32;
            }
            else
            {
              *(_QWORD *)(*((_QWORD *)ThumbnailData + 21) + 8LL * v21) = v31;
              *((_DWORD *)ThumbnailData + 48) = v22;
            }
          }
        }
      }
      *((_BYTE *)ThumbnailData + 200) = *((_BYTE *)a3 + 44) & 1;
      *((_BYTE *)ThumbnailData + 201) = (*((_DWORD *)a3 + 11) & 2) != 0;
      v26 = (CDesktopThumbnailBase *)*((_QWORD *)ThumbnailData + 16);
      if ( v26 && (updated = CDesktopThumbnailBase::UpdateWindowClones(v26), v17 = updated, updated < 0) )
      {
        v30 = 5392;
      }
      else
      {
        *(_QWORD *)&v35.dwFlags = 3LL;
        v35.rcSource = *(RECT *)((char *)a3 + 20);
        v35.rcDestination.top = 0;
        v35.rcDestination.right = (int)*((float *)a3 + 9);
        v35.rcDestination.bottom = (int)*((float *)a3 + 10);
        updated = CThumbnailData::UpdateProperties(ThumbnailData, &v35);
        v17 = updated;
        if ( updated < 0 )
        {
          v30 = 5400;
        }
        else
        {
          updated = CDCompVirtualDesktopThumbnailData::EnsureThumbnailVisual(ThumbnailData);
          v17 = updated;
          if ( updated < 0 )
          {
            v30 = 5401;
          }
          else
          {
            updated = CContainerVisual::AddChild(
                        *((CContainerVisual **)ThumbnailData + 13),
                        *((CMILRefCountBase ****)ThumbnailData + 14));
            v17 = updated;
            if ( updated >= 0 )
            {
              v28 = *(CTopLevelWindow **)(*((_QWORD *)ThumbnailData + 2) + 440LL);
              if ( v28 )
              {
                CTopLevelWindow::NotifyOfDirtyDCompThumbnail(v28);
              }
              goto LABEL_52;
            }
            v30 = 5402;
          }
        }
      }
      v18 = updated;
      goto LABEL_51;
    }
    v12 = (HWND)ViewBase[v9];
    if ( (unsigned int)DwmValidateWindow((__int64)v12, a2) )
    {
      v31 = 0LL;
      CWindowList::GetSyncedWindowDataByHwnd(this, v12, &v31);
      if ( v31 )
      {
        v13 = *((_DWORD *)ThumbnailData + 40);
        v14 = v13 + 1;
        if ( v13 + 1 < v13 )
        {
          v15 = -2147024362;
          v16 = 179;
          goto LABEL_21;
        }
        if ( v14 <= *((_DWORD *)ThumbnailData + 39) )
        {
          *(_QWORD *)(*((_QWORD *)ThumbnailData + 17) + 8LL * v13) = v31;
          *((_DWORD *)ThumbnailData + 40) = v14;
          goto LABEL_18;
        }
        v15 = DynArrayImpl<0>::AddMultipleAndSet((__int64)ThumbnailData + 136, 8u, 1, &v31);
        if ( v15 < 0 )
        {
          break;
        }
      }
    }
LABEL_18:
    ++v9;
    ViewBase = v32;
  }
  v16 = 190;
LABEL_21:
  v17 = v15;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, v16, 0LL);
  v30 = 5365;
LABEL_22:
  v18 = v15;
LABEL_51:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, v30, 0LL);
LABEL_52:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v17;
}
