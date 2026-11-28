/*
 * XREFs of ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18032CC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18007C4D0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18013D8F4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x18032CAAC (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803329C8 (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItemCollection::GetPropertyValue(
        CObservableItemCollection *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int SnapshotSize; // ebx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // rax
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-19h] BYREF
  __int64 v15; // [rsp+58h] [rbp-1h]
  unsigned int v16; // [rsp+60h] [rbp+7h] BYREF
  __int64 v17; // [rsp+68h] [rbp+Fh] BYREF
  int v18; // [rsp+70h] [rbp+17h] BYREF
  __int64 v19; // [rsp+78h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  SnapshotSize = -2147024809;
  if ( (unsigned int)GetPropertyNamespace(a2) != 2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"System_ItemCount", -1, 1) == 2 )
    {
      v16 = 0;
      SnapshotSize = CObservableItemCollection::_GetSnapshotSize((CObservableItemCollection *)((char *)this - 40), &v16);
      if ( SnapshotSize >= 0 )
      {
        v17 = 0LL;
        v15 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.PropertyValue",
          0x21u,
          0x20u);
        SnapshotSize = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                         v15,
                         &v17);
        if ( SnapshotSize >= 0 )
          SnapshotSize = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v17 + 88LL))(
                           v17,
                           v16,
                           a3);
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
    }
    else
    {
      v8 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v8, -1, L"System_IsLoadingCount", -1, 1) == 2 )
      {
        v17 = 0LL;
        v15 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.PropertyValue",
          0x21u,
          0x20u);
        SnapshotSize = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                         v15,
                         &v17);
        if ( SnapshotSize >= 0 )
        {
          LOBYTE(v9) = *((_BYTE *)this + 296);
          SnapshotSize = (*(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v17 + 136LL))(
                           v17,
                           v9,
                           a3);
        }
        goto LABEL_10;
      }
      v10 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v10, -1, L"System_LiveItemCount", -1, 1) == 2 )
      {
        v11 = *((_QWORD *)this + 17);
        if ( v11 )
        {
          v16 = 0;
          LODWORD(v17) = 0;
          v18 = 0;
          SnapshotSize = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, __int64 *, int *))(*(_QWORD *)v11 + 32LL))(
                           v11,
                           0LL,
                           1LL,
                           &v16,
                           &v17,
                           &v18);
          if ( SnapshotSize >= 0 )
          {
            v19 = 0LL;
            v15 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Foundation.PropertyValue",
              0x21u,
              0x20u);
            SnapshotSize = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
                             v15,
                             &v19);
            if ( SnapshotSize >= 0 )
              SnapshotSize = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IInspectable **))(*(_QWORD *)v19 + 88LL))(
                               v19,
                               v16,
                               a3);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            if ( SnapshotSize >= 0 )
            {
              v12 = *((_QWORD *)this + 18);
              if ( v12 )
                *(_BYTE *)(v12 + 110) = 1;
            }
          }
        }
        else
        {
          return 0;
        }
      }
      else
      {
        RoOriginateErrorW(2147942487LL, 8LL, L"hstrName");
      }
    }
  }
  return (unsigned int)SnapshotSize;
}
