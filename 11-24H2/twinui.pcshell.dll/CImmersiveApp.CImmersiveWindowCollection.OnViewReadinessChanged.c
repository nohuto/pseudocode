/*
 * XREFs of ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z
 * Callers:
 *     ?OnViewReadinessChanged@CImmersiveApp@@UEAAJPEAUITaskWindow@@_N@Z
 * Callees:
 *     ?_FindTaskWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEA_K@Z
 *     ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?CanShowPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?QueueAyncPositionReconciliation@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z
 *     ?SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     ?SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Sdql
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveApp::CImmersiveWindowCollection::OnViewReadinessChanged(
        CImmersiveApp::CImmersiveWindowCollection *this,
        HWND a2,
        unsigned __int8 a3)
{
  int v3; // ebp
  int TaskWindow; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  HWND v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  char v14; // [rsp+50h] [rbp-18h]
  unsigned __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
  {
    v3 = a3;
    v15 = 0LL;
    if ( *((_QWORD *)this + 21) )
    {
      if ( !a2 )
      {
        goto LABEL_7;
      }
      v12 = a2;
      v13 = 0LL;
      v14 = 0;
      TaskWindow = CImmersiveApp::CImmersiveWindowCollection::_FindTaskWindow(
                     this,
                     (const struct CTaskWindowFinder *)&v12,
                     &v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      if ( TaskWindow < 0 )
      {
        return;
      }
      if ( !v15 )
      {
LABEL_7:
        v9 = (*(__int64 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 20) + 216LL))(**((_QWORD **)this + 20));
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 32LL))(
          *((_QWORD *)this + 18),
          **((_QWORD **)this + 20));
        if ( v9 == 3 )
        {
          CImmersiveApp::CImmersiveWindowCollection::QueueAyncPositionReconciliation(this);
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
        && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
      {
        WPP_SF_Sdql(
          *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
          v7,
          v8,
          *(const wchar_t **)(*((_QWORD *)this + 19) + 576LL),
          *(_DWORD *)(*((_QWORD *)this + 19) + 584LL),
          a2,
          v3);
      }
      if ( *((_QWORD *)this + 16) && CImmersiveApp::CImmersiveWindowCollection::CanShowPendingApplicationWindow(this) )
      {
        CImmersiveApp::CImmersiveWindowCollection::SetApplicationWindow(this, a2);
      }
      else
      {
        if ( !CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost(this)
          || !CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost(this, v10, v11) )
        {
          return;
        }
        CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual(this);
      }
      CImmersiveApp::CImmersiveWindowCollection::SchedulePresentedWindowChanged(this);
    }
  }
}
