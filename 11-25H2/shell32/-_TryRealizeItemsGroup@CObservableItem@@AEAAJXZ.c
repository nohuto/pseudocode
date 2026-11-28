/*
 * XREFs of ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x18033B998
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x180338180 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18033B638 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x18032FB80 (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Mic.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x180338854 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CObservableItem::_TryRealizeItemsGroup(CObservableItem *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, void *, GUID *, __int64 *); // rbx
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, const PROPERTYKEY *, GUID *, struct IItemCollection **); // rdi
  __int64 v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  struct IItemCollection *v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF

  v19 = 0LL;
  v2 = *((_QWORD *)this + 19);
  v3 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v2 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v4 = v3(v2, &BHID_CollectionFactory, &GUID_56028b02_396d_4bf4_ad8d_03494890aee0, &v19);
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    v5 = v19;
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, const PROPERTYKEY *, GUID *, struct IItemCollection **))(*(_QWORD *)v19 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v4 = v6(v5, 0LL, 0LL, 0LL, 0LL, &PKEY_Null, &GUID_39651294_8f5c_452a_9dcb_75ea630399e4, &v17);
    if ( v4 < 0 )
      goto LABEL_25;
    v4 = CObservableItem::_ConfigureGroupCollectionImageManager(this, v17);
    if ( v4 < 0 )
      goto LABEL_25;
    v7 = *((_QWORD *)this + 20);
    if ( v7 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItemCollection *))(*(_QWORD *)v7 + 24LL))(v7, 0LL, v17);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      goto LABEL_26;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(&v15);
    if ( v4 < 0 || (v4 = (*v15)[3](v15, 0LL, (__int64 *)v17), v4 < 0) )
    {
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      goto LABEL_25;
    }
    v16 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
    v9 = **v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v4 = v9(v8, &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3, &v16);
    if ( v4 >= 0 )
    {
      if ( *((_QWORD *)this + 22) )
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16);
      }
      else
      {
        if ( *((_QWORD *)this + 23) )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, 0LL);
          if ( v4 < 0 )
            goto LABEL_19;
        }
        if ( !*((_QWORD *)this + 24) )
        {
LABEL_16:
          v18 = 0LL;
          v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
          v12 = **v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          v4 = v12(v11, &GUID_9715007e_ea54_470a_aa65_c31cadde5c75, &v18);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, *((_QWORD *)this + 25));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          goto LABEL_19;
        }
        v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 48LL))(v16, 1LL);
      }
      v4 = v10;
      if ( v10 >= 0 )
        goto LABEL_16;
    }
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( v4 >= 0 )
    {
      v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
      if ( *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 20) != v15 )
      {
        if ( v15 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v15)[1])(v15);
        v18 = *((_QWORD *)this + 20);
        *((_QWORD *)this + 20) = v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
    }
    goto LABEL_24;
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v4;
}
