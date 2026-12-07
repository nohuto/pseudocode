/*
 * XREFs of HalpIommuCleanupPageTable
 * Callers:
 *     HalpIommuFreeDmaDomain
 * Callees:
 *     __security_check_cookie
 *     HalpMmAllocCtxFree
 *     memset_0
 */

void __fastcall HalpIommuCleanupPageTable(__int64 a1)
{
  __int64 v1; // rax
  int v3; // esi
  size_t v4; // r8
  void **v5; // r14
  _DWORD *v6; // rdi
  _DWORD *v7; // r15
  int v8; // edx
  char *v9; // r12
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  void *v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // [rsp+20h] [rbp-88h]
  _OWORD v18[3]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-50h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  memset(v18, 0, sizeof(v18));
  if ( v1 )
  {
    v3 = 0;
    v4 = 4LL * *(unsigned int *)(a1 + 24);
    *(_QWORD *)&v18[0] = v1;
    memset_0(v19, 0, v4);
    v5 = (void **)v18;
    v6 = v19;
    v7 = (_DWORD *)(a1 + 36);
    do
    {
      v8 = *(_DWORD *)(a1 + 28);
      v9 = (char *)*v5;
      v10 = (unsigned int)(1 << *v7);
      v11 = (__int64)*v5 + (1 << *v7 << v8);
      v12 = *(_DWORD *)(a1 + 24) - 1;
      v17 = v11;
      if ( v3 == v12 )
      {
        memset_0(v9, 0, v10 << v8);
        HalpMmAllocCtxFree(v13, (__int64)v9);
      }
      else
      {
        v14 = 0LL;
        do
        {
          v15 = (unsigned int)*v6;
          if ( (unsigned int)v15 >= (unsigned int)v10 )
          {
            break;
          }
          v14 = *(void **)(v11 + 8 * v15);
          LODWORD(v15) = v15 + 1;
          *v6 = v15;
        }
        while ( !v14 );
        if ( v14 )
        {
          v16 = (unsigned int)(v15 - 1);
          memset_0(&v9[(_DWORD)v16 << v8], 0, 1LL << v8);
          ++v3;
          ++v7;
          ++v6;
          *(_QWORD *)(v17 + 8 * v16) = 0LL;
          *++v5 = v14;
          continue;
        }
        HalpMmAllocCtxFree(v11, (__int64)v9);
        *v6 = 0;
      }
      --v3;
      --v7;
      --v6;
      --v5;
    }
    while ( v3 >= 0 );
  }
}
