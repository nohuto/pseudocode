/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802D5420
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800BF220 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D604C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x1802D6410 (-_IncludeCategory@CCategoryEnum@@AEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  PVOID ItemPtr; // rax
  __int64 v17; // rcx
  const ITEMIDLIST *v18; // rax
  unsigned int v19; // eax
  int v21; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  IDList = 1;
  if ( (*((_BYTE *)this + 92) & 0x20) != 0 && (v9 = (int *)*((_QWORD *)this + 20)) != 0LL )
    v10 = *v9;
  else
    v10 = 0;
  v21 = v10;
  v11 = (int *)((char *)this + 168);
  do
  {
    v12 = v11;
    if ( a2 == (_DWORD)v4 )
      break;
    v11 = (int *)((char *)this + 168);
    v12 = (int *)((char *)this + 168);
    if ( *((_DWORD *)this + 42) >= v10 )
      break;
    if ( (unsigned int)CCategoryEnum::_IncludeCategory(this, *v11) )
    {
      IDList = CCategoryEnum::_CreateIDList(this, *v11, (struct _ITEMID_CHILD **)&a3[v4], 0LL);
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
  v13 = (_DWORD *)*((_QWORD *)this + 27);
  v14 = *v12 - v10;
  v15 = v13 ? *v13 : 0;
  do
  {
    if ( a2 == (_DWORD)v4 || v14 >= v15 )
      break;
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 27), v14);
    v17 = *((_QWORD *)this + 6);
    v23 = 0LL;
    IDList = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v17 + 32LL))(v17, ItemPtr, &v23);
    if ( IDList >= 0 )
    {
      v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
      IDList = SHILCloneFirst(v18, (struct _ITEMID_CHILD **)&a3[v4]);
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
