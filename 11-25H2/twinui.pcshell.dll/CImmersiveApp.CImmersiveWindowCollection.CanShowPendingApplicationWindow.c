/*
 * XREFs of ?CanShowPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 * Callers:
 *     ?_UpdatePresentedWindow@CImmersiveApp@@AEAAXXZ
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CImmersiveApp::CImmersiveWindowCollection::CanShowPendingApplicationWindow(
        CImmersiveApp::CImmersiveWindowCollection *this)
{
  char v1; // bl

  v1 = 0;
  if ( !*((_DWORD *)this + 51) )
  {
    return (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 240LL))(*((_QWORD *)this + 15)) != 0;
  }
  return v1;
}
