/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18002B5DC
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18002ABF0 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     DCA_IsItemPresent @ 0x18002A9D8 (DCA_IsItemPresent.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x18002C430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  int v5; // ebx
  struct _DSA *v6; // rdi
  DWORD v7; // eax
  HKEY *v8; // rsi
  __int64 v9; // rbp
  IQueryAssociations *pqa; // [rsp+50h] [rbp-248h] BYREF
  HKEY rgKeys[64]; // [rsp+60h] [rbp-238h] BYREF

  v5 = 0;
  if ( a2 )
  {
    pqa = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, IQueryAssociations **))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &pqa);
    if ( v5 >= 0 )
    {
      v6 = DSA_Create(16, 4);
      if ( v6 )
      {
        v5 = 0;
        memset_0(rgKeys, 0, sizeof(rgKeys));
        v7 = SHGetAssocKeys(pqa, rgKeys, 0x40u);
        if ( v7 )
        {
          v8 = rgKeys;
          v9 = v7;
          do
          {
            _AddItemsFromKey(v6, *v8, L"shellex\\ContextMenuHandlers", 0LL, 0, 0LL, 0LL, 0, 0LL);
            RegCloseKey(*v8++);
            --v9;
          }
          while ( v9 );
        }
        *a3 = (unsigned int)DCA_IsItemPresent((__int64)v6, (_QWORD *)this + 11) != 0;
        DSA_Destroy(v6);
      }
      else
      {
        v5 = -2147024882;
      }
    }
    if ( pqa )
      ((void (__fastcall *)(IQueryAssociations *))pqa->lpVtbl->GetKey)(pqa);
  }
  else
  {
    *a3 = 0;
  }
  return (unsigned int)v5;
}
