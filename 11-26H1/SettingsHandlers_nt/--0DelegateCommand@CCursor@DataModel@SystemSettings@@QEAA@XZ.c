/*
 * XREFs of ??0DelegateCommand@CCursor@DataModel@SystemSettings@@QEAA@XZ @ 0x18006AB84
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_0d9ce2845d1f8b30571a8bbc35255cc8___ @ 0x1800696D4 (Microsoft--WRL--Details--MakeAndInitialize_SystemSettings--DataModel--CCursor--DelegateCommand_I.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CCursor::DelegateCommand_IInspectable__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56___ @ 0x1800697C4 (Microsoft--WRL--Details--MakeAndInitialize_SystemSettings--DataModel--CCursor--Dele_ea_1800697C4.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18002BE00 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCursor::DelegateCommand *__fastcall SystemSettings::DataModel::CCursor::DelegateCommand::DelegateCommand(
        SystemSettings::DataModel::CCursor::DelegateCommand *this)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)((char *)this + 8);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>((__int64)this + 8);
  *((_QWORD *)this + 7) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::UI::Xaml::Input::ICommand,Microsoft::WRL::FtmBase>::`vftable';
  *v2 = &SystemSettings::DataModel::CCursor::DelegateCommand::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursor::DelegateCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &SystemSettings::DataModel::CCursor::DelegateCommand::`vftable';
  *v2 = &SystemSettings::DataModel::CCursor::DelegateCommand::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursor::DelegateCommand::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 15) = 0LL;
  return this;
}
