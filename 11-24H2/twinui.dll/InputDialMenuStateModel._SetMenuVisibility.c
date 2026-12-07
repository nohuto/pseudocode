/*
 * XREFs of ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 * Callers:
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessIHMShowEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

__int64 __fastcall InputDialMenuStateModel::_SetMenuVisibility(__int64 a1, int a2)
{
  _DWORD *v4; // rax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    112,
    "SetMenuVisibility: visibility=%d",
    a2);
  if ( !a2 )
  {
    v4 = *(_DWORD **)(a1 + 936);
    *(_BYTE *)(a1 + 384) = 0;
    if ( *v4 == 1 )
    {
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)(a1 + 664),
        -2147467260);
    }
  }
  *(_DWORD *)(a1 + 16) = a2;
  return 0LL;
}
