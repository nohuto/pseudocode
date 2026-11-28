/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1803337A0
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18032E410 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x180327BD0 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEBG@Z @ 0x1803290FC (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV-$ComPtrRef@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180329388 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x18032BFC4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803306B4 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1803328D8 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x1803333E4 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z @ 0x180585C3C (-GetPropertyKeyFromBindingPropertyName@@YAJPEBGPEAU_tagpropertykey@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        const struct _tagpropertykey *a2,
        const struct _tagpropertykey *a3)
{
  int v6; // ebx
  int v7; // r15d
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v11; // rcx
  char v12; // di
  const unsigned __int16 *v13; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-49h] BYREF
  PCWSTR v17; // [rsp+30h] [rbp-41h] BYREF
  HSTRING v18; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  __int64 v20; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int16 *v22; // [rsp+58h] [rbp-19h] BYREF
  __int64 v23; // [rsp+60h] [rbp-11h]
  __int64 v24; // [rsp+68h] [rbp-9h]
  unsigned __int16 *v25; // [rsp+70h] [rbp-1h] BYREF
  __int64 v26; // [rsp+78h] [rbp+7h]
  __int64 v27; // [rsp+80h] [rbp+Fh]
  struct _tagpropertykey v28; // [rsp+88h] [rbp+17h] BYREF

  v6 = 0;
  v7 = *((_DWORD *)this + 64) - 1;
  do
  {
    if ( v7 < 0 )
      break;
    v16 = 0LL;
    v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_QWORD *)this + 31,
           v7,
           &v16);
    if ( v6 >= 0 )
    {
      v20 = 0LL;
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                  (Microsoft::WRL::WeakRef *)&v16,
                  &v20) < 0 )
      {
        v6 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          (_QWORD *)this + 31,
          v7);
      }
      else
      {
        string = 0LL;
        v8 = v20;
        v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 56LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v6 = v9(v8, &string);
        if ( v6 >= 0 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v25);
          v26 = -1LL;
          v27 = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
          v23 = -1LL;
          v24 = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v6 = CObservableItem::_ParsePropertyNameAndParameters(v11, StringRawBuffer, (const WCHAR **)&v22, &v25);
          if ( v6 >= 0 )
          {
            if ( (unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null)
              && (unsigned int)operator==((__int64)a3, (__int64)&PKEY_Null) )
            {
              goto LABEL_16;
            }
            v12 = 0;
            WindowsDeleteString(0LL);
            v18 = 0LL;
            if ( (int)CObservableItem::_GetRemappedPropertyName(this, v22, &v18) >= 0 )
            {
              memset(&v28, 0, sizeof(v28));
              v13 = WindowsGetStringRawBuffer(v18, 0LL);
              if ( (int)GetPropertyKeyFromBindingPropertyName(v13, &v28) >= 0 )
              {
                if ( !(unsigned int)operator==((__int64)a2, (__int64)&v28)
                  && !(unsigned int)operator==(v14, (__int64)&PKEY_Null)
                  || (v12 = 1, (unsigned int)operator==((__int64)a3, (__int64)&v28)) )
                {
                  v12 = 0;
                }
              }
            }
            WindowsDeleteString(v18);
            if ( v12 )
            {
LABEL_16:
              v18 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, HSTRING *))v20)(
                     v20,
                     &GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178,
                     &v18);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(HSTRING))(*(_QWORD *)v18 + 24LL))(v18);
                if ( v6 >= 0 )
                {
                  v21 = 0LL;
                  v17 = WindowsGetStringRawBuffer(string, 0LL);
                  v6 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                         &v21,
                         (__int64 *)&v17);
                  if ( v6 >= 0 )
                    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
                      (RTL_SRWLOCK *)this + 28,
                      ((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                      v21);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v25);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    --v7;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
