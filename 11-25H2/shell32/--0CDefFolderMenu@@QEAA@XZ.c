/*
 * XREFs of ??0CDefFolderMenu@@QEAA@XZ @ 0x180073508
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     CDefFolderMenu_CreateInstance @ 0x180270DA0 (CDefFolderMenu_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     IDLData_InitializeClipboardFormats @ 0x180073B94 (IDLData_InitializeClipboardFormats.c)
 *     ??0CSafeServiceSite@@QEAA@XZ @ 0x180073F80 (--0CSafeServiceSite@@QEAA@XZ.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180233520 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
CDefFolderMenu *__fastcall CDefFolderMenu::CDefFolderMenu(CDefFolderMenu *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  CSafeServiceSite *v4; // rax
  CSafeServiceSite *v5; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)v2 = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v2 + 16) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  v3 = v2 + 24;
  *(_QWORD *)(v2 + 24) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v2 + 32) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *(_QWORD *)(v2 + 40) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(v2 + 48) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v2 + 56) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v2 + 64) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *(_QWORD *)(v2 + 72) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *(_QWORD *)(v2 + 80) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *(_QWORD *)(v2 + 88) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *(_QWORD *)(v2 + 96) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  *(_DWORD *)(v2 + 104) = 1;
  *(_QWORD *)(v2 + 112) = 0LL;
  *(_QWORD *)(v2 + 120) = 0LL;
  *(_QWORD *)(v2 + 128) = 0LL;
  *(_QWORD *)(v2 + 136) = 0LL;
  *(_DWORD *)(v2 + 144) = 0;
  *(_QWORD *)(v2 + 152) = 0LL;
  *(_QWORD *)(v2 + 160) = 0LL;
  *(_QWORD *)(v2 + 168) = 0LL;
  *(_QWORD *)(v2 + 176) = 0LL;
  *(_QWORD *)(v2 + 184) = 0LL;
  *(_DWORD *)(v2 + 192) = -1;
  *(_BYTE *)(v2 + 196) = 0;
  *(_QWORD *)(v2 + 200) = 0LL;
  *(_QWORD *)(v2 + 208) = 0LL;
  *(_QWORD *)(v2 + 216) = 0LL;
  *(_QWORD *)(v2 + 224) = 0LL;
  *(_QWORD *)(v2 + 232) = 0LL;
  *(_DWORD *)(v2 + 240) = 0;
  *(_QWORD *)(v2 + 248) = 0LL;
  *(_DWORD *)(v2 + 264) = 0;
  `eh vector constructor iterator'(
    (void *)(v2 + 784),
    8uLL,
    0x40uLL,
    (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
    (void (*)(void *))wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>);
  *((_QWORD *)this + 162) = 0LL;
  *((_QWORD *)this + 163) = 0LL;
  *((_QWORD *)this + 164) = 0LL;
  *((_QWORD *)this + 165) = 0LL;
  *((_QWORD *)this + 166) = 0LL;
  *((_DWORD *)this + 339) = 0;
  *((_QWORD *)this + 170) = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  *((_QWORD *)this + 174) = 0LL;
  v4 = (CSafeServiceSite *)operator new(0x28uLL);
  if ( v4 )
    v5 = CSafeServiceSite::CSafeServiceSite(v4);
  else
    v5 = 0LL;
  *((_QWORD *)this + 32) = v5;
  if ( v5 )
    *((_QWORD *)v5 + 4) = v3;
  *(_OWORD *)((char *)this + 1336) = 0LL;
  *((_DWORD *)this + 338) = 0;
  memset_0((char *)this + 272, 0, 0x200uLL);
  IDLData_InitializeClipboardFormats();
  return this;
}
