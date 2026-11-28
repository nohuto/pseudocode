/*
 * XREFs of ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18016EE80
 * Callers:
 *     CListViewHost_CreateInstance @ 0x18016EDD8 (CListViewHost_CreateInstance.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18016EFD4 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x18016F078 (-Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z.c)
 *     ?s_CreateInstance@CImageServicesSink@@SAJPEAPEAV1@@Z @ 0x18022814C (-s_CreateInstance@CImageServicesSink@@SAJPEAPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::Init(CListViewHost *this, struct IShellFolder2 *a2, const ITEMIDLIST *a3)
{
  int Instance; // edi
  __int64 v6; // rdx
  _QWORD *v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 110);
  if ( Instance < 0 )
  {
    v6 = 436LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  v8 = (_QWORD *)((char *)this + 840);
  Instance = ((__int64 (__fastcall *)(struct IShellFolder2 *, GUID *, char *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (char *)this + 840);
  if ( Instance < 0 )
  {
    v6 = 437LL;
    goto LABEL_3;
  }
  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v8)(
    *v8,
    &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
    (char *)this + 848);
  (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v8)(
    *v8,
    &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
    (char *)this + 856);
  Instance = CSelectionManager_CreateInstance(*((HWND *)this + 108), (struct CSelectionManager **)this + 112);
  if ( Instance < 0 )
  {
    v6 = 444LL;
    goto LABEL_3;
  }
  Instance = CImageServicesSink::s_CreateInstance((struct CImageServicesSink **)this + 142);
  if ( Instance < 0 )
  {
    v6 = 445LL;
    goto LABEL_3;
  }
  v9 = IconLayoutEngine::Init(
         (CListViewHost *)((char *)this + 216),
         (struct IListControl *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BF,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
