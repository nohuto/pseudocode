/*
 * XREFs of ?SendVisibilityChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_J@Z
 * Callers:
 *     ?_SetPos_HideApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@W4PROCESS_HIDE_OPTION_HOW@1@@Z
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CImmersiveApp::CImmersiveWindowCollection::SendVisibilityChanged(
        CImmersiveApp::CImmersiveWindowCollection *this,
        __int64 a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx

  (*(void (__fastcall **)(_QWORD))(***((_QWORD ***)this + 20) + 144LL))(**((_QWORD **)this + 20));
  for ( i = 0LL; i < *((_QWORD *)this + 21); ++i )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 20) + 8 * i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 216LL))(v5) )
    {
      v6 = *(_QWORD *)(*((_QWORD *)this + 20) + 8 * i);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 144LL))(v6, a2);
    }
  }
}
