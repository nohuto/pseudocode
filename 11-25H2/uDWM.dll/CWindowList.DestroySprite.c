/*
 * XREFs of ?DestroySprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$CGenericSet@PEAVCWindowData@@@@QEAAJPEAVCWindowData@@@Z
 *     ?BeginDestroySprite@CTopLevelWindow3D@@QEAAJPEA_N@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?DestroyWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::DestroySprite(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned int v4; // ebx
  CWindowData *v5; // rdi
  CTopLevelWindow3D *v6; // rcx
  signed __int32 v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // [rsp+20h] [rbp-28h]
  CWindowData *v12; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+20h]

  v13 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v12 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v12);
  v5 = v12;
  if ( v12 )
  {
    LOBYTE(v12) = 1;
    v6 = (CTopLevelWindow3D *)*((_QWORD *)v5 + 56);
    if ( !v6 )
    {
      goto LABEL_3;
    }
    v8 = CTopLevelWindow3D::BeginDestroySprite(v6, (bool *)&v12);
    v4 = v8;
    if ( v8 < 0 )
    {
      v11 = 2680;
LABEL_8:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v11, 0LL);
      goto LABEL_5;
    }
    if ( (_BYTE)v12 )
    {
LABEL_3:
      CWindowList::ImmediateDestroySprite(this, v5);
    }
    else
    {
      *((_BYTE *)v5 + 736) |= 4u;
      if ( !*((_QWORD *)v5 + 60)
        && !CWindowData::IsImmersiveWindow(v5)
        && (int)CWindowData::SnapshotWindow((struct CWindowSnapshot **)v5, v9, v10) >= 0 )
      {
        v8 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
        v4 = v8;
        if ( v8 < 0 )
        {
          v11 = 2703;
          goto LABEL_8;
        }
      }
      v8 = CGenericSet<CWindowData *>::Add((_RTL_GENERIC_TABLE *)((char *)this + 344), (__int64)v5);
      v4 = v8;
      if ( v8 < 0 )
      {
        v11 = 2707;
        goto LABEL_8;
      }
    }
    if ( !(*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2) )
    {
      v8 = CWindowList::DestroyWindow((CWindowArrangementTransition **)this, a2);
      v4 = v8;
      if ( v8 < 0 )
      {
        v11 = 2712;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v4 = -2147024890;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070006, 0xA73u, 0LL);
  }
LABEL_5:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
