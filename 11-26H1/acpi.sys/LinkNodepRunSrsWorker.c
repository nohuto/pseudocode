/*
 * XREFs of LinkNodepRunSrsWorker
 * Callers:
 *     LinkNodepRunSrsAsync
 * Callees:
 *     _ACPIInternalError
 *     _guard_dispatch_icall
 *     ACPIGet
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     memmove
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall LinkNodepRunSrsWorker(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v5; // edi
  int v6; // ecx
  int v7; // ecx
  __int64 *v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  char v11; // r10
  const void *v12; // r15
  unsigned __int16 v13; // di
  int v14; // r9d
  bool v15; // r14
  __int64 v16; // r8
  char v17; // r13
  char v18; // cl
  unsigned __int16 v19; // dx
  int v20; // r12d
  PVOID Pool2; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  char v24; // cl
  char *i; // rax
  __int64 *v26; // rbp
  __int64 v28; // [rsp+A0h] [rbp+8h]

  v28 = a1;
  v5 = a2;
  if ( a2 < 0 )
  {
LABEL_43:
    if ( *((_DWORD *)a4 + 9) )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))a4[10])(a1, (unsigned int)v5, 0LL, a4[11]);
    }
    ExFreePoolWithTag(a4, 0);
    return (unsigned int)v5;
  }
  _InterlockedAdd((volatile signed __int32 *)a4 + 9, 1u);
  v6 = *((_DWORD *)a4 + 8);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        ACPIInternalError(0x508EDuLL);
      }
LABEL_41:
      ExFreePoolWithTag((PVOID)a4[3], 0);
      v5 = 0;
LABEL_42:
      a1 = v28;
      goto LABEL_43;
    }
  }
  else
  {
    v8 = (__int64 *)*a4;
    *((_DWORD *)a4 + 8) = 1;
    v9 = ACPIGet(
           v8,
           1397903455,
           738263048,
           0LL,
           0,
           (__int64)&LinkNodepRunSrsWorker,
           (__int64)a4,
           (__int64)(a4 + 2),
           0LL);
    v5 = v9;
    if ( v9 == 259 )
    {
      return 259LL;
    }
    if ( v9 < 0 )
    {
      goto LABEL_42;
    }
  }
  v10 = a4[2];
  *((_DWORD *)a4 + 8) = 2;
  if ( !v10 )
  {
    v5 = -1073741772;
    goto LABEL_42;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xDu,
      (LPGUID)&WPP_27c747d966ad35cece80159593e08d4b_Traceguids,
      v10);
  }
  v11 = 0;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = a4[2];
  v17 = 0;
  while ( 1 )
  {
    v18 = *(_BYTE *)v16;
    if ( !*(_BYTE *)v16 )
    {
      break;
    }
    if ( *(char *)v16 < 0 )
    {
      v19 = *(_WORD *)(v16 + 1) + 3;
    }
    else
    {
      v19 = (v18 & 7) + 1;
      v18 &= 0x78u;
    }
    switch ( v18 )
    {
      case 120:
        v14 += v19;
        v15 = v19 > 1u;
        goto LABEL_25;
      case 32:
        v13 = v19;
        break;
      case -119:
        v13 = 9;
        v17 = 1;
        break;
      default:
        goto LABEL_23;
    }
    v12 = (const void *)v16;
    v14 += v13;
    v11 = 1;
LABEL_23:
    v16 += v19;
  }
LABEL_25:
  if ( !v11 )
  {
    ExFreePoolWithTag((PVOID)a4[2], 0);
    v5 = -1073741275;
    goto LABEL_42;
  }
  v20 = v14 + 1;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v14 + 1), 'ApcA');
  a4[3] = Pool2;
  if ( !Pool2 )
  {
    ExFreePoolWithTag((PVOID)a4[2], 0);
    v5 = -1073741670;
    goto LABEL_42;
  }
  memmove(Pool2, v12, v13);
  ExFreePoolWithTag((PVOID)a4[2], 0);
  v22 = a4[3];
  if ( v17 )
  {
    *(_BYTE *)(v22 + 4) = 1;
    *(_WORD *)(v22 + 1) = v13 - 3;
    *(_DWORD *)(v22 + 5) = *((_DWORD *)a4 + 2);
  }
  else
  {
    *(_WORD *)(v22 + 1) = 1 << *((_DWORD *)a4 + 2);
  }
  v23 = a4[3];
  *(_BYTE *)(v23 + v13) = 120;
  if ( v15 )
  {
    *(_BYTE *)(v23 + v13) = 121;
    v24 = 0;
    for ( i = (char *)a4[3]; *i != 121; ++i )
    {
      v24 = *i;
    }
    *(_BYTE *)(v23 + v13 + 1) = -v24;
  }
  v26 = AMLIGetNamedChild((__int64 *)*a4, 1397904223);
  if ( !v26 )
  {
    v5 = -1073741772;
    ExFreePoolWithTag((PVOID)a4[3], 0);
    goto LABEL_42;
  }
  a4[9] = a4[3];
  *((_WORD *)a4 + 21) = 3;
  *((_DWORD *)a4 + 16) = v20;
  v5 = AMLIAsyncEvalObject(v26, 0LL, 1, (__int64)(a4 + 5), &LinkNodepRunSrsWorker, (__int64)a4);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v26);
  if ( v5 != 259 )
  {
    if ( v5 >= 0 )
    {
      goto LABEL_41;
    }
    goto LABEL_42;
  }
  return 259LL;
}
