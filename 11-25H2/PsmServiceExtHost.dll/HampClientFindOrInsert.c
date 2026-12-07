/*
 * XREFs of ?HampClientFindOrInsert@@YAXPEAU_HAM_CLIENT_CONTEXT@@PEAPEAU1@@Z
 * Callers:
 *     ?HampClientCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     CemRcTableFindOrInsertEx
 */

void __fastcall HampClientFindOrInsert(struct _HAM_CLIENT_CONTEXT *a1, struct _HAM_CLIENT_CONTEXT **a2)
{
  int v4; // [rsp+20h] [rbp-38h]
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( *((_WORD *)a1 + 110) )
  {
    *(_QWORD *)&v5 = (char *)a1 + 220;
    DWORD2(v5) = *((_DWORD *)a1 + 42);
  }
  else
  {
    v6 = *((_QWORD *)a1 + 19);
  }
  CemRcTableFindOrInsertEx(
    *((PRTL_RB_TREE *)a1 + 4),
    (__int64)&v5,
    (__int64 (__fastcall *)(__int64, unsigned __int64))HampClientCompareByLookupKey,
    (_RTL_BALANCED_NODE *)a1,
    v4,
    (_RTL_BALANCED_NODE **)&v7);
  if ( a1 == (struct _HAM_CLIENT_CONTEXT *)v7 && _InterlockedIncrement64((volatile signed __int64 *)a1 + 3) <= 1 )
  {
    __fastfail(0xEu);
  }
  *a2 = (struct _HAM_CLIENT_CONTEXT *)v7;
}
