/*
 * XREFs of ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DCA_IsItemPresent
 *     DSA_Create
 *     DSA_Destroy
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerCommandStateOverIContextMenu::_IsHandlerAvailable(
        CExplorerCommandStateOverIContextMenu *this,
        struct IShellItemArray *a2,
        bool *a3)
{
  int v5; // ebx
  int *v6; // rdi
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
      v6 = (int *)DSA_Create(16, 4);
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
        DSA_Destroy((HDSA)v6);
      }
      else
      {
        v5 = -2147024882;
      }
    }
    if ( pqa )
    {
      ((void (__fastcall *)(IQueryAssociations *))pqa->lpVtbl->GetKey)(pqa);
    }
  }
  else
  {
    *a3 = 0;
  }
  return (unsigned int)v5;
}
