/*
 * XREFs of ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x1800B5ED4
 * Callers:
 *     ??$make_shared@VInputDialMenuStateModel@@PEAVCInputDialExperienceManager@@@std@@YA?AV?$shared_ptr@VInputDialMenuStateModel@@@0@$$QEAPEAVCInputDialExperienceManager@@@Z @ 0x1800B5E34 (--$make_shared@VInputDialMenuStateModel@@PEAVCInputDialExperienceManager@@@std@@YA-AV-$shared_pt.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B60F4 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x1800B6198 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ?_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z @ 0x18010CAD0 (-_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
InputDialMenuStateModel *__fastcall InputDialMenuStateModel::InputDialMenuStateModel(
        InputDialMenuStateModel *this,
        struct IInputDialStateModelHandler *a2)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  AppCustomizedMenuMap::AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 24));
  *((_QWORD *)this + 43) = 0LL;
  *((_BYTE *)this + 352) = 0;
  *((_QWORD *)this + 45) = 0LL;
  *((_WORD *)this + 192) = 0;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *(_OWORD *)((char *)this + 408) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 7LL;
  *((_WORD *)this + 204) = 0;
  *((_BYTE *)this + 440) = 1;
  *(_DWORD *)((char *)this + 441) = 0;
  *(_WORD *)((char *)this + 445) = 0;
  *((_BYTE *)this + 447) = 0;
  *((_QWORD *)this + 56) = 0LL;
  *(_OWORD *)((char *)this + 456) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 7LL;
  *((_WORD *)this + 228) = 0;
  *(_OWORD *)((char *)this + 488) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 7LL;
  *((_WORD *)this + 244) = 0;
  *((_QWORD *)this + 65) = 0LL;
  *((_BYTE *)this + 528) = 0;
  *(_DWORD *)((char *)this + 529) = 0;
  *(_WORD *)((char *)this + 533) = 0;
  *((_BYTE *)this + 535) = 0;
  *(_OWORD *)((char *)this + 536) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 7LL;
  *((_WORD *)this + 268) = 0;
  *((_BYTE *)this + 568) = 1;
  *(_DWORD *)((char *)this + 569) = 0;
  *(_WORD *)((char *)this + 573) = 0;
  *((_BYTE *)this + 575) = 0;
  *((_QWORD *)this + 72) = 0LL;
  *(_OWORD *)((char *)this + 584) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 7LL;
  *((_WORD *)this + 292) = 0;
  *(_OWORD *)((char *)this + 616) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 7LL;
  *((_WORD *)this + 308) = 0;
  *((_QWORD *)this + 81) = 0LL;
  *((_BYTE *)this + 656) = 0;
  *(_DWORD *)((char *)this + 657) = 0;
  *(_WORD *)((char *)this + 661) = 0;
  *((_BYTE *)this + 663) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((InputDialMenuStateModel *)((char *)this + 664));
  *((_QWORD *)this + 83) = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  *((_BYTE *)this + 1000) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((InputDialMenuStateModel *)((char *)this + 1008));
  *((_QWORD *)this + 126) = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  *((_QWORD *)this + 168) = 0LL;
  *((_QWORD *)this + 170) = 0LL;
  *((_DWORD *)this + 342) = 0;
  *((_QWORD *)this + 45) = a2;
  InputDialMenuStateModel::_ChangeViewState(this, 0LL);
  return this;
}
