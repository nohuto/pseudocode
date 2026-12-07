/*
 * XREFs of ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CObservableItem::_GetSystemPropertyHelper(
        CObservableItem *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v7; // rcx
  int RemappedPropertyName; // esi
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // r12
  HSTRING v11; // rbx
  __int64 v12; // rsi
  int (__fastcall *v13)(__int64, CObservableItem *, HSTRING, __int64, _DWORD, _QWORD, _BYTE *, struct IInspectable **); // rdi
  struct IInspectable *v14; // rax
  const unsigned __int16 *v15; // rax
  __int64 v16; // r12
  int (__fastcall *v17)(__int64, CObservableItem *, HSTRING, __int64, int, struct IInspectable *, _BYTE *, struct IInspectable **); // rdi
  struct IInspectable *v18; // rax
  struct IInspectable *v19; // rax
  _BYTE v21[8]; // [rsp+50h] [rbp-59h] BYREF
  struct IInspectable *v22; // [rsp+58h] [rbp-51h] BYREF
  struct IInspectable *v23; // [rsp+60h] [rbp-49h] BYREF
  HSTRING stringa; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int16 *v25; // [rsp+70h] [rbp-39h] BYREF
  __int64 v26; // [rsp+78h] [rbp-31h]
  __int64 v27; // [rsp+80h] [rbp-29h]
  unsigned __int16 *v28; // [rsp+88h] [rbp-21h] BYREF
  __int64 v29; // [rsp+90h] [rbp-19h]
  __int64 v30; // [rsp+98h] [rbp-11h]
  HSTRING_HEADER v31; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+Fh]

  *a3 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v25);
  v26 = -1LL;
  v27 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v28);
  v29 = -1LL;
  v30 = -1LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  RemappedPropertyName = CObservableItem::_ParsePropertyNameAndParameters(
                           v7,
                           StringRawBuffer,
                           (const WCHAR **)&v28,
                           &v25);
  if ( RemappedPropertyName >= 0 )
  {
    v9 = (unsigned __int16 *)&pszStart;
    v10 = v25;
    if ( v25 )
    {
      v9 = v25;
    }
    stringa = (HSTRING)v9;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)&stringa);
    WindowsDeleteString(0LL);
    stringa = 0LL;
    RemappedPropertyName = CObservableItem::_GetRemappedPropertyName(this, v28, &stringa);
    v11 = stringa;
    if ( RemappedPropertyName >= 0 )
    {
      v21[0] = 0;
      v22 = 0LL;
      v12 = *((_QWORD *)this + 25);
      if ( v12
        && (v13 = *(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, _DWORD, _QWORD, _BYTE *, struct IInspectable **))(*(_QWORD *)v12 + 56LL),
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22),
            v13(v12, this, v11, v32, 0, 0LL, v21, &v22) >= 0)
        && v21[0] )
      {
        v14 = v22;
        v22 = 0LL;
        *a3 = v14;
        RemappedPropertyName = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        v15 = WindowsGetStringRawBuffer(v11, 0LL);
        RemappedPropertyName = CObservableItem::_TryGetSystemProperty(this, v15, v10, &v23);
        v16 = *((_QWORD *)this + 25);
        if ( v16
          && (v17 = *(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, int, struct IInspectable *, _BYTE *, struct IInspectable **))(*(_QWORD *)v16 + 56LL),
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22),
              v17(v16, this, v11, v32, (RemappedPropertyName >> 31) + 2, v23, v21, &v22) >= 0)
          && v21[0] )
        {
          v18 = v22;
          v22 = 0LL;
          *a3 = v18;
          RemappedPropertyName = 0;
        }
        else if ( RemappedPropertyName < 0 )
        {
          if ( RemappedPropertyName == -2147319765 )
          {
            RemappedPropertyName = 0;
          }
        }
        else
        {
          v19 = v23;
          v23 = 0LL;
          *a3 = v19;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
    WindowsDeleteString(v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v28);
  return (unsigned int)RemappedPropertyName;
}
