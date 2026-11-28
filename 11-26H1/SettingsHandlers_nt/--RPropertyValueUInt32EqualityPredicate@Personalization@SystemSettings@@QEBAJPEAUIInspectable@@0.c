/*
 * XREFs of ??RPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@QEBAJPEAUIInspectable@@0PEA_N@Z @ 0x18012F2A8
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@IPEAUIInspectable@@PEAIPEAE@Z @ 0x180132498 (-IndexOfInternal@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalizatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        bool *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  __int64 v12; // [rsp+50h] [rbp+28h] BYREF
  int v13; // [rsp+58h] [rbp+30h] BYREF
  __int64 v14; // [rsp+60h] [rbp+38h] BYREF
  __int64 v15; // [rsp+68h] [rbp+40h] BYREF

  v12 = a1;
  *a4 = 0;
  if ( a2 != a3 )
  {
    if ( !a2 || !a3 )
    {
      *a4 = 0;
      return 0LL;
    }
    v15 = 0LL;
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v7 = (**a2)(a2, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v15);
    v8 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v7 = (**a3)(a3, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v14);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v13 = 0;
        LODWORD(v12) = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 96LL))(v15, &v13);
        v8 = v7;
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 96LL))(v14, &v12);
          v8 = v7;
          if ( v7 >= 0 )
          {
            *a4 = v13 == (_DWORD)v12;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            return 0LL;
          }
          v9 = 38LL;
        }
        else
        {
          v9 = 37LL;
        }
      }
      else
      {
        v9 = 33LL;
      }
    }
    else
    {
      v9 = 32LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\PropertyValueUInt32EqualityPredicate.h",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    return v8;
  }
  *a4 = 1;
  return 0LL;
}
