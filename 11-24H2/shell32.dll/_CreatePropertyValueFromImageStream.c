/*
 * XREFs of ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z
 *     ??$ActivateInstance@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIBitmapImage@Imaging@Media@Xaml@UI@1@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall _CreatePropertyValueFromImageStream(struct IStream *a1, char a2, struct IInspectable **a3)
{
  const unsigned __int16 *v6; // rdx
  int RandomAccessStreamOverStream; // ebx
  HSTRING v8; // rbx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *); // rdi
  const unsigned __int16 *v13; // rdx
  __int64 *v14; // rax
  __int64 *v15; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  RandomAccessStreamOverStream = CreateRandomAccessStreamOverStream(
                                   (__int64)a1,
                                   0LL,
                                   (__int64)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   (__int64)&v21);
  if ( RandomAccessStreamOverStream >= 0 )
  {
    if ( a2 )
    {
      v19 = 0LL;
      v15 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v6);
      RandomAccessStreamOverStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                       *v15,
                                       &v19);
      if ( RandomAccessStreamOverStream >= 0 )
      {
        RandomAccessStreamOverStream = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v19 + 152LL))(
                                         v19,
                                         v21,
                                         a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    else
    {
      v20 = 0LL;
      if ( WindowsCreateStringReference(L"Windows.UI.Xaml.Media.Imaging.BitmapImage", 0x29u, &hstringHeader, &string) < 0 )
      {
        RaiseException(0xC000000D, 1u, 0, 0LL);
      }
      v8 = string;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      RandomAccessStreamOverStream = Windows::Foundation::ActivateInstance<Windows::UI::Xaml::Media::Imaging::IBitmapImage>(
                                       (__int64)v8,
                                       &v20);
      if ( RandomAccessStreamOverStream >= 0 )
      {
        v22 = 0LL;
        v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
        v10 = **v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        RandomAccessStreamOverStream = v10(v9, &GUID_23d86411_202f_41b2_8c5b_a8a3b333800b, &v22);
        if ( RandomAccessStreamOverStream >= 0 )
        {
          v19 = 0LL;
          v11 = v22;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 72LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          RandomAccessStreamOverStream = v12(v11, v21, &v19);
          if ( RandomAccessStreamOverStream >= 0 )
          {
            v23 = 0LL;
            v14 = (__int64 *)Windows::Internal::StringReference::StringReference(
                               &string,
                               (const unsigned __int16 (*)[33])v13);
            RandomAccessStreamOverStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                             *v14,
                                             &v23);
            if ( RandomAccessStreamOverStream >= 0 )
            {
              RandomAccessStreamOverStream = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v23 + 152LL))(
                                               v23,
                                               v20,
                                               a3);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)RandomAccessStreamOverStream;
}
