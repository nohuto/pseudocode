/*
 * XREFs of ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1801BD4E4
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802A2430 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803AFAB0 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     DPA_Sort @ 0x18011F6F8 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PopulateSortedListFromIEnumAssocHandlers(__int64 a1, struct _DPA **a2)
{
  unsigned int v4; // edi
  HDPA v5; // rax
  int v6; // eax
  struct _DPA *v7; // rcx
  void *p; // [rsp+30h] [rbp-18h] BYREF

  v4 = -2147024809;
  if ( !*a2 )
  {
    v4 = -2147024882;
    v5 = DPA_Create(16);
    *a2 = v5;
    if ( v5 )
    {
      v4 = 0;
      p = 0LL;
      while ( 1 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &p);
        v7 = *a2;
        if ( v6 )
          break;
        if ( DPA_InsertPtr(v7, 0x7FFFFFFF, p) != -1 )
          p = 0LL;
      }
      if ( v7 )
        DPA_Sort(v7, (PFNDACOMPARE)CompareIAssocHandlerByUIName, 0LL);
      if ( p )
        (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
    }
  }
  return v4;
}
