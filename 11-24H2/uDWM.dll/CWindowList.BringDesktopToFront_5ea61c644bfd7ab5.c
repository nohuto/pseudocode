/*
 * XREFs of ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 * Callers:
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?ForceRender@CCompositor@@QEAAJXZ
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::BringDesktopToFront(CWindowList *this, struct CContainerVisual *a2)
{
  __int64 v4; // r15
  char v5; // di
  char v6; // bp
  unsigned int v7; // ebx
  struct CContainerVisual *v8; // rcx
  signed __int32 v9; // eax
  unsigned __int32 v10; // ebx
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-2Ch]
  char v18; // [rsp+40h] [rbp-28h]
  char v19; // [rsp+41h] [rbp-27h]

  VisualCollection::GetIterator(*((_QWORD *)this + 10) + 144LL, (__int64)&v16);
  v4 = v16;
  v5 = v19;
  v6 = v18;
  v7 = v17;
  while ( 1 )
  {
    if ( v6 )
    {
      if ( !v5 )
      {
        ++v7;
      }
    }
    else
    {
      v6 = 1;
      v7 = 0;
    }
    if ( v7 >= *(_DWORD *)(v4 + 32) )
    {
      v5 = 1;
    }
    if ( v5 )
    {
      break;
    }
    v8 = *(struct CContainerVisual **)(*(_QWORD *)(v4 + 8) + 8LL * v7);
    if ( v8 != a2 )
    {
      (*(void (__fastcall **)(struct CContainerVisual *))(*(_QWORD *)v8 + 88LL))(v8);
    }
  }
  (*(void (__fastcall **)(struct CContainerVisual *))(*(_QWORD *)a2 + 88LL))(a2);
  v9 = CVisual::MoveToFront(a2, 0);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x79Fu, 0LL);
  }
  else
  {
    v11 = CWindowList::MoveTransitionAndTouchVisualToFront((CVisual **)this);
    v10 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x7A0u, 0LL);
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 48LL))(*((_QWORD *)this + 10));
      v10 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x7A1u, 0LL);
      }
      else
      {
        CCompositor::ForceRender(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v13, v14);
      }
    }
  }
  return v10;
}
