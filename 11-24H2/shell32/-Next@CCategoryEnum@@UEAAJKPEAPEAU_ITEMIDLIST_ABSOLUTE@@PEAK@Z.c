/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1802D39D0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073370 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D47CC (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x1802D4B90 (-_IncludeCategory@CCategoryEnum@@AEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCategoryEnum::Next(CCategoryEnum *this, int a2, LPITEMIDLIST *a3, unsigned int *a4)
{
  __int64 v4; // rbx
  int IDList; // edi
  int *v9; // r14
  int v10; // r14d
  int *v11; // rsi
  int *v12; // r15
  _DWORD *v13; // rax
  int v14; // esi
  int v15; // r14d
  struct _DSA *v16; // rcx
  PVOID ItemPtr; // rax
  const ITEMIDLIST *v18; // rax
  unsigned int v19; // eax
  int v21; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  IDList = 1;
  if ( (*((_BYTE *)this + 84) & 0x20) != 0 && (v9 = (int *)*((_QWORD *)this + 19)) != 0LL )
    v10 = *v9;
  else
    v10 = 0;
  v21 = v10;
  v11 = (int *)((char *)this + 160);
  do
  {
    v12 = v11;
    if ( a2 == (_DWORD)v4 )
      break;
    v11 = (int *)((char *)this + 160);
    v12 = (int *)((char *)this + 160);
    if ( *((_DWORD *)this + 40) >= v10 )
      break;
    if ( (unsigned int)CCategoryEnum::_IncludeCategory((CCategoryEnum *)((char *)this - 8), *v11) )
    {
      IDList = CCategoryEnum::_CreateIDList(
                 (CCategoryEnum *)((char *)this - 8),
                 *v11,
                 0LL,
                 (struct _ITEMIDLIST_ABSOLUTE **)&a3[v4]);
      if ( IDList >= 0 )
        v4 = (unsigned int)(v4 + 1);
    }
    ++*v11;
  }
  while ( IDList >= 0 );
  if ( IDList < 0 )
    goto LABEL_27;
  if ( a2 == (_DWORD)v4 )
    goto LABEL_30;
  v13 = (_DWORD *)*((_QWORD *)this + 26);
  v14 = *v12 - v10;
  v15 = v13 ? *v13 : 0;
  do
  {
    if ( a2 == (_DWORD)v4 || v14 >= v15 )
      break;
    v16 = (struct _DSA *)*((_QWORD *)this + 26);
    v23 = 0LL;
    ItemPtr = DSA_GetItemPtr(v16, v14);
    IDList = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64 *))(**((_QWORD **)this + 5) + 32LL))(
               *((_QWORD *)this + 5),
               ItemPtr,
               &v23);
    if ( IDList >= 0 )
    {
      v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
      IDList = SHILCombine(*((const ITEMIDLIST **)this + 15), v18, (struct _ITEMIDLIST_ABSOLUTE **)&a3[v4]);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      v19 = v4 + 1;
      if ( IDList < 0 )
        v19 = v4;
      v4 = v19;
    }
    ++v14;
  }
  while ( IDList >= 0 );
  *v12 = v14 + v21;
  if ( IDList < 0 )
  {
LABEL_27:
    if ( (_DWORD)v4 )
    {
      do
      {
        ILFree(*a3++);
        --v4;
      }
      while ( v4 );
    }
    LODWORD(v4) = 0;
  }
  else if ( a2 != (_DWORD)v4 )
  {
    IDList = 1;
  }
LABEL_30:
  if ( a4 )
    *a4 = v4;
  return (unsigned int)IDList;
}
