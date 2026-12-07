/*
 * XREFs of ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowCloakChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@_N1PEA_N@Z
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?ReActivate@CLivePreview@@QEAAJXZ
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 *     ?UpdateRemoteAppRenderTargetRoot@CTopLevelWindow@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::CloakChange(CWindowList *this, struct IDwmWindow *a2, struct IDwmWindow *a3, bool a4)
{
  unsigned __int32 v8; // edi
  struct CWindowData *v9; // rsi
  CAnimationScheduler *v10; // rbx
  unsigned __int8 v11; // al
  char v12; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  signed __int32 v16; // eax
  struct CWindowData *v17; // rbx
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  bool v22; // [rsp+30h] [rbp-38h] BYREF
  struct CWindowData *v23[3]; // [rsp+38h] [rbp-30h] BYREF

  v23[1] = (struct CWindowData *)&CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v8 = 0;
  v23[0] = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, v23);
  v9 = v23[0];
  if ( v23[0] )
  {
    v22 = 0;
    v10 = (CAnimationScheduler *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
    v11 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 272LL))(a2);
    CAnimationScheduler::OnWindowCloakChange(v10, v9, v11, a4, &v22);
    if ( !v22 )
    {
      LOBYTE(v14) = *((_BYTE *)v9 + 740) ^ ((*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 272LL))(a2) ^ *((_BYTE *)v9 + 740)) & 1;
      *((_BYTE *)v9 + 740) = v14;
      if ( *((_QWORD *)v9 + 55) && (unsigned int)(*((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8) - 5) <= 1 )
      {
        if ( (v14 & 1) != 0 )
        {
          CWindowData::SnapshotWindow((struct CWindowSnapshot **)v9, v14, v15);
        }
        else
        {
          CWindowData::ClearSnapshot(v9, 0, v15, 0);
        }
        CTopLevelWindow::UpdateRemoteAppRenderTargetRoot(*((CTopLevelWindow **)v9 + 55), 1);
      }
      if ( a4 )
      {
        if ( a3 )
        {
          v23[0] = 0LL;
          CWindowList::GetSyncedWindowData(this, a3, 1, v23);
          v17 = v23[0];
          if ( v23[0] )
          {
            v18 = CLivePreview::OnWindowShowHide(
                    *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
                    v23[0],
                    0LL,
                    1);
            v8 = v18;
            if ( v18 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x1AD5u, 0LL);
              goto LABEL_5;
            }
            v19 = CLivePreview::OnWindowShowHide(
                    *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
                    v17,
                    0LL,
                    0);
            v8 = v19;
            if ( v19 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x1AD6u, 0LL);
              goto LABEL_5;
            }
            v20 = CLivePreview::ReActivate(*((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57));
            v8 = v20;
            if ( v20 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x1AD7u, 0LL);
              goto LABEL_5;
            }
            v21 = CWindowList::ShowHide(this, v17, 1);
            v8 = v21;
            if ( v21 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x1AD8u, 0LL);
              goto LABEL_5;
            }
          }
        }
      }
      else
      {
        v16 = CWindowList::ShowHide(this, v9, 1);
        v8 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x1ACBu, 0LL);
          goto LABEL_5;
        }
      }
    }
    v12 = *((_BYTE *)v9 + 740);
    if ( (v12 & 9) == 0 )
    {
      *((_BYTE *)v9 + 740) = v12 & 0xEF;
    }
  }
LABEL_5:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v8;
}
