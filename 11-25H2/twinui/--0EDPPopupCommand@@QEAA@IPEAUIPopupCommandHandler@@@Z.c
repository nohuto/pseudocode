/*
 * XREFs of ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x1802D4B04
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x1802D576C (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@XZ @ 0x18013616C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@X.c)
 */

EDPPopupCommand *__fastcall EDPPopupCommand::EDPPopupCommand(
        EDPPopupCommand *this,
        int a2,
        struct IPopupCommandHandler *a3)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(this);
  *((_DWORD *)this + 4) = a2;
  *(_QWORD *)this = &EDPPopupCommand::`vftable';
  *((_QWORD *)this + 3) = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 3);
  return this;
}
