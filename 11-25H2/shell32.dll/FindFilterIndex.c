/*
 * XREFs of ?FindFilterIndex@@YAJPEAPEAUIFilterCondition@@IAEBU_tagpropertykey@@PEAI@Z
 * Callers:
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall FindFilterIndex(
        struct IFilterCondition **a1,
        unsigned int a2,
        struct _tagpropertykey *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // eax
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+30h] [rbp-38h]

  *a4 = -1;
  v4 = 0;
  v5 = 0;
  v6 = -1;
  do
  {
    if ( v5 >= a2 )
    {
      break;
    }
    v13 = 0;
    v12 = 0LL;
    if ( (*(int (__fastcall **)(struct IFilterCondition *, __int128 *))(*(_QWORD *)a1[v5] + 80LL))(a1[v5], &v12) >= 0
      && a3->pid == v13
      && IsEqualGUID(a3, &v12) )
    {
      *a4 = v5;
    }
    v6 = *a4;
    ++v5;
  }
  while ( *a4 == -1 );
  if ( v6 == -1 )
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
