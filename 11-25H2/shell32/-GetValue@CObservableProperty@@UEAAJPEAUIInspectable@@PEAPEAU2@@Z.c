/*
 * XREFs of ?GetValue@CObservableProperty@@UEAAJPEAUIInspectable@@PEAPEAU2@@Z @ 0x180334950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A063C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E7F0 (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEB.c)
 *     ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x18033B438 (-_SetIsStream@CObservableProperty@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableProperty::GetValue(
        CObservableProperty *this,
        struct IInspectable *a2,
        struct IInspectable **a3)
{
  int v5; // ebx
  struct IInspectable **v6; // rsi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, char *); // rbx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **)); // rdi
  int v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, struct IInspectable **); // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v12 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 7) + 56LL))(*((_QWORD *)this + 7), &v12);
  if ( v5 >= 0 )
  {
    v6 = (struct IInspectable **)((char *)this + 48);
    if ( v12 != *((_DWORD *)this + 17) || !*v6 )
    {
      *((_DWORD *)this + 17) = v12;
      v7 = *((_QWORD *)this + 7);
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v7 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
      v5 = v8(v7, *((_QWORD *)this + 5), (char *)this + 48);
      if ( v5 < 0 )
        return (unsigned int)v5;
      CObservableProperty::_SetIsStream(this);
    }
    if ( *((_BYTE *)this + 64) && *v6 )
    {
      v14 = 0LL;
      v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Storage::Streams::IRandomAccessStream>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6,
             &v14);
      if ( v5 >= 0 )
      {
        v13 = 0LL;
        v9 = v14;
        v10 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **)))(*(_QWORD *)v14 + 96LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        v5 = v10(v9, &v13);
        if ( v5 >= 0 )
          v5 = (**v13)(v13, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    else
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 6);
      *a3 = *v6;
      return 0;
    }
  }
  return (unsigned int)v5;
}
