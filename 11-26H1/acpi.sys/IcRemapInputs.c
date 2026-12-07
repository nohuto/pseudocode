/*
 * XREFs of IcRemapInputs
 * Callers:
 *     AcpiIrqLibSetupSciInterrupt
 *     IrqArbBootAllocation
 *     IrqArbCommitAllocation
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IcRemapInputs()
{
  unsigned __int8 i; // di
  __int64 j; // rbx
  int v2; // eax
  unsigned int v3; // esi
  unsigned int k; // ebp
  __int64 v5; // rcx
  int v6; // r8d
  bool v7; // r9
  int v8; // edx
  int v9; // r8d
  __int64 result; // rax

  for ( i = 0; i < 2u; ++i )
  {
    for ( j = IcListHead; &IcListHead != (__int64 *)j; j = *(_QWORD *)j )
    {
      v2 = *(_DWORD *)(j + 28);
      if ( v2 >= 0 && (v2 & 4) == 0 )
      {
        v3 = *(_DWORD *)(j + 20) - *(_DWORD *)(j + 16) + 1;
        for ( k = 0; k < v3; ++k )
        {
          v5 = 200LL * k;
          v6 = *(_DWORD *)(j + v5 + 36);
          if ( (v6 || *(_DWORD *)(j + v5 + 32)) && !*(_BYTE *)(j + v5 + 225) )
          {
            v7 = *(_DWORD *)(j + v5 + 52) != *(_DWORD *)(j + v5 + 140)
              || *(_DWORD *)(j + v5 + 60) != *(_DWORD *)(j + v5 + 148)
              || *(_DWORD *)(j + v5 + 64) != *(_DWORD *)(j + v5 + 152)
              || *(_WORD *)(j + v5 + 80) != *(_WORD *)(j + v5 + 168)
              || *(_QWORD *)(j + v5 + 72) != *(_QWORD *)(j + v5 + 160);
            v8 = *(_DWORD *)(j + v5 + 32) - *(_DWORD *)(j + v5 + 40);
            v9 = v6 - *(_DWORD *)(j + v5 + 44);
            if ( i )
            {
              if ( v9 && (!v8 || v7) )
              {
                result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, int))HalPrivateDispatchTable[64])(
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           j + v5 + 136,
                           1);
                if ( (int)result < 0 )
                {
                  return result;
                }
              }
            }
            else
            {
              if ( !v9 )
              {
                if ( !v8 )
                {
                  continue;
                }
LABEL_25:
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, int))HalPrivateDispatchTable[65])(
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  j + v5 + 48,
                  1);
                continue;
              }
              if ( v8 && v7 )
              {
                goto LABEL_25;
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
