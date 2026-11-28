/*
 * XREFs of ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800424E0
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180042200 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C21B0 (-BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z @ 0x18003EF38 (--0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x18003F01C (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1800427A0 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180042838 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCreate @ 0x180042C20 (ILCreate.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::BindToObject(
        CControlPanelCategoryFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // ebx
  int v8; // ebx
  LPVOID v9; // rax
  int v10; // edx
  __int64 v11; // rsi
  const ITEMIDLIST *v12; // r12
  const struct _ITEMIDLIST_RELATIVE *v13; // rsi
  UINT v14; // ebx
  size_t v15; // rcx
  ITEMIDLIST *v16; // r15
  bool v17; // zf
  struct IUnknownVtbl *lpVtbl; // rax
  int v19; // eax
  void (*Release)(void); // rax
  struct IUnknown *v24; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-51h] BYREF
  char v26; // [rsp+60h] [rbp-41h]
  int v27; // [rsp+64h] [rbp-3Dh]
  int v28; // [rsp+68h] [rbp-39h]
  int v29; // [rsp+78h] [rbp-29h]
  int v30; // [rsp+88h] [rbp-19h]
  char v31; // [rsp+8Ch] [rbp-15h]
  const wchar_t *v32; // [rsp+90h] [rbp-11h]
  int v33; // [rsp+98h] [rbp-9h]

  v7 = -2147024809;
  *a5 = 0LL;
  if ( a2
    && *(_WORD *)a2 >= 0xCu
    && *((_DWORD *)a2 + 1) == 970858884
    && *((_WORD *)a2 + 1) == 1
    && *((_DWORD *)a2 + 2) < 0xCu )
  {
    v8 = *((_DWORD *)a2 + 2);
    v24 = 0LL;
    v9 = operator new(0xE0uLL);
    if ( v9 && (v11 = CControlPanelFolder::CControlPanelFolder((__int64)v9, 0LL, v8)) != 0 )
    {
      memset_0(v25, v10, 0x50uLL);
      v26 = 113;
      v25[1] = &off_180740698;
      v28 = 4;
      v29 = 4;
      v27 = 1;
      v30 = 10;
      v31 = 112;
      if ( (unsigned int)IsOS_OS_WOW6432() )
      {
        v25[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
      }
      else
      {
        v33 = 1;
        v25[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
        v32 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
      }
      v7 = CRegFolder_CreateAndInit(v25, v11 + 32, &GUID_00000000_0000_0000_c000_000000000046, v11 + 112);
      if ( v7 >= 0 )
        v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))(v11 + 24))(
               *(_QWORD *)(v11 + 24),
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v24);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v11 + 24) + 16LL))(*(_QWORD *)(v11 + 24));
      if ( v7 >= 0 )
      {
        v7 = -2147024809;
        v12 = (const ITEMIDLIST *)*((_QWORD *)this + 6);
        v13 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *(unsigned __int16 *)a2);
        if ( v12 )
        {
          v14 = ILGetSize(v12);
          v15 = (_DWORD)v13 - (_DWORD)a2 + v14;
          if ( (unsigned int)v15 < v14 )
          {
            v7 = -2147024362;
          }
          else
          {
            v16 = (ITEMIDLIST *)ILCreate(v15);
            if ( v16 )
            {
              memcpy_0(v16, v12, v14 - 2);
              memcpy_0((char *)v16 + v14 - 2, a2, (unsigned int)((_DWORD)v13 - (_DWORD)a2));
              v7 = IUnknown_SetIDList(v24, (const struct _ITEMIDLIST_ABSOLUTE *)v16);
              if ( v7 >= 0 )
              {
                v17 = (unsigned int)ILIsEmpty(v13) == 0;
                lpVtbl = v24->lpVtbl;
                if ( v17 )
                  v19 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))lpVtbl[1].Release)(
                          v24,
                          v13,
                          a3,
                          a4,
                          a5);
                else
                  v19 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))lpVtbl->QueryInterface)(
                          v24,
                          a4,
                          a5);
                v7 = v19;
              }
              ILFree(v16);
            }
            else
            {
              v7 = -2147024882;
            }
          }
        }
        Release = (void (*)(void))v24->lpVtbl->Release;
        if ( (char *)Release == (char *)CAggregatedUnknown::CUnkInner::Release )
          CAggregatedUnknown::CUnkInner::Release((CAggregatedUnknown::CUnkInner *)v24);
        else
          Release();
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v7;
}
