/*
 * XREFs of ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x1801C90EC
 * Callers:
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801C88CC (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 *     ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801C973C (-OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800A6798 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::Initialize(HSTRING *this, struct IUIRadioInstance *a2)
{
  __int64 (__fastcall *v4)(struct IUIRadioInstance *, PCNZWCH *); // rbx
  HRESULT v5; // ebx
  __int64 (__fastcall *v6)(struct IUIRadioInstance *, PCNZWCH *); // rbx
  HSTRING v8; // [rsp+30h] [rbp-40h] BYREF
  PCNZWCH v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  PCNZWCH sourceString; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]
  int v15; // [rsp+A8h] [rbp+38h] BYREF
  int v16; // [rsp+B0h] [rbp+40h] BYREF
  int v17; // [rsp+B8h] [rbp+48h] BYREF

  sourceString = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IUIRadioInstance *, PCNZWCH *))(*(_QWORD *)a2 + 40LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  v13 = -1LL;
  v14 = -1LL;
  v5 = v4(a2, &sourceString);
  if ( v5 >= 0 )
  {
    if ( sourceString )
    {
      v5 = Windows::Internal::String::_InitializeHelper(this + 29, sourceString);
      if ( v5 >= 0 )
      {
        v17 = 0;
        v15 = 0;
        v16 = 0;
        v5 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, int *, int *, int *))(*(_QWORD *)a2 + 48LL))(
               a2,
               &v15,
               &v16,
               &v17);
        if ( v5 >= 0 )
        {
          *((_BYTE *)this + 312) = v15 != 0;
          *((_BYTE *)this + 313) = v16 != 0;
          if ( this[26] != (HSTRING)a2 )
          {
            (*(void (__fastcall **)(struct IUIRadioInstance *))(*(_QWORD *)a2 + 8LL))(a2);
            v8 = this[26];
            this[26] = (HSTRING)a2;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
          }
          v5 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, char *))(*(_QWORD *)a2 + 72LL))(
                 a2,
                 (char *)this + 216);
          if ( v5 >= 0 )
          {
            v9 = 0LL;
            v10 = 0LL;
            v11 = 0LL;
            v6 = *(__int64 (__fastcall **)(struct IUIRadioInstance *, PCNZWCH *))(*(_QWORD *)a2 + 24LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
            v10 = -1LL;
            v11 = -1LL;
            v5 = v6(a2, &v9);
            if ( v5 >= 0 )
            {
              if ( v9 )
                v5 = Windows::Internal::String::_InitializeHelper(this + 28, v9);
              else
                v5 = -2147467261;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
          }
        }
      }
    }
    else
    {
      v5 = -2147467261;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)v5;
}
