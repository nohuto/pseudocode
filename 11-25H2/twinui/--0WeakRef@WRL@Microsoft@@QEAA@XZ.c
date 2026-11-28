/*
 * XREFs of ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x18004AF40
 * Callers:
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18004A0E8 (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEv.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18004A400 (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEve.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18004A6B4 (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAUIWindowManagementEvents2@Windo_ea_18004A6B4.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18004A9CC (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVArrangedWindowResizeStartedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVArrangedWindowResizeStartedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18004AB2C (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAUIWindowManagementEvents2@Windo_ea_18004AB2C.c)
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x18004AE4C (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z.c)
 *     ??0SchemaDef@bond@@QEAA@XZ @ 0x1800960D4 (--0SchemaDef@bond@@QEAA@XZ.c)
 *     ??0CLockScreenCallBroker@@QEAA@XZ @ 0x1800FE4E0 (--0CLockScreenCallBroker@@QEAA@XZ.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18022C2C8 (--$_Uninitialized_value_construct_n@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bo.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::WeakRef *__fastcall Microsoft::WRL::WeakRef::WeakRef(Microsoft::WRL::WeakRef *this)
{
  *(_QWORD *)this = 0LL;
  return this;
}
