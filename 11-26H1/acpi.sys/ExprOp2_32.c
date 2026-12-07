/*
 * XREFs of ExprOp2_32
 * Callers:
 *     ExprOp2
 * Callees:
 *     ValidateArgTypes
 *     ValidateTarget
 *     WriteObject
 */

__int64 __fastcall ExprOp2_32(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  unsigned int v12; // ecx
  int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  __int64 v18; // rdx
  unsigned int v19; // ecx
  __int64 v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // [rsp+38h] [rbp+10h] BYREF

  v22 = 0LL;
  result = ValidateArgTypes(a1, a2[10], 0, (__int64)"II");
  if ( (int)result >= 0 )
  {
    result = ValidateTarget(a1, a2[10] + 80LL, 135, (__int64)&v22);
    if ( (int)result >= 0 )
    {
      *(_WORD *)(a2[11] + 2LL) = 1;
      v5 = *(_DWORD *)(a2[7] + 8LL);
      if ( v5 == 123 )
      {
        v7 = *(_DWORD *)(a2[10] + 16LL) & *(_DWORD *)(a2[10] + 56LL);
        goto LABEL_7;
      }
      if ( v5 <= 0x7B )
      {
        v6 = v5 - 114;
        if ( !v6 )
        {
          v7 = *(_DWORD *)(a2[10] + 16LL) + *(_DWORD *)(a2[10] + 56LL);
LABEL_7:
          *(_DWORD *)(a2[11] + 16LL) = v7;
          return WriteObject(a1, v22, a2[11]);
        }
        v8 = v6 - 2;
        if ( !v8 )
        {
          v13 = *(_DWORD *)(a2[10] + 16LL) - *(_DWORD *)(a2[10] + 56LL);
          goto LABEL_15;
        }
        v9 = v8 - 3;
        if ( !v9 )
        {
          v7 = *(_DWORD *)(a2[10] + 16LL) * *(_DWORD *)(a2[10] + 56LL);
          goto LABEL_7;
        }
        v10 = v9 - 2;
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            return WriteObject(a1, v22, a2[11]);
          }
          v18 = a2[10];
          v19 = *(_DWORD *)(v18 + 56);
          if ( v19 < 0x20 )
          {
            v13 = *(_DWORD *)(v18 + 16) >> v19;
            goto LABEL_15;
          }
        }
        else
        {
          v11 = a2[10];
          v12 = *(_DWORD *)(v11 + 56);
          if ( v12 < 0x20 )
          {
            v13 = *(_DWORD *)(v11 + 16) << v12;
            goto LABEL_15;
          }
        }
        v13 = 0;
        goto LABEL_15;
      }
      v14 = v5 - 124;
      if ( !v14 )
      {
        v7 = ~(*(_DWORD *)(a2[10] + 16LL) & *(_DWORD *)(a2[10] + 56LL));
        goto LABEL_7;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            if ( v17 != 6 )
            {
              return WriteObject(a1, v22, a2[11]);
            }
            v20 = a2[10];
            v21 = *(_DWORD *)(v20 + 56);
            if ( !v21 )
            {
              *(_DWORD *)(a2[11] + 16LL) = 0;
              return WriteObject(a1, v22, a2[11]);
            }
            v13 = *(_DWORD *)(v20 + 16) % v21;
          }
          else
          {
            v13 = *(_DWORD *)(a2[10] + 16LL) ^ *(_DWORD *)(a2[10] + 56LL);
          }
        }
        else
        {
          v13 = ~(*(_DWORD *)(a2[10] + 16LL) | *(_DWORD *)(a2[10] + 56LL));
        }
      }
      else
      {
        v13 = *(_DWORD *)(a2[10] + 16LL) | *(_DWORD *)(a2[10] + 56LL);
      }
LABEL_15:
      *(_DWORD *)(a2[11] + 16LL) = v13;
      return WriteObject(a1, v22, a2[11]);
    }
  }
  return result;
}
