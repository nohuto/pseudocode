/*
 * XREFs of ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x18002756C
 * Callers:
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x180046740 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801A8E1C (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z @ 0x1801CA698 (-SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180027274 (-CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHAddSkipBindCtx(struct IBindCtx *a1, struct IUnknown *a2)
{
  struct IBindCtxVtbl *lpVtbl; // rax
  int v5; // ebx
  struct IBindCtxVtbl *v6; // rax
  const struct _GUID *v7; // rdx
  int v8; // ebx
  int v9; // eax
  void *v10; // rcx
  HRESULT (__stdcall *GetBindOptions)(IBindCtx *, BIND_OPTS *); // rax
  struct IBindCtxVtbl *v13; // rax
  void *v14; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v15[12]; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+34h] [rbp-Ch]

  lpVtbl = a1->lpVtbl;
  if ( a2 )
  {
    v5 = ((__int64 (__fastcall *)(struct IBindCtx *, const wchar_t *, struct IUnknown *))lpVtbl->RegisterObjectParam)(
           a1,
           L"Skip Binding CLSID",
           a2);
    if ( v5 >= 0 )
    {
      v6 = a1->lpVtbl;
      *(_QWORD *)v15 = 0LL;
      v14 = 0LL;
      if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, void **))v6->GetObjectParam)(
             a1,
             L"SkipBindingCLSIDArray",
             &v14) >= 0 )
      {
        v8 = (**(__int64 (__fastcall ***)(void *, GUID *, _BYTE *))v14)(
               v14,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               v15);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( v8 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)v15 + 40LL))(*(_QWORD *)v15, a2);
          v10 = *(void **)v15;
          goto LABEL_7;
        }
      }
      v14 = 0LL;
      v5 = CreateCollectionFromSingleObject(a2, v7, &v14);
      if ( v5 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IBindCtx *, const wchar_t *, void *))a1->lpVtbl->RegisterObjectParam)(
               a1,
               L"SkipBindingCLSIDArray",
               v14);
        v10 = v14;
LABEL_7:
        v5 = v9;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  else
  {
    GetBindOptions = lpVtbl->GetBindOptions;
    *(_DWORD *)v15 = 16;
    *(_QWORD *)&v15[4] = 0LL;
    v16 = 0;
    v5 = ((__int64 (__fastcall *)(struct IBindCtx *, _BYTE *))GetBindOptions)(a1, v15);
    if ( v5 >= 0 )
    {
      v13 = a1->lpVtbl;
      *(_DWORD *)&v15[4] = 2;
      return ((unsigned int (__fastcall *)(struct IBindCtx *, _BYTE *))v13->SetBindOptions)(a1, v15);
    }
  }
  return (unsigned int)v5;
}
