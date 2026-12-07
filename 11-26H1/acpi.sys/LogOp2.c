/*
 * XREFs of LogOp2
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     LogOp2_32
 *     ValidateArgTypes
 */

__int64 __fastcall LogOp2(__int64 a1, _QWORD *a2)
{
  __int64 v5; // rdx
  int v6; // edi
  int v7; // ecx
  __int64 v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // [rsp+40h] [rbp+18h] BYREF

  v26 = 0;
  if ( !ghGetAcpiTableVersion )
  {
    return LogOp2_32(a1, a2);
  }
  ghGetAcpiTableVersion(1413763908LL, &v26);
  if ( v26 < 2 )
  {
    return LogOp2_32(a1, a2);
  }
  v5 = a2[10];
  if ( *(_WORD *)(v5 + 2) != 1 || *(_WORD *)(v5 + 42) != 1 )
  {
    return LogOp2_32(a1, a2);
  }
  v6 = ValidateArgTypes(a1, v5, 1, (__int64)"II");
  if ( v6 >= 0 )
  {
    v7 = *(_DWORD *)(a2[7] + 8LL);
    if ( v7 == 147 )
    {
      v8 = a2[10];
      v9 = a2 + 11;
      v10 = *(_QWORD *)(v8 + 16);
      v11 = *(_QWORD *)(v8 + 56);
      *(_WORD *)(*v9 + 2LL) = 1;
      if ( v10 == v11 )
      {
        goto LABEL_21;
      }
LABEL_15:
      v16 = 0LL;
LABEL_16:
      *(_QWORD *)(*v9 + 16LL) = v16;
      return (unsigned int)v6;
    }
    v12 = v7 - 144;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 3;
        if ( v14 )
        {
          if ( v14 != 1 )
          {
LABEL_14:
            v15 = a2[11];
            v9 = a2 + 11;
            *(_WORD *)(v15 + 2) = 1;
            goto LABEL_15;
          }
          v19 = a2[10];
          v9 = a2 + 11;
          v20 = *(_QWORD *)(v19 + 16);
          v21 = *(_QWORD *)(v19 + 56);
          *(_WORD *)(*v9 + 2LL) = 1;
          if ( v20 >= v21 )
          {
            goto LABEL_15;
          }
        }
        else
        {
          v22 = a2[10];
          v9 = a2 + 11;
          v23 = *(_QWORD *)(v22 + 16);
          v24 = *(_QWORD *)(v22 + 56);
          *(_WORD *)(*v9 + 2LL) = 1;
          if ( v23 <= v24 )
          {
            goto LABEL_15;
          }
        }
LABEL_21:
        v26 = 0;
        if ( ghGetAcpiTableVersion && (ghGetAcpiTableVersion(1413763908LL, &v26), v26 >= 2) )
        {
          v16 = -1LL;
        }
        else
        {
          v16 = 0xFFFFFFFFLL;
        }
        goto LABEL_16;
      }
      v25 = a2[10];
      if ( !*(_QWORD *)(v25 + 16) && !*(_QWORD *)(v25 + 56) )
      {
        goto LABEL_14;
      }
    }
    else
    {
      v17 = a2[10];
      if ( !*(_QWORD *)(v17 + 16) || !*(_QWORD *)(v17 + 56) )
      {
        goto LABEL_14;
      }
    }
    v18 = a2[11];
    v9 = a2 + 11;
    *(_WORD *)(v18 + 2) = 1;
    goto LABEL_21;
  }
  return (unsigned int)v6;
}
