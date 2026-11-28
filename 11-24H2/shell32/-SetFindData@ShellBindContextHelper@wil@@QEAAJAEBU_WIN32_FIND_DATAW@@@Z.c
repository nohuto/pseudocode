/*
 * XREFs of ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x180023DA4
 * Callers:
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180023740 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x180083164 (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180024008 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@U.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180024040 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180024058 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBind.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180024150 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindD.c)
 *     ?InternalRelease@?$ComPtr@UIFileSystemBindData2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800241FC (-InternalRelease@-$ComPtr@UIFileSystemBindData2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180024260 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCache.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18058ABB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISy_ea_18058ABB0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetFindData(
        wil::ShellBindContextHelper *this,
        const struct _WIN32_FIND_DATAW *a2)
{
  __int64 v4; // rbx
  char *v5; // rax
  char *v6; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v7; // rcx
  void (*v8)(void); // rax
  __int64 v9; // rcx
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  int v12; // edi
  __int64 v13; // rcx
  void (__fastcall *v14)(__int64); // rax
  __int64 v16; // rcx
  _BYTE v17[12]; // [rsp+20h] [rbp-20h] BYREF
  int v18; // [rsp+2Ch] [rbp-14h]

  *(_QWORD *)v17 = 0LL;
  Microsoft::WRL::ComPtr<IFileSystemBindData2>::InternalRelease(v17);
  v4 = 0LL;
  *(_QWORD *)v17 = 0LL;
  v5 = (char *)operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5 )
    goto LABEL_9;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>(v5);
  *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemBindData,IFileSystemBindData2>::`vftable'{for `IFileSystemBindData'};
  v7 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)v6 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemBindData,IFileSystemBindData2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileSystemBindData2>'};
  if ( v7 )
  {
    v8 = *(void (**)(void))(*(_QWORD *)v7 + 8LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    else
      v8();
  }
  v9 = 4LL;
  *(_QWORD *)v6 = &wil::FileSystemBindData::`vftable'{for `IFileSystemBindData'};
  *((_QWORD *)v6 + 1) = &wil::FileSystemBindData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileSystemBindData2>'};
  v10 = v6 + 24;
  *((_OWORD *)v6 + 39) = xmmword_1806598F0;
  do
  {
    *v10 = *(_OWORD *)&a2->dwFileAttributes;
    v10[1] = *(_OWORD *)&a2->ftLastAccessTime.dwHighDateTime;
    v10[2] = *(_OWORD *)&a2->nFileSizeLow;
    v10[3] = *(_OWORD *)&a2->cFileName[2];
    v10[4] = *(_OWORD *)&a2->cFileName[10];
    v10[5] = *(_OWORD *)&a2->cFileName[18];
    v10[6] = *(_OWORD *)&a2->cFileName[26];
    v10 += 8;
    v11 = *(_OWORD *)&a2->cFileName[34];
    a2 = (const struct _WIN32_FIND_DATAW *)((char *)a2 + 128);
    *(v10 - 1) = v11;
    --v9;
  }
  while ( v9 );
  *v10 = *(_OWORD *)&a2->dwFileAttributes;
  v10[1] = *(_OWORD *)&a2->ftLastAccessTime.dwHighDateTime;
  v10[2] = *(_OWORD *)&a2->nFileSizeLow;
  v10[3] = *(_OWORD *)&a2->cFileName[2];
  v10[4] = *(_OWORD *)&a2->cFileName[10];
  *((_QWORD *)v6 + 77) = 0LL;
  v12 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>>(
          v6,
          &GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8,
          v17);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::Release(v6);
  v4 = *(_QWORD *)v17;
  if ( v12 >= 0 )
  {
    v13 = *(_QWORD *)this;
    if ( !*(_QWORD *)this )
    {
LABEL_9:
      v12 = -2147024882;
      goto LABEL_10;
    }
    *(_DWORD *)v17 = 16;
    *(_QWORD *)&v17[4] = 0LL;
    v18 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 56LL))(v13, v17);
    if ( v12 >= 0 )
    {
      v16 = *(_QWORD *)this;
      *(_DWORD *)&v17[8] = 4096;
      v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 48LL))(v16, v17);
    }
    if ( v12 >= 0 )
    {
      if ( !*(_QWORD *)this )
        goto LABEL_9;
      v12 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**(_QWORD **)this + 72LL))(
              *(_QWORD *)this,
              L"File System Bind Data",
              v4);
    }
  }
LABEL_10:
  if ( v4 )
  {
    v14 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release(v4);
    }
    else if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncIntegrationManager,ISyncIntegrationManagerPrivate,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncIntegrationManager,ISyncIntegrationManagerPrivate,Microsoft::WRL::FtmBase>::Release(v4);
    }
    else
    {
      v14(v4);
    }
  }
  return (unsigned int)v12;
}
