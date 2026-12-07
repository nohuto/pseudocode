/*
 * XREFs of ExprOp1_64
 * Callers:
 *     ExprOp1
 * Callees:
 *     ValidateArgTypes
 *     ValidateTarget
 *     WriteObject
 */

__int64 __fastcall ExprOp1_64(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int v7; // r10d
  unsigned __int64 v8; // r9
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = 0LL;
  result = ValidateArgTypes(a1, a2[10], 0, (__int64)"I");
  if ( !(_DWORD)result )
  {
    result = ValidateTarget(a1, a2[10] + 40LL, 135, (__int64)&v15);
    if ( !(_DWORD)result )
    {
      v5 = 0LL;
      if ( *(_DWORD *)(a2[7] + 8LL) == 128 )
      {
        v5 = ~*(_QWORD *)(a2[10] + 16LL);
LABEL_5:
        v6 = v15;
        *(_WORD *)(a2[11] + 2LL) = 1;
        *(_QWORD *)(a2[11] + 16LL) = v5;
        return WriteObject(a1, v6, a2[11]);
      }
      if ( *(_DWORD *)(a2[7] + 8LL) == 129 )
      {
        v9 = !_BitScanReverse64((unsigned __int64 *)&v10, *(_QWORD *)(a2[10] + 16LL));
      }
      else
      {
        if ( *(_DWORD *)(a2[7] + 8LL) != 130 )
        {
          if ( *(_DWORD *)(a2[7] + 8LL) == 10331 )
          {
            v11 = 1LL;
            v12 = *(_QWORD *)(a2[10] + 16LL);
            if ( v12 )
            {
              do
              {
                v13 = v12;
                v14 = v12 & 0xF;
                v12 >>= 4;
                v5 += v11 * v14;
                v11 *= 10LL;
              }
              while ( v13 >= 0x10 );
            }
          }
          else if ( *(_DWORD *)(a2[7] + 8LL) == 10587 )
          {
            v7 = 0;
            v8 = *(_QWORD *)(a2[10] + 16LL);
            do
            {
              if ( !v8 )
              {
                break;
              }
              v5 |= (v8 % 0xA) << (4 * (unsigned __int8)v7);
              v8 /= 0xAuLL;
              ++v7;
            }
            while ( v7 < 0x10 );
          }
          goto LABEL_5;
        }
        v9 = !_BitScanForward64((unsigned __int64 *)&v10, *(_QWORD *)(a2[10] + 16LL));
      }
      if ( !v9 )
      {
        v5 = (unsigned int)(v10 + 1);
      }
      goto LABEL_5;
    }
  }
  return result;
}
