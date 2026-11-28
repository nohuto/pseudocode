/*
 * XREFs of ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x180421DF0
 * Callers:
 *     ?AddFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18041F060 (-AddFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18041F130 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180422438 (-_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1802C6CBC (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x1802CA1FC (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::_AddFolder(
        CResultsFolder *this,
        const ITEMIDLIST *a2,
        unsigned int *a3,
        struct IShellFolder *a4)
{
  __int64 v8; // rdx
  int matched; // ebx
  size_t v10; // r13
  void *v11; // rcx
  _QWORD *v12; // rsi
  int inserted; // eax
  __int64 v14; // rdx
  int v15; // edi
  void *p; // [rsp+60h] [rbp+8h] BYREF

  *a3 = -1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  p = 0LL;
  matched = CIDLTree::MatchOne((CResultsFolder *)((char *)this + 192), v8, a2, (__int64 *)&p);
  if ( matched < 0 )
  {
    p = 0LL;
    v10 = (int)ILGetSize(a2);
    matched = CTLocalAllocPolicy::Alloc(v11, 64, v10 + 13, &p);
    if ( matched >= 0 )
    {
      v12 = p;
      memcpy_0((char *)p + 8, a2, v10);
      if ( a4 )
      {
        *v12 = a4;
        ((void (__fastcall *)(struct IShellFolder *))a4->lpVtbl->AddRef)(a4);
      }
      inserted = DPA_InsertPtr(*((HDPA *)this + 19), 0x7FFFFFFF, v12);
      v15 = inserted;
      if ( inserted == -1 )
      {
        matched = -2147024882;
      }
      else
      {
        matched = CIDLTree::AddData(
                    (CResultsFolder *)((char *)this + 192),
                    v14,
                    (const struct _ITEMIDLIST_RELATIVE *)a2,
                    inserted);
        if ( matched >= 0 )
        {
          *a3 = v15;
          goto LABEL_12;
        }
        DPA_DeletePtr(*((HDPA *)this + 19), v15);
      }
      LocalFree(v12);
    }
  }
  else
  {
    *a3 = (unsigned int)p;
  }
LABEL_12:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  return (unsigned int)matched;
}
