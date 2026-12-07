/*
 * XREFs of PciPopulateMsiRequirements
 * Callers:
 *     PciBuildRequirementsList
 * Callees:
 *     PciGetMessagePolicy
 */

_UNKNOWN **__fastcall PciPopulateMsiRequirements(__int64 a1, unsigned int a2, __int64 a3, int *a4)
{
  _UNKNOWN **result; // rax
  int v6; // edi
  int v9; // ecx
  unsigned int v10; // r14d
  __int64 v11; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char v13; // [rsp+80h] [rbp+8h] BYREF
  char v14; // [rsp+90h] [rbp+18h] BYREF

  result = &retaddr;
  v6 = 0;
  v9 = *(_DWORD *)(a1 + 1312) - 2;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v13 = 1;
      v10 = 0;
      v14 = 0;
      if ( a2 )
      {
        v11 = a3 + 18;
        if ( a2 <= 1 )
        {
          do
          {
            *(_OWORD *)(v11 - 18) = *(_OWORD *)(a1 + 1320);
            *(_OWORD *)(v11 - 2) = *(_OWORD *)(a1 + 1336);
            if ( v13 )
            {
              result = (_UNKNOWN **)PciGetMessagePolicy(
                                      a1,
                                      a2,
                                      v10,
                                      &v14,
                                      &v13,
                                      (__int16 *)(v11 - 2),
                                      (_DWORD *)(v11 + 2),
                                      (__int16 *)v11,
                                      (_QWORD *)(v11 + 6));
              if ( (int)result >= 0 )
              {
                *(_WORD *)(v11 - 14) |= 4u;
              }
            }
            v11 += 32LL;
            ++v10;
          }
          while ( v10 < a2 );
        }
        else
        {
          do
          {
            *(_OWORD *)(v11 - 18) = *(_OWORD *)(a1 + 1320);
            *(_OWORD *)(v11 - 2) = *(_OWORD *)(a1 + 1336);
            if ( v13 )
            {
              result = (_UNKNOWN **)PciGetMessagePolicy(
                                      a1,
                                      a2,
                                      v10,
                                      &v14,
                                      &v13,
                                      (__int16 *)(v11 - 2),
                                      (_DWORD *)(v11 + 2),
                                      (__int16 *)v11,
                                      (_QWORD *)(v11 + 6));
              if ( (int)result >= 0 )
              {
                *(_WORD *)(v11 - 14) |= 4u;
              }
            }
            *(_BYTE *)(v11 - 18) &= ~1u;
            ++v10;
            v11 += 32LL;
          }
          while ( v10 < a2 );
        }
      }
      v6 = a2;
    }
  }
  else
  {
    v6 = 1;
    *(_OWORD *)a3 = *(_OWORD *)(a1 + 1320);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 1336);
    *(_DWORD *)(a3 + 8) = ~a2;
  }
  *a4 = v6;
  return result;
}
