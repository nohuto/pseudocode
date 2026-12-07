/*
 * XREFs of ExprOp1_32
 * Callers:
 *     ExprOp1
 * Callees:
 *     ValidateArgTypes
 *     ValidateTarget
 *     WriteObject
 */

__int64 __fastcall ExprOp1_32(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  int v5; // r8d
  unsigned int v6; // r10d
  unsigned int v7; // r9d
  int v8; // edx
  unsigned int v9; // r9d
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // eax
  bool v13; // zf
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  v16 = 0LL;
  result = ValidateArgTypes(a1, a2[10], 0, (__int64)"I");
  if ( !(_DWORD)result )
  {
    result = ValidateTarget(a1, a2[10] + 40LL, 135, (__int64)&v16);
    if ( !(_DWORD)result )
    {
      v5 = 0;
      if ( *(_DWORD *)(a2[7] + 8LL) != 128 )
      {
        if ( *(_DWORD *)(a2[7] + 8LL) == 129 )
        {
          v13 = !_BitScanReverse((unsigned int *)&v14, *(_DWORD *)(a2[10] + 16LL));
        }
        else
        {
          if ( *(_DWORD *)(a2[7] + 8LL) != 130 )
          {
            if ( *(_DWORD *)(a2[7] + 8LL) == 10331 )
            {
              v8 = 1;
              v9 = *(_DWORD *)(a2[10] + 16LL);
              if ( v9 )
              {
                do
                {
                  v10 = v9;
                  v11 = v9 & 0xF;
                  v9 >>= 4;
                  v12 = v8 * v11;
                  v8 *= 10;
                  v5 += v12;
                }
                while ( v10 >= 0x10 );
              }
            }
            else if ( *(_DWORD *)(a2[7] + 8LL) == 10587 )
            {
              v6 = 0;
              v7 = *(_DWORD *)(a2[10] + 16LL);
              do
              {
                if ( !v7 )
                {
                  break;
                }
                v5 |= (v7 % 0xA) << (4 * v6);
                v7 /= 0xAu;
                ++v6;
              }
              while ( v6 < 8 );
            }
            goto LABEL_20;
          }
          v13 = !_BitScanForward((unsigned int *)&v14, *(_DWORD *)(a2[10] + 16LL));
        }
        if ( !v13 )
        {
          v5 = v14 + 1;
        }
        goto LABEL_20;
      }
      v5 = ~*(_DWORD *)(a2[10] + 16LL);
LABEL_20:
      v15 = v16;
      *(_WORD *)(a2[11] + 2LL) = 1;
      *(_DWORD *)(a2[11] + 16LL) = v5;
      return WriteObject(a1, v15, a2[11]);
    }
  }
  return result;
}
