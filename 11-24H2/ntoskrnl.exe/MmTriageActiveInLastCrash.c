/*
 * XREFs of MmTriageActiveInLastCrash
 * Callers:
 *     VfTriageSystem
 * Callees:
 *     TriageGetBugcheckData
 *     TriagepVerifyDump
 */

__int64 __fastcall MmTriageActiveInLastCrash(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  _DWORD *v3; // rdi
  char *v4; // rax
  char *v5; // rcx
  int v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 240);
  v2 = 0;
  if ( !v1 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)v1 < 0x1130u )
  {
    return 0LL;
  }
  v3 = *(_DWORD **)(v1 + 40);
  if ( (int)TriageGetBugcheckData((__int64)v3, &v7, &v8, &v9, &v10, v11) < 0 )
  {
    return 0LL;
  }
  if ( !TriagepVerifyDump(v3) )
  {
    return 0LL;
  }
  v4 = (char *)v3 + (unsigned int)TriageImagePageSize;
  if ( !v4 )
  {
    return 0LL;
  }
  v5 = (char *)v3 + *((unsigned int *)v4 + 5);
  if ( !v5 )
  {
    return 0LL;
  }
  LOBYTE(v2) = *((_DWORD *)v5 + 3) != 0;
  return v2;
}
