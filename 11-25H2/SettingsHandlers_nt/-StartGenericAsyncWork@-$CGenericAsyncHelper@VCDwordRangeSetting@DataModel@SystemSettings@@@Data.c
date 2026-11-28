/*
 * XREFs of ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800A2F70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z @ 0x18006B434 (--4-$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase.c)
 *     ??_GASYNC_PARAMS@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18006B5CC (--_GASYNC_PARAMS@-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@.c)
 *     ?Attach@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x18006B7A0 (-Attach@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18006B828 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x18009A4B0 (-DoAsyncWorkInternal@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataMo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::StartGenericAsyncWork(
        __int64 a1,
        __int64 a2)
{
  int result; // eax
  __int64 *v5; // rax
  __int64 *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *v9; // rcx
  __int64 v10; // rsi
  HANDLE Thread; // rax
  bool v12; // sf

  result = _InterlockedExchange((volatile __int32 *)(a1 + 208), 2);
  if ( !result )
  {
    v5 = (__int64 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( !v5 )
      return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::DoAsyncWorkInternal(
               a1,
               a2);
    *v5 = 0LL;
    v5[1] = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=(v5 + 1, a2);
    if ( *v6 != a1 )
    {
      if ( a1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      v8 = *v6;
      *v6 = a1;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v6[2] = 0LL;
    v9 = *(void **)(a1 + 224);
    if ( v9 )
    {
      WaitForSingleObject(v9, 0xFFFFFFFF);
      v10 = a1 + 216;
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(a1 + 216);
    }
    else
    {
      v10 = a1 + 216;
    }
    LOBYTE(v7) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 168LL))(a2, v7);
    Thread = CreateThread(
               0LL,
               0LL,
               SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::s_GenericAsyncThread,
               v6,
               0,
               0LL);
    result = Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Attach(
               v10,
               (__int64)Thread);
    if ( !*(_QWORD *)(a1 + 224) )
    {
      result = GetLastError();
      v12 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v12 = result < 0;
      }
      if ( v12 )
      {
        SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::ASYNC_PARAMS::`scalar deleting destructor'(v6);
        return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::DoAsyncWorkInternal(
                 a1,
                 a2);
      }
    }
  }
  return result;
}
