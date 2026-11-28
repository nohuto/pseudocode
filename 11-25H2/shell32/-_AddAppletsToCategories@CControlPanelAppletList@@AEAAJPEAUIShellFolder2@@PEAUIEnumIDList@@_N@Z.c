/*
 * XREFs of ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x18000E274
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1801963C4 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x18049329C (-LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z.c)
 * Callees:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x18000E668 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800A85D4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_Sort @ 0x180119420 (DSA_Sort.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x18021D824 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelAppletList::_AddAppletsToCategories(
        RTL_SRWLOCK *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3,
        char a4)
{
  unsigned int v8; // r14d
  const struct _tagpropertykey *v9; // r8
  unsigned int v10; // ecx
  __int64 i; // rdi
  unsigned __int64 v12; // rdx
  struct _DSA *Ptr; // rcx
  int v14; // edi
  HDSA *v15; // rsi
  unsigned int v17; // [rsp+20h] [rbp-60h]
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-48h] BYREF
  int v20; // [rsp+3Ch] [rbp-44h] BYREF
  int v21; // [rsp+40h] [rbp-40h] BYREF
  int v22[12]; // [rsp+48h] [rbp-38h] BYREF

  pidl = 0LL;
  v21 = 0;
  v8 = 1;
  while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPITEMIDLIST *, int *))a3->lpVtbl->Next)(
             a3,
             1LL,
             &pidl,
             &v21) )
  {
    v8 = 0;
    v19 = 0;
    if ( GetInt32ArrayProperty(a2, (const struct _ITEMID_CHILD *)pidl, v9, v22, v17, &v19) >= 0 && v19 )
    {
      if ( a4 )
        AcquireSRWLockExclusive(this + 3);
      v20 = -1;
      if ( CControlPanelItemListBase::AppendItem(
             (CControlPanelItemListBase *)this,
             a2,
             (struct _ITEMID_CHILD *)pidl,
             &v20) >= 0 )
      {
        v10 = v19;
        for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
        {
          v12 = v22[i];
          if ( (_DWORD)v12 && v12 < 0xC )
          {
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&this[v12 + 4], &v20);
            v10 = v19;
          }
        }
        CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&this[4], &v20);
      }
      if ( a4 )
        ReleaseSRWLockExclusive(this + 3);
    }
    ILFree(pidl);
  }
  Ptr = (struct _DSA *)this[4].Ptr;
  if ( Ptr )
    DSA_Sort(Ptr, CControlPanelAppletList::s_SortAppletsAlphabetically, (LPARAM)this);
  v14 = 1;
  v15 = (HDSA *)&this[5];
  do
  {
    if ( v14 != 4 && (unsigned int)(v14 - 10) > 1 )
    {
      LODWORD(this[16].Ptr) = v14;
      if ( *v15 )
        DSA_Sort(*v15, CControlPanelAppletList::s_SortAppletsInCategory, (LPARAM)this);
    }
    ++v14;
    ++v15;
  }
  while ( v14 < 12 );
  return v8;
}
