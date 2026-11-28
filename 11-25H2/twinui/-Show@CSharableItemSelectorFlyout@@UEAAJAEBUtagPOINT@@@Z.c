/*
 * XREFs of ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x18030E460
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E50C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x180254844 (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x18030E690 (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::Show(CSharableItemSelectorFlyout *this, const struct tagPOINT *a2)
{
  HWND v3; // rcx
  HRESULT FlyoutContent; // ebx
  LPVOID v5; // rbx
  _QWORD *v6; // r14
  __int64 (__fastcall *v7)(LPVOID, _QWORD, tagPOINT *, char *); // rdi
  __int64 v8; // r8
  __int64 v9; // rdi
  HRESULT v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  _DWORD *Children; // rax
  _QWORD *v15; // rbx
  _QWORD v17[5]; // [rsp+30h] [rbp-28h] BYREF
  DirectUI::Value *v18; // [rsp+90h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+40h] BYREF
  tagPOINT Point; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int16 *v21; // [rsp+A8h] [rbp+50h] BYREF

  v3 = (HWND)*((_QWORD *)this + 3);
  Point = *a2;
  if ( ClientToScreen(v3, &Point) || (FlyoutContent = ResultFromKnownLastError(), FlyoutContent >= 0) )
  {
    FlyoutContent = CSharableItemSelectorFlyout::_CreateFlyoutContent(this);
    if ( FlyoutContent >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      FlyoutContent = CoCreateInstance(
                        &CLSID_PickerFlyoutFactory,
                        0LL,
                        1u,
                        &GUID_edb95e7c_3b0b_4ce2_b38e_9d609c43ad1e,
                        &ppv);
      if ( FlyoutContent >= 0 )
      {
        v5 = ppv;
        v6 = (_QWORD *)((char *)this + 56);
        v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, tagPOINT *, char *))(*(_QWORD *)ppv + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
        FlyoutContent = v7(v5, *((_QWORD *)this + 3), &Point, (char *)this + 56);
        if ( FlyoutContent >= 0 )
        {
          FlyoutContent = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 352LL))(
                            *v6,
                            *((_QWORD *)this + 9));
          if ( FlyoutContent >= 0 )
          {
            memset(v17, 0, 24);
            v9 = 0LL;
            v21 = 0LL;
            FlyoutContent = -2147467259;
            LOWORD(v18) = 0;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0xABFu,
                   v8,
                   (const unsigned __int16 **)&v21,
                   (unsigned __int16 *)&v18) )
            {
              v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v17,
                      (__int64)v21,
                      (unsigned __int16)v18);
              v9 = v17[0];
              FlyoutContent = v10;
            }
            if ( FlyoutContent >= 0 )
            {
              FlyoutContent = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 256LL))(
                                *v6,
                                v9,
                                1LL);
              if ( FlyoutContent >= 0 )
              {
                v11 = element_cast<DirectUI::ItemList>(*((_QWORD *)this + 9));
                FlyoutContent = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 360LL))(v11, 0LL);
                if ( FlyoutContent >= 0 )
                {
                  v12 = *((_QWORD *)this + 9);
                  v13 = 0LL;
                  v18 = 0LL;
                  Children = (_DWORD *)DirectUI::Element::GetChildren(v12, &v18);
                  if ( Children && (*Children & 0xFFFFFFF) != 0 )
                  {
                    v15 = Children + 2;
                    if ( (*Children & 0x10000000) != 0 )
                      v15 = (_QWORD *)*v15;
                    v13 = (_QWORD *)*v15;
                  }
                  CValuePtr::Release(&v18);
                  if ( v13 )
                    (*(void (__fastcall **)(_QWORD *))(*v13 + 168LL))(v13);
                  FlyoutContent = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 272LL))(*v6);
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
  }
  return (unsigned int)FlyoutContent;
}
