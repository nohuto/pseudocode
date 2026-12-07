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
  bool v6; // si
  int v7; // ebp
  int v8; // ecx
  __int64 v9; // rdi
  __int64 v10; // rdi
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = 0;
  if ( !ghGetAcpiTableVersion )
  {
    return LogOp2_32(a1, a2);
  }
  ghGetAcpiTableVersion(1413763908LL, &v16);
  if ( v16 < 2 )
  {
    return LogOp2_32(a1, a2);
  }
  v5 = a2[10];
  if ( *(_WORD *)(v5 + 2) != 1 || *(_WORD *)(v5 + 42) != 1 )
  {
    return LogOp2_32(a1, a2);
  }
  v6 = 0;
  v7 = ValidateArgTypes(a1, v5, 1, "II");
  if ( v7 >= 0 )
  {
    v8 = *(_DWORD *)(a2[7] + 8LL);
    if ( v8 == 147 )
    {
      v6 = *(_QWORD *)(a2[10] + 16LL) == *(_QWORD *)(a2[10] + 56LL);
    }
    else
    {
      v11 = v8 - 144;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 3;
          if ( v13 )
          {
            if ( v13 == 1 )
            {
              v6 = *(_QWORD *)(a2[10] + 16LL) < *(_QWORD *)(a2[10] + 56LL);
            }
          }
          else
          {
            v6 = *(_QWORD *)(a2[10] + 16LL) > *(_QWORD *)(a2[10] + 56LL);
          }
        }
        else
        {
          v15 = a2[10];
          if ( !*(_QWORD *)(v15 + 16) && !*(_QWORD *)(v15 + 56) )
          {
            *(_WORD *)(a2[11] + 2LL) = 1;
            goto LABEL_10;
          }
          v6 = 1;
        }
      }
      else
      {
        v14 = a2[10];
        if ( *(_QWORD *)(v14 + 16) && *(_QWORD *)(v14 + 56) )
        {
          v9 = 1LL;
          *(_WORD *)(a2[11] + 2LL) = 1;
          goto LABEL_21;
        }
      }
    }
    v9 = 1LL;
    *(_WORD *)(a2[11] + 2LL) = 1;
    if ( !v6 )
    {
LABEL_10:
      v10 = 0LL;
LABEL_11:
      *(_QWORD *)(a2[11] + 16LL) = v10;
      return (unsigned int)v7;
    }
LABEL_21:
    v16 = 0;
    if ( ghGetAcpiTableVersion )
    {
      ghGetAcpiTableVersion(1413763908LL, &v16);
      if ( v16 >= 2 )
      {
        v9 = 0LL;
      }
    }
    v10 = (v9 << 32) - 1;
    goto LABEL_11;
  }
  return (unsigned int)v7;
}
