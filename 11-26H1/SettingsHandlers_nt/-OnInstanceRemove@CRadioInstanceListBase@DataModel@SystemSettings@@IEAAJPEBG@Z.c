/*
 * XREFs of ?OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z @ 0x1801C9BC0
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C8FF0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180042060 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800490F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x1801C8C90 (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRemove(
        _RTL_CRITICAL_SECTION *this,
        const WCHAR *a2)
{
  int v4; // ebx
  int v5; // esi
  __int64 DebugInfo; // rcx
  int Size; // eax
  void (__fastcall *v8)(LONG *, __int128 *); // rax
  void (__fastcall *v9)(LONG *, __int128 *); // rax
  __int128 v11; // [rsp+20h] [rbp-40h]
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF
  __int128 v13; // [rsp+50h] [rbp-10h]
  unsigned int v14; // [rsp+90h] [rbp+30h] BYREF
  int v15; // [rsp+A0h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+A8h] [rbp+48h] BYREF

  v4 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v14 = 0;
    v15 = 0;
    if ( SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
           (SystemSettings::DataModel::CRadioInstanceListBase *)this,
           a2,
           &v14) )
    {
      EnterCriticalSection(this + 6);
      DebugInfo = (__int64)this[7].DebugInfo;
      v16 = this + 6;
      v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
             DebugInfo,
             v14,
             0);
      if ( v4 >= 0 )
      {
        Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                 (__int64)this[7].DebugInfo,
                 &v15);
        v5 = v15;
        v4 = Size;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
      if ( v4 >= 0 )
      {
        if ( !v5 )
        {
          LODWORD(v11) = 4;
          *((_QWORD *)&v11 + 1) = 0LL;
          v8 = *(void (__fastcall **)(LONG *, __int128 *))(*(_QWORD *)&this[5].LockCount + 8LL);
          v12 = v11;
          v13 = 0uLL;
          v8(&this[5].LockCount, &v12);
        }
        LODWORD(v11) = 5;
        *((_QWORD *)&v11 + 1) = 0LL;
        v9 = *(void (__fastcall **)(LONG *, __int128 *))(*(_QWORD *)&this[5].LockCount + 8LL);
        v12 = v11;
        v13 = 0uLL;
        v9(&this[5].LockCount, &v12);
      }
    }
  }
  return (unsigned int)v4;
}
