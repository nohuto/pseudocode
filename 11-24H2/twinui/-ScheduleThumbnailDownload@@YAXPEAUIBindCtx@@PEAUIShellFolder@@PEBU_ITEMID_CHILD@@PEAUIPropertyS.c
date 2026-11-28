/*
 * XREFs of ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18028617C
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180286FFC (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4E4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180058DD8 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ??1?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A6250 (--1-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180101F28 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@Z @ 0x1802828FC (--$Make@V-$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Window.c)
 *     ??1_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAA@XZ @ 0x18028340C (--1_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAA@XZ.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x18037C6A8 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall ScheduleThumbnailDownload(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IPropertyStore *a4)
{
  HRESULT (__cdecl *GetObjectParam)(IBindCtx *__hidden, LPOLESTR, IUnknown **); // rbx
  HANDLE *v9; // rax
  HANDLE *v10; // rsi
  __int64 v11; // rbx
  int v12; // r14d
  volatile signed __int32 **v13; // rax
  volatile signed __int32 *v14; // rdi
  volatile signed __int32 *v15; // rcx
  DWORD CurrentThreadId; // eax
  struct IUnknown *v17; // [rsp+30h] [rbp-29h] BYREF
  __int64 v18; // [rsp+38h] [rbp-21h] BYREF
  __int64 v19[2]; // [rsp+40h] [rbp-19h] BYREF
  GUID fmtid; // [rsp+50h] [rbp-9h] BYREF
  HANDLE *v21; // [rsp+60h] [rbp+7h] BYREF
  volatile signed __int32 *v22; // [rsp+70h] [rbp+17h] BYREF
  HANDLE *v23; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+80h] [rbp+27h] BYREF
  struct IShellItem *ppvItem; // [rsp+C0h] [rbp+67h] BYREF

  v17 = 0LL;
  GetObjectParam = a1->GetObjectParam;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, struct IUnknown **))GetObjectParam)(
         a1,
         L"ApplicationFileThumbnail",
         &v17) >= 0 )
  {
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) >= 0 )
    {
      v9 = (HANDLE *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        v9[1] = 0LL;
        *v9 = &CRefCountedObject<CAutoHandle<void *>>::`vftable';
        *((_DWORD *)v9 + 4) = 0;
      }
      else
      {
        v10 = 0LL;
      }
      v23 = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v23);
      if ( v10 && _GetSyncEventForDownload(ppvItem, &PKEY_ImageParsingName, L"ImageSync", 1, v10 + 1) >= 0 )
      {
        CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v24);
        v11 = v24;
        if ( !v24 )
          goto LABEL_18;
        v19[0] = (__int64)a4;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11 + 8);
        *(_QWORD *)(v11 + 16) = -1LL;
        *(_QWORD *)(v11 + 24) = -1LL;
        fmtid = PKEY_ImageParsingName.fmtid;
        LODWORD(v21) = PKEY_ImageParsingName.pid;
        v12 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                v19,
                (__int128 *)&fmtid,
                (unsigned __int16 **)(v11 + 8));
        if ( v12 >= 0 )
        {
          v18 = 0LL;
          v12 = CMarshaledInterface::Marshal(&v18, &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049, v17, 1);
          if ( v12 >= 0 )
          {
            *(_QWORD *)&fmtid.Data1 = v11;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&fmtid);
            *(_QWORD *)fmtid.Data4 = v18;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)fmtid.Data4);
            v21 = v10;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
            v13 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>,_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>(
                    &v22,
                    (volatile signed __int32 *)&fmtid);
            v14 = *v13;
            *v13 = 0LL;
            v15 = v22;
            if ( v22 )
            {
              v22 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v15);
            }
            CurrentThreadId = GetCurrentThreadId();
            v12 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
            if ( v14 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
            _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::~_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_((_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_ *)&fmtid);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>(v19);
        if ( v12 < 0 )
LABEL_18:
          SetEvent(v10[1]);
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( v10 )
        (*((void (__fastcall **)(HANDLE *))*v10 + 2))(v10);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
}
