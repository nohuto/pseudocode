/*
 * XREFs of ACPIRegReadEntireAcpiTable
 * Callers:
 *     ACPIRegReadAMLRegistryEntry
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     OSReadRegValue
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ACPIRegReadEntireAcpiTable(void *a1, const void **a2)
{
  _DWORD *v2; // rdi
  void *v4; // rsi
  char *Pool2; // rbx
  unsigned int v7; // ebp
  int v8; // edi
  unsigned int v9; // r14d
  __int64 i; // rsi
  int v11; // eax
  _DWORD *v12; // r13
  unsigned int v13; // ebp
  PVOID v14; // rax
  PVOID v15; // r12
  unsigned int v16; // ecx
  unsigned int v17; // r12d
  char *v18; // rax
  char *v19; // rbp
  unsigned int v20; // [rsp+30h] [rbp-68h]
  char v21[4]; // [rsp+34h] [rbp-64h] BYREF
  int v22; // [rsp+38h] [rbp-60h]
  void *v23; // [rsp+40h] [rbp-58h]
  char pszDest[16]; // [rsp+48h] [rbp-50h] BYREF

  v2 = *a2;
  v4 = a1;
  v23 = a1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4000uLL, 'BpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v7 = v2[1];
  v8 = 0;
  v20 = v7;
LABEL_4:
  v22 = v8;
  RtlStringCchPrintfA(pszDest, 9uLL, "%08lx", v8);
  *(_DWORD *)v21 = 0x4000;
  if ( (int)OSReadRegValue(pszDest, v4, Pool2, (unsigned int *)v21) < 0 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 0LL;
  }
  else
  {
    v9 = *(_DWORD *)v21;
    if ( *(_DWORD *)v21 >= 8u )
    {
      for ( i = 0LL; ; i = (unsigned int)(*(_DWORD *)&Pool2[i + 4] + 8 + i) )
      {
        if ( (unsigned int)i >= v9 )
        {
          v4 = v23;
          v8 = v22 + 1;
          goto LABEL_4;
        }
        v11 = *(_DWORD *)&Pool2[i + 4];
        v12 = *a2;
        v13 = *(_DWORD *)&Pool2[i];
        if ( v11 )
        {
          v17 = v11 + v13;
          if ( v11 + v13 <= v20 )
          {
            v19 = (char *)*a2;
          }
          else
          {
            v18 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'tpcA');
            v19 = v18;
            if ( !v18 )
            {
LABEL_21:
              ExFreePoolWithTag(Pool2, 0);
              return 3221225626LL;
            }
            v20 = v17;
            memmove(v18, *a2, (unsigned int)v12[1]);
            ExFreePoolWithTag((PVOID)*a2, 0);
            *a2 = v19;
          }
          memmove(&v19[*(unsigned int *)&Pool2[i]], &Pool2[(unsigned int)i + 8], *(unsigned int *)&Pool2[i + 4]);
        }
        else if ( v13 != v12[1] )
        {
          v14 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'tpcA');
          v15 = v14;
          if ( !v14 )
          {
            goto LABEL_21;
          }
          v16 = *(_DWORD *)&Pool2[i];
          v20 = v13;
          if ( v16 >= v12[1] )
          {
            v16 = v12[1];
          }
          memmove(v14, *a2, v16);
          ExFreePoolWithTag((PVOID)*a2, 0);
          *a2 = v15;
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x23u,
        (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
        *(_DWORD *)v21);
    }
    ExFreePoolWithTag(Pool2, 0);
    return 3221225473LL;
  }
}
