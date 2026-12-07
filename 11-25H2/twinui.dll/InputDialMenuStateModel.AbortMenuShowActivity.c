/*
 * XREFs of ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ
 * Callers:
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

__int64 __fastcall InputDialMenuStateModel::AbortMenuShowActivity(InputDialMenuStateModel *this)
{
  if ( **((_DWORD **)this + 117) == 1 )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)this + 83,
      -2147467260);
  }
  return 0LL;
}
