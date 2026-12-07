/*
 * XREFs of ?UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

__int64 __fastcall InputDialMenuStateModel::UpdateShowMenuActivityState(InputDialMenuStateModel *this)
{
  char v2; // di

  v2 = 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    727,
    "UpdateShowMenuActivityState: isActivityActive=%d, _wasFailingToShow=%d",
    **((_DWORD **)this + 117) == 1,
    *((unsigned __int8 *)this + 1000));
  if ( **((_DWORD **)this + 117) == 1 )
  {
    if ( *((_BYTE *)this + 1000) )
    {
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)this + 83,
        -2147019873);
    }
  }
  else
  {
    v2 = 0;
  }
  *((_BYTE *)this + 1000) = v2;
  return 0LL;
}
