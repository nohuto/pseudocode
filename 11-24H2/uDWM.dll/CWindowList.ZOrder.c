/*
 * XREFs of ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetProjectedShadowSceneForDesktop@CWindowList@@QEAAJ_K_NPEAPEAVCProjectedShadowScene@@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?GetWindowListForDesktopCanFail@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?InsertAt@?$DynArray@PEAVCWindowData@@$0A@@@QEAAJAEBQEAVCWindowData@@I@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?Remove@?$DynArray@PEBVCStoryboard@@$0A@@@QEAAHAEBQEBVCStoryboard@@@Z
 *     ?WindowZOrderChanged@CProjectedShadowScene@@QEAAXXZ
 *     ?ZOrderAcrylicSheet@CWindowList@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::ZOrder(CWindowList *this, struct IDwmWindow *a2, struct IDwmWindow *a3)
{
  unsigned int v6; // edi
  unsigned int v7; // esi
  struct CWindowData *WindowListForDesktopCanFail; // rax
  struct CWindowData *v9; // rbx
  struct CWindowData *v10; // rdx
  struct CWindowData **v11; // r8
  struct CWindowData *v12; // rcx
  __int64 v13; // r8
  struct CWindowData *v14; // rdx
  __int64 v15; // rbx
  int inserted; // eax
  struct CRenderDataVisual *RootVisualForDesktop; // rbx
  __int64 v19; // rax
  signed __int32 ProjectedShadowSceneForDesktop; // eax
  DWORD v21; // r9d
  struct _LIST_ENTRY *v22; // r15
  struct _LIST_ENTRY *v23; // rax
  struct CWindowData *v24; // r9
  struct _LIST_ENTRY *i; // rcx
  __int64 *v26; // r11
  __int64 v27; // r9
  __int64 v28; // r11
  struct _LIST_ENTRY **v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r10
  unsigned int j; // r8d
  __int64 v34; // rdx
  unsigned int v35; // edx
  unsigned int v36; // [rsp+20h] [rbp-20h]
  struct CWindowData *v37[2]; // [rsp+30h] [rbp-10h] BYREF
  struct CWindowData *v38; // [rsp+88h] [rbp+48h] BYREF

  v37[1] = (struct CWindowData *)&CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 0;
  v7 = 0;
  v38 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v38);
  if ( !v38 )
  {
    v36 = 4149;
LABEL_58:
    v21 = -2147024890;
    v7 = -2147024890;
    goto LABEL_26;
  }
  WindowListForDesktopCanFail = (struct CWindowData *)CWindowList::GetWindowListForDesktopCanFail(
                                                        this,
                                                        *((_QWORD *)v38 + 17));
  v9 = WindowListForDesktopCanFail;
  if ( !WindowListForDesktopCanFail )
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1038u, 0LL);
    goto LABEL_13;
  }
  v37[0] = WindowListForDesktopCanFail;
  if ( a3 )
  {
    CWindowList::GetSyncedWindowData(this, a3, 1, v37);
    WindowListForDesktopCanFail = v37[0];
    if ( !v37[0] )
    {
      v36 = 4163;
      goto LABEL_58;
    }
  }
  if ( v38 != *(struct CWindowData **)WindowListForDesktopCanFail )
  {
    v10 = *(struct CWindowData **)v38;
    v11 = (struct CWindowData **)*((_QWORD *)v38 + 1);
    if ( *(struct CWindowData **)(*(_QWORD *)v38 + 8LL) != v38
      || *v11 != v38
      || (*v11 = v10,
          *((_QWORD *)v10 + 1) = v11,
          v12 = v38,
          v13 = *(_QWORD *)WindowListForDesktopCanFail,
          *(struct CWindowData **)(*(_QWORD *)WindowListForDesktopCanFail + 8LL) != WindowListForDesktopCanFail) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v38 = v13;
    *((_QWORD *)v12 + 1) = WindowListForDesktopCanFail;
    *(_QWORD *)(v13 + 8) = v12;
    *(_QWORD *)WindowListForDesktopCanFail = v12;
    if ( v10 )
    {
      if ( v10 != v9 )
      {
        inserted = CWindowList::ReevaluateAutoParenting(this, v10, 0);
        v7 = inserted;
        if ( inserted < 0 )
        {
          v36 = 4177;
LABEL_25:
          v21 = inserted;
LABEL_26:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, v36, 0LL);
          goto LABEL_13;
        }
      }
    }
    v14 = v38;
    if ( *((_QWORD *)v38 + 55) )
    {
      inserted = CWindowList::ReevaluateAutoParenting(this, v38, 1);
      v7 = inserted;
      if ( inserted < 0 )
      {
        v36 = 4184;
        goto LABEL_25;
      }
      RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(this, *((_QWORD *)v38 + 17));
      inserted = CTopLevelWindow3D::OnZOrderUpdated(*((CTopLevelWindow3D **)v38 + 56), 0);
      v7 = inserted;
      if ( inserted < 0 )
      {
        v36 = 4188;
        goto LABEL_25;
      }
      inserted = (*(__int64 (__fastcall **)(_QWORD, struct CWindowData *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                            + 59)
                                                                         + 208LL))(
                   *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                   v38);
      v7 = inserted;
      if ( inserted < 0 )
      {
        v36 = 4189;
        goto LABEL_25;
      }
      v14 = v38;
      if ( v38 == *((struct CWindowData **)this + 90) && *((_QWORD *)this + 71) )
      {
        inserted = CWindowList::ZOrderAcrylicSheet(this);
        v7 = inserted;
        if ( inserted < 0 )
        {
          v36 = 4194;
          goto LABEL_25;
        }
        v14 = v38;
      }
      if ( *((_QWORD *)v14 + 58) )
      {
        inserted = VisualCollection::InsertRelative(
                     (struct CRenderDataVisual *)((char *)RootVisualForDesktop + 144),
                     *((CMILRefCountBase ****)v14 + 58),
                     *((CMILRefCountBase ****)v14 + 55),
                     1u);
        v7 = inserted;
        if ( inserted < 0 )
        {
          v36 = 4200;
          goto LABEL_25;
        }
        v14 = v38;
      }
      v19 = *((_QWORD *)v14 + 55);
      if ( v19 )
      {
        if ( (*(_BYTE *)(v19 + 201) & 0x10) != 0 )
        {
          v37[0] = 0LL;
          Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v37);
          ProjectedShadowSceneForDesktop = CWindowList::GetProjectedShadowSceneForDesktop(
                                             this,
                                             *((_QWORD *)v38 + 17),
                                             0,
                                             v37);
          v7 = ProjectedShadowSceneForDesktop;
          if ( ProjectedShadowSceneForDesktop < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ProjectedShadowSceneForDesktop, 0x106Fu, 0LL);
            Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v37);
            goto LABEL_13;
          }
          CProjectedShadowScene::WindowZOrderChanged(v37[0]);
          Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v37);
          v14 = v38;
        }
      }
    }
    v15 = *((_QWORD *)v14 + 75);
    if ( v15 && *(_DWORD *)(v15 + 632) > 1u )
    {
      v22 = 0LL;
      v23 = CWindowList::GetWindowListForDesktopCanFail(this, *((_QWORD *)v14 + 17));
      v24 = v38;
      if ( v23 )
      {
        for ( i = *(struct _LIST_ENTRY **)v38; i != v23; i = i->Flink )
        {
          if ( i[37].Blink == (_LIST_ENTRY *)v15 )
          {
            v22 = i;
            break;
          }
        }
      }
      v26 = (__int64 *)(v15 + 608);
      if ( v22 )
      {
        DynArray<CStoryboard const *,0>::Remove((__int64 *)(v15 + 608), (__int64 *)&v38);
        v29 = *(struct _LIST_ENTRY ***)v28;
        if ( *(_DWORD *)(v28 + 24) )
        {
          do
          {
            if ( v22 == *v29 )
            {
              break;
            }
            ++v6;
            ++v29;
          }
          while ( v6 < *(_DWORD *)(v28 + 24) );
        }
        DynArray<CWindowData *,0>::InsertAt(v28, (unsigned __int64)&v38, v6, v27);
      }
      else
      {
        v30 = *(unsigned int *)(v15 + 632);
        v31 = (unsigned int)(v30 - 1);
        v32 = *v26;
        if ( *(struct CWindowData **)(*v26 + 8 * v31) != v38 )
        {
          for ( j = 0; j < (unsigned int)v30; ++j )
          {
            if ( v38 == *(struct CWindowData **)(v32 + 8LL * j) )
            {
              break;
            }
          }
          if ( j < (unsigned int)v30 )
          {
            if ( j < (unsigned int)v31 )
            {
              do
              {
                v34 = j + 1;
                *(_QWORD *)(v32 + 8LL * j++) = *(_QWORD *)(v32 + 8 * v34);
                LODWORD(v30) = *(_DWORD *)(v15 + 632);
              }
              while ( (unsigned int)v34 < (int)v30 - 1 );
            }
            v30 = (unsigned int)(v30 - 1);
            *(_DWORD *)(v15 + 632) = v30;
            v24 = v38;
          }
          v35 = v30 + 1;
          if ( (int)v30 + 1 < (unsigned int)v30 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
          }
          else if ( v35 <= *(_DWORD *)(v15 + 628) )
          {
            *(_QWORD *)(*v26 + 8 * v30) = v24;
            *(_DWORD *)(v15 + 632) = v35;
          }
          else
          {
            inserted = DynArrayImpl<0>::AddMultipleAndSet(v15 + 608, 8u, 1, &v38);
            if ( inserted < 0 )
            {
              v36 = 190;
              goto LABEL_25;
            }
          }
        }
      }
    }
  }
LABEL_13:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v7;
}
