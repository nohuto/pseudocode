/*
 * XREFs of ??1?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180109AD8
 * Callers:
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800D1E78 (--1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18010B4B0 (--1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18010EDD4 (--1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18010EE2C (--1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18010EE84 (--1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18010EF20 (--1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022DA78 (--1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022DAA4 (--1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022DAF8 (--1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022DB24 (--1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180234908 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180234934 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180234960 (--1ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18023498C (--1ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802349B8 (--1ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802349E4 (--1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180240E70 (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802466E8 (--1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035EF0 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180035F10 (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 280));
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
