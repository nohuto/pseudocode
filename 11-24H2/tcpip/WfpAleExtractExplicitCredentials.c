/*
 * XREFs of WfpAleExtractExplicitCredentials @ 0x1401269C8
 * Callers:
 *     WfpAlepSetSecurity @ 0x140162868 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall WfpAleExtractExplicitCredentials(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  void *v7; // rbx
  _QWORD *v8; // r14
  void *v9; // rsi
  void *v10; // r15
  size_t v11; // r13
  __int64 v12; // rdi
  size_t v13; // r12
  __int64 v14; // rcx
  size_t v15; // r14
  char *v16; // r15
  void *v17; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  void *v21; // [rsp+20h] [rbp-20h] BYREF
  void *v22; // [rsp+28h] [rbp-18h] BYREF
  void *v23[2]; // [rsp+30h] [rbp-10h] BYREF

  v7 = 0LL;
  v8 = a7;
  v9 = 0LL;
  v10 = 0LL;
  v11 = a3;
  v12 = 0LL;
  v13 = a2;
  *a5 = 0LL;
  *a7 = 0LL;
  v14 = a3 + 2;
  v21 = 0LL;
  v22 = 0LL;
  *a6 = 0LL;
  v23[0] = 0LL;
  if ( !a2 )
  {
    v15 = 0LL;
    goto LABEL_3;
  }
  v19 = WfpPoolAllocNonPaged(a2 + 2, 0x69436C41u, (__int64 *)&v21);
  v9 = v21;
  v12 = v19;
  if ( !v19 )
  {
    v15 = v13;
    memmove(v21, a1, v13);
    v14 = (unsigned int)(v11 + 2);
    *a5 = v9;
LABEL_3:
    if ( (_DWORD)v11 )
    {
      v20 = WfpPoolAllocNonPaged(v14, 0x69436C41u, (__int64 *)&v22);
      v7 = v22;
      v12 = v20;
      if ( v20 )
      {
LABEL_18:
        v8 = a7;
        goto LABEL_12;
      }
      v16 = a1;
      memmove(v22, &a1[2 * (v15 >> 1)], v11);
      *a6 = v7;
    }
    else
    {
      v16 = a1;
    }
    if ( !a4 )
      return v12;
    v12 = WfpPoolAllocNonPaged(a4 + 2, 0x69436C41u, (__int64 *)v23);
    if ( !v12 )
    {
      v17 = v23[0];
      memmove(v23[0], &v16[2 * ((unsigned __int64)(unsigned int)(v13 + v11) >> 1)], a4);
      *a7 = v17;
      return v12;
    }
    v10 = v23[0];
    goto LABEL_18;
  }
LABEL_12:
  if ( v9 )
  {
    WfpPoolFree(&v21);
    *a5 = 0LL;
  }
  if ( v7 )
  {
    WfpPoolFree(&v22);
    *a6 = 0LL;
  }
  if ( v10 )
  {
    WfpPoolFree(v23);
    *v8 = 0LL;
  }
  if ( v12 )
    WfpReportError(v12, (int)"WfpAleExtractExplicitCredentials");
  return v12;
}
