/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CCategoryEnum::Next(CCategoryEnum *this, int a2, LPITEMIDLIST *a3, unsigned int *a4)
{
  __int64 v4; // rbx
  int IDList; // edi
  int *v9; // r14
  int v10; // r14d
  int *v11; // rsi
  int *v12; // r15
  int v13; // eax
  _DWORD *v14; // rax
  int v15; // esi
  int v16; // r14d
  PVOID ItemPtr; // rax
  __int64 v18; // rcx
  const ITEMIDLIST *v19; // rax
  unsigned int v20; // eax
  int v22; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  IDList = 1;
  if ( (*((_BYTE *)this + 92) & 0x20) != 0 && (v9 = (int *)*((_QWORD *)this + 20)) != 0LL )
  {
    v10 = *v9;
  }
  else
  {
    v10 = 0;
  }
  v22 = v10;
  v11 = (int *)((char *)this + 168);
  do
  {
    v12 = v11;
    if ( a2 == (_DWORD)v4 )
    {
      break;
    }
    v11 = (int *)((char *)this + 168);
    v12 = (int *)((char *)this + 168);
    if ( *((_DWORD *)this + 42) >= v10 )
    {
      break;
    }
    LOBYTE(v13) = CCategoryEnum::_IncludeCategory((HDPA *)this, *v11);
    if ( v13 )
    {
      IDList = CCategoryEnum::_CreateIDList(this, *v11, (struct _ITEMID_CHILD **)&a3[v4], 0LL);
      if ( IDList >= 0 )
      {
        v4 = (unsigned int)(v4 + 1);
      }
    }
    ++*v11;
  }
  while ( IDList >= 0 );
  if ( IDList < 0 )
  {
    goto LABEL_27;
  }
  if ( a2 == (_DWORD)v4 )
  {
    goto LABEL_30;
  }
  v14 = (_DWORD *)*((_QWORD *)this + 27);
  v15 = *v12 - v10;
  v16 = v14 ? *v14 : 0;
  do
  {
    if ( a2 == (_DWORD)v4 || v15 >= v16 )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 27), v15);
    v18 = *((_QWORD *)this + 6);
    v24 = 0LL;
    IDList = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, ItemPtr, &v24);
    if ( IDList >= 0 )
    {
      v19 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
      IDList = SHILCloneFirst(v19, (struct _ITEMID_CHILD **)&a3[v4]);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      v20 = v4 + 1;
      if ( IDList < 0 )
      {
        v20 = v4;
      }
      v4 = v20;
    }
    ++v15;
  }
  while ( IDList >= 0 );
  *v12 = v15 + v22;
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
  {
    *a4 = v4;
  }
  return (unsigned int)IDList;
}
