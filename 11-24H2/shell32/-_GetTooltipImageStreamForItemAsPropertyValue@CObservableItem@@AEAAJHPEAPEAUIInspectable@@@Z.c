/*
 * XREFs of ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x180332D20
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803340A8 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18013D8F4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1802F5F20 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$As@UIGetImageStream@@@?$ComPtr@UIItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGetImageStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803270E4 (--$As@UIGetImageStream@@@-$ComPtr@UIItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIGetImage.c)
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x180331700 (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItem::_GetTooltipImageStreamForItemAsPropertyValue(
        CObservableItem *this,
        int a2,
        struct IInspectable **a3)
{
  int PropertyValueFromImageStream; // ebx
  unsigned int v7; // esi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64, struct IStream **); // rdi
  const unsigned __int16 *v10; // rdx
  __int64 *v11; // rax
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  int v14; // [rsp+50h] [rbp-30h] BYREF
  struct IStream *v15; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  PropertyValueFromImageStream = Microsoft::WRL::ComPtr<IItem>::As<IGetImageStream>(
                                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19,
                                   &v17);
  if ( PropertyValueFromImageStream >= 0 )
  {
    v15 = 0LL;
    v14 = 0;
    GetScaleFactorForWindow(*((_QWORD *)this + 36), &v14);
    v7 = (int)(float)((float)((float)a2 * (float)v14) / 100.0);
    v8 = v17;
    v9 = *(int (__fastcall **)(__int64, _QWORD, __int64, struct IStream **))(*(_QWORD *)v17 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    if ( v9(v8, v7, 262432LL, &v15) >= 0 && v15 )
    {
      PropertyValueFromImageStream = _CreatePropertyValueFromImageStream(v15, 0, a3);
    }
    else
    {
      v16 = 0LL;
      v11 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v10);
      PropertyValueFromImageStream = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                       *v11,
                                       &v16);
      if ( PropertyValueFromImageStream >= 0 )
        PropertyValueFromImageStream = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v16 + 48LL))(
                                         v16,
                                         a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)PropertyValueFromImageStream;
}
