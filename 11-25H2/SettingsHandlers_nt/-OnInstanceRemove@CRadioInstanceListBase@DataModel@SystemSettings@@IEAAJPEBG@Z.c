/*
 * XREFs of ?OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z @ 0x180223940
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180222D90 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180041430 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18008CD78 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x180222A2C (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRemove(
        _RTL_CRITICAL_SECTION *this,
        const WCHAR *a2)
{
  int v4; // ebx
  int v5; // esi
  __int64 DebugInfo; // rcx
  int Size; // eax
  LONG *p_LockCount; // rdi
  void (__fastcall *v9)(LONG *, __int128 *); // rax
  void (__fastcall *v10)(LONG *, __int128 *); // rax
  __int128 v12; // [rsp+20h] [rbp-40h]
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  __int128 v14; // [rsp+50h] [rbp-10h]
  unsigned int v15; // [rsp+90h] [rbp+30h] BYREF
  int v16; // [rsp+A0h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+A8h] [rbp+48h] BYREF

  v4 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( v4 >= 0 )
  {
    v15 = 0;
    v5 = 0;
    v16 = 0;
    if ( SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
           (SystemSettings::DataModel::CRadioInstanceListBase *)this,
           a2,
           &v15) )
    {
      EnterCriticalSection(this + 6);
      DebugInfo = (__int64)this[7].DebugInfo;
      v17 = this + 6;
      v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
             DebugInfo,
             v15,
             0);
      if ( v4 >= 0 )
      {
        Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                 (__int64)this[7].DebugInfo,
                 &v16);
        v5 = v16;
        v4 = Size;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
      if ( v4 >= 0 )
      {
        p_LockCount = &this[5].LockCount;
        if ( !v5 )
        {
          *((_QWORD *)&v12 + 1) = 0LL;
          v9 = *(void (__fastcall **)(LONG *, __int128 *))(*(_QWORD *)p_LockCount + 8LL);
          LODWORD(v12) = 4;
          v14 = 0uLL;
          v13 = v12;
          v9(p_LockCount, &v13);
        }
        *((_QWORD *)&v12 + 1) = 0LL;
        v10 = *(void (__fastcall **)(LONG *, __int128 *))(*(_QWORD *)p_LockCount + 8LL);
        LODWORD(v12) = 5;
        v14 = 0uLL;
        v13 = v12;
        v10(p_LockCount, &v13);
      }
    }
  }
  return (unsigned int)v4;
}
