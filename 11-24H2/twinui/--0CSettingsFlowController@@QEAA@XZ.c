/*
 * XREFs of ??0CSettingsFlowController@@QEAA@XZ @ 0x1800B9388
 * Callers:
 *     ??$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSettingsFlowController@@@12@XZ @ 0x180104C90 (--$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSettingsFlowControl.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004AF80 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CSettingsFlowController *__fastcall CSettingsFlowController::CSettingsFlowController(CSettingsFlowController *this)
{
  CSettingsFlowController *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsFlowController>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CSettingsFlowController::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  result = this;
  *((_BYTE *)this + 48) = 0;
  return result;
}
