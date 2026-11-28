/*
 * XREFs of ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ @ 0x18004EA40
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1800501EC (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x1800D18A0 (-OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180236788 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 */

__int64 __fastcall InputDialMenuStateModel::AbortMenuShowActivity(InputDialMenuStateModel *this)
{
  if ( **((_DWORD **)this + 117) == 1 )
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (char *)this + 664,
      2147500036LL);
  return 0LL;
}
