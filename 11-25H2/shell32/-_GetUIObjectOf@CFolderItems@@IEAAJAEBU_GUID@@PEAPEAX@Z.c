/*
 * XREFs of ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805644E8
 * Callers:
 *     ?get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x1805649A0 (-get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180564250 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x1805648A0 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItems::_GetUIObjectOf(CFolderItems *this, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  struct _ITEMID_CHILD **v6; // rdi
  void *v7; // rcx
  int v8; // eax
  signed int v9; // ebx
  struct _ITEMID_CHILD **v10; // rbp
  __int64 v11; // rdx
  int v13; // [rsp+78h] [rbp+10h] BYREF
  int v14; // [rsp+7Ch] [rbp+14h]
  unsigned __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  void *v16; // [rsp+88h] [rbp+20h] BYREF

  v14 = HIDWORD(a2);
  *a3 = 0LL;
  v13 = 0;
  v5 = -2147467259;
  if ( (int)CFolderItems::get_Count(this, &v13) >= 0 && v13 )
  {
    v6 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v5 = ULongLongMult(v13, 8uLL, &v15);
    if ( v5 >= 0 )
    {
      v8 = CTLocalAllocPolicy::Alloc(v7, 64, v15, &v16);
      v6 = (struct _ITEMID_CHILD **)v16;
      v5 = v8;
    }
    if ( v6 )
    {
      v9 = 0;
      if ( v13 > 0 )
      {
        v10 = v6;
        do
          CFolderItems::_EnsureItem(this, v9++, v10++);
        while ( v9 < v13 );
      }
      v11 = *((_QWORD *)this + 10);
      if ( v11 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _ITEMID_CHILD **, GUID *, _QWORD, void **))(**(_QWORD **)(v11 + 104) + 80LL))(
               *(_QWORD *)(v11 + 104),
               *(_QWORD *)(v11 + 144),
               (unsigned int)v13,
               v6,
               &GUID_000214e4_0000_0000_c000_000000000046,
               0LL,
               a3);
      else
        v5 = -2147418113;
      LocalFree(v6);
    }
  }
  return (unsigned int)v5;
}
