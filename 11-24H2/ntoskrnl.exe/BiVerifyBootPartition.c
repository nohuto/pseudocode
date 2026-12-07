/*
 * XREFs of BiVerifyBootPartition
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiGetNtPartitionPath
 * Callees:
 *     BiConvertBootEnvironmentDeviceToNt
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_1807454522__private_IsEnabledDeviceUsageNoInline
 *     Feature_3201012024__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall BiVerifyBootPartition(int *a1, _QWORD *a2, _QWORD *a3, int **a4, _QWORD *a5, unsigned int *a6)
{
  int **v7; // rdi
  _QWORD *v8; // r14
  _DWORD *v9; // r13
  unsigned int v10; // r15d
  int v11; // eax
  _DWORD *v12; // r12
  char *v13; // rbp
  int *v14; // rsi
  __int64 v15; // rax
  unsigned int v16; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  int v18; // ebx
  int v19; // eax
  _DWORD *v20; // rdi
  unsigned __int64 v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // rax
  char *v25; // r14
  __int64 v26; // rax
  __int64 v27; // rbx
  size_t v28; // rbx
  unsigned int v29; // edi
  char *Pool2; // rax
  PVOID P; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v33; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v34; // [rsp+98h] [rbp+10h]
  _QWORD *v35; // [rsp+A0h] [rbp+18h]
  int **v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v35 = a3;
  v34 = a2;
  v7 = a4;
  v8 = a3;
  v33 = 0;
  v9 = 0LL;
  P = 0LL;
  v10 = 0;
  v11 = *a1;
  v12 = 0LL;
  v13 = 0LL;
  if ( *a1 == 2 )
  {
    v12 = a1 + 4;
    v14 = a1 + 8;
LABEL_9:
    v16 = 32;
    goto LABEL_18;
  }
  if ( v11 == 6 )
  {
    v9 = a1 + 4;
LABEL_8:
    v14 = v9 + 4;
    goto LABEL_9;
  }
  if ( v11 == 10 )
  {
    v15 = (unsigned int)a1[9];
    if ( *(int *)((char *)a1 + v15 + 16) == 6 )
    {
      v9 = (int *)((char *)a1 + v15 + 32);
      goto LABEL_8;
    }
    return (unsigned int)-1073741811;
  }
  if ( v11 != 8 || !a1[6] )
  {
    return (unsigned int)-1073741811;
  }
  IsEnabledDeviceUsageNoInline = Feature_1807454522__private_IsEnabledDeviceUsageNoInline();
  v16 = a1[6] + 16;
  if ( IsEnabledDeviceUsageNoInline
    && (v16 < 0x10 || a1[6] + 20 < (unsigned int)(a1[6] + 16) || a1[2] < (unsigned int)(a1[6] + 20)) )
  {
    goto LABEL_16;
  }
  v14 = (int *)((char *)a1 + v16);
LABEL_18:
  v19 = *v14;
  if ( !*v14 )
  {
    goto LABEL_42;
  }
  if ( v19 != 6 )
  {
    if ( v19 != 7 )
    {
      goto LABEL_16;
    }
LABEL_42:
    v18 = 0;
    if ( v34 )
    {
      *v34 = v9;
    }
    if ( v8 )
    {
      *v8 = v12;
    }
    if ( v7 )
    {
      *v7 = v14;
    }
    if ( a6 )
    {
      *a6 = v10;
    }
    if ( a5 )
    {
      *a5 = v13;
      v13 = 0LL;
    }
    goto LABEL_52;
  }
  v10 = v16 + 24;
  v20 = (int *)((char *)a1 + v16 + 24);
  if ( (unsigned int)Feature_3201012024__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v10 + 36 < v10 )
    {
      goto LABEL_16;
    }
    LODWORD(v21) = a1[2];
    if ( (unsigned int)v21 < v10 + 36 )
    {
      goto LABEL_16;
    }
    v22 = v20[2];
    v23 = v22 + v10;
    if ( v22 + v10 < v22 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v21 = (unsigned int)a1[2];
    if ( v21 < (unsigned __int64)(v10 + 20) + 16 )
    {
      goto LABEL_16;
    }
    v23 = v10 + v20[2];
  }
  if ( (unsigned int)v21 >= v23 && !*v20 && v20[4] == 5 )
  {
    v18 = BiConvertBootEnvironmentDeviceToNt((_DWORD)v20, 0, 0, (unsigned int)&P, (__int64)&v33);
    if ( v18 < 0 )
    {
      goto LABEL_52;
    }
    if ( v33 >= 0x2E && *(_DWORD *)P == 3 )
    {
      v24 = *((unsigned int *)P + 5);
      if ( *(_DWORD *)((char *)P + v24) == 2 )
      {
        v25 = (char *)P + v24;
        v26 = -1LL;
        v27 = -1LL;
        do
        {
          ++v27;
        }
        while ( *(_WORD *)&v25[2 * v27 + 20] );
        v28 = (unsigned int)(2 * v27);
        do
        {
          ++v26;
        }
        while ( *((_WORD *)P + v26 + 12) );
        v29 = 2 * v26 + 2;
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v29 + (unsigned int)v28, 'KDCB');
        v13 = Pool2;
        if ( !Pool2 )
        {
          v18 = -1073741801;
          goto LABEL_52;
        }
        memmove(Pool2, v25 + 20, v28);
        memmove(&v13[v28], (char *)P + 24, v29);
        v7 = v36;
        v8 = v35;
        goto LABEL_42;
      }
    }
  }
LABEL_16:
  v18 = -1073741811;
LABEL_52:
  if ( P )
  {
    ExFreePoolWithTag(P, 'KDCB');
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'KDCB');
  }
  return (unsigned int)v18;
}
