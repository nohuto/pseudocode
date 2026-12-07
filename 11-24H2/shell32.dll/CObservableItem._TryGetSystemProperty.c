/*
 * XREFs of ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z
 *     ?_ParseImagePropertyParameters@CObservableItem@@AEAAJPEBGPEAW4IMAGE_STREAM_TYPE@@PEAIPEAW4WTS_FLAGS@@PEA_N2@Z
 *     ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AEAAXXZ
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsItemAGroup@@YAJPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CObservableItem::_TryGetSystemProperty(
        CObservableItem *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IInspectable **a4)
{
  int PropertyKeyFromBindingPropertyName; // ebx
  CObservableItem *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edi
  int TooltipImageStreamForItemAsPropertyValue; // eax
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID, struct IInspectable **); // rdi
  HSTRING_HEADER *v17; // rax
  bool v19; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-75h] BYREF
  unsigned int v21[2]; // [rsp+48h] [rbp-71h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-69h] BYREF
  __int64 v23; // [rsp+68h] [rbp-51h]
  unsigned int v24; // [rsp+70h] [rbp-49h] BYREF
  WTS_FLAGS v25[2]; // [rsp+78h] [rbp-41h] BYREF
  PWSTR ppszDisplay; // [rsp+80h] [rbp-39h] BYREF
  __int64 v27; // [rsp+88h] [rbp-31h]
  __int64 v28; // [rsp+90h] [rbp-29h]
  PROPERTYKEY key; // [rsp+98h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+B0h] [rbp-9h] BYREF

  *a4 = 0LL;
  memset(&key, 0, sizeof(key));
  PropertyKeyFromBindingPropertyName = GetPropertyKeyFromBindingPropertyName(a2, &key);
  if ( PropertyKeyFromBindingPropertyName >= 0 )
  {
    if ( !(unsigned int)operator==((__int64)&key, (__int64)&PKEY_Thumbnail) )
    {
      if ( !(unsigned int)operator==((__int64)&key, (__int64)&PKEY_TooltipThumbnailStream) )
      {
        propvar.vt = 0;
        v24 = 0;
        PropertyKeyFromBindingPropertyName = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPERTYKEY *, PROPVARIANT *, unsigned int *))(**((_QWORD **)this + 19) + 24LL))(
                                               *((_QWORD *)this + 19),
                                               0LL,
                                               &key,
                                               &propvar,
                                               &v24);
        if ( PropertyKeyFromBindingPropertyName >= 0 )
        {
          if ( !a3 || CompareStringOrdinal(a3, -1, L"formatdisplay", -1, 1) != 2 )
          {
            goto LABEL_25;
          }
          ppszDisplay = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&ppszDisplay);
          v27 = -1LL;
          v28 = -1LL;
          PropertyKeyFromBindingPropertyName = PSFormatForDisplayAlloc(&key, &propvar, PDFF_DEFAULT, &ppszDisplay);
          if ( PropertyKeyFromBindingPropertyName >= 0 )
          {
            *(_QWORD *)v25 = 0LL;
            v23 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Foundation.PropertyValue",
              0x21u,
              0x20u);
            PropertyKeyFromBindingPropertyName = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                                                   v23,
                                                   (__int64 *)v25);
            if ( PropertyKeyFromBindingPropertyName >= 0 )
            {
              v15 = *(_QWORD *)v25;
              v16 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(**(_QWORD **)v25 + 144LL);
              *(_QWORD *)v21 = ppszDisplay;
              v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v21);
              PropertyKeyFromBindingPropertyName = v16(v15, v17[1].Reserved.Reserved1, a4);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&ppszDisplay);
          if ( PropertyKeyFromBindingPropertyName < 0 )
          {
LABEL_25:
            PropertyKeyFromBindingPropertyName = PropVariantToWinRTPropertyValue(
                                                   &propvar,
                                                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                                   (void **)a4);
          }
        }
        PropVariantClear(&propvar);
LABEL_27:
        if ( PropertyKeyFromBindingPropertyName >= 0 )
        {
          return (unsigned int)PropertyKeyFromBindingPropertyName;
        }
        goto LABEL_28;
      }
      if ( a3 )
      {
        v14 = _o__wtoi((__int64)a3);
      }
      else
      {
        v14 = 32;
      }
      TooltipImageStreamForItemAsPropertyValue = CObservableItem::_GetTooltipImageStreamForItemAsPropertyValue(
                                                   this,
                                                   v14,
                                                   a4);
LABEL_16:
      PropertyKeyFromBindingPropertyName = TooltipImageStreamForItemAsPropertyValue;
      goto LABEL_27;
    }
    v21[0] = 0;
    v20 = 0;
    v19 = 0;
    v24 = 0;
    v25[0] = WTS_NONE;
    PropertyKeyFromBindingPropertyName = CObservableItem::_ParseImagePropertyParameters(
                                           v9,
                                           a3,
                                           (enum IMAGE_STREAM_TYPE *)&v24,
                                           &v20,
                                           v25,
                                           &v19,
                                           v21);
    if ( PropertyKeyFromBindingPropertyName >= 0 )
    {
      v10 = *((_DWORD *)this + 54);
      v11 = v20;
      v12 = v21[0];
      if ( v21[0] != v10 || v20 != *((_DWORD *)this + 55) )
      {
        if ( v10 || *((_DWORD *)this + 55) )
        {
          CObservableItem::_RemoveThumbnailEntriesFromCachedProperties(this);
        }
        *((_DWORD *)this + 54) = v12;
        *((_DWORD *)this + 55) = v11;
      }
      TooltipImageStreamForItemAsPropertyValue = CObservableItem::_GetImageForItemAsPropertyValue(
                                                   (__int64)this,
                                                   v24,
                                                   v11,
                                                   v25[0],
                                                   v19,
                                                   v12,
                                                   a4);
      goto LABEL_16;
    }
  }
LABEL_28:
  if ( CompareStringOrdinal(a2, -1, L"System_ItemsGroup", -1, 1) == 2 )
  {
    *a4 = 0LL;
    PropertyKeyFromBindingPropertyName = -2147418113;
    if ( !(unsigned int)IsItemAGroup(*((struct IItem **)this + 19)) && !*((_QWORD *)this + 20) )
    {
      PropertyKeyFromBindingPropertyName = CObservableItem::_TryRealizeItemsGroup(this);
      if ( PropertyKeyFromBindingPropertyName >= 0 )
      {
        return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))this + 20))(
                               *((_QWORD *)this + 20),
                               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                               a4);
      }
    }
  }
  return (unsigned int)PropertyKeyFromBindingPropertyName;
}
