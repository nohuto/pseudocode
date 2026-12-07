/*
 * XREFs of HalpMcaReadErrorUncorrected
 * Callers:
 *     HalpMcaReadError
 * Callees:
 *     HalpGetCpuVendor
 *     HalpWheaWriteMsrStatus
 */

__int64 __fastcall HalpMcaReadErrorUncorrected(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE *v3; // rdx
  __int64 *v4; // r9
  __int64 v5; // r8

  result = HalpGetCpuVendor(a1, a2);
  v5 = *v4;
  if ( (_BYTE)result == 1 )
  {
    result = v5 & 0x2000100000000000LL;
    if ( (v5 & 0x2000100000000000LL) != 0x2000000000000000LL )
    {
      return result;
    }
    if ( (v5 & 0x1000000000000000LL) != 0 )
    {
      *v3 = 1;
      if ( (v5 & 0x200000000000000LL) == 0 )
      {
        if ( *((_BYTE *)v4 + 8) )
        {
          v3[1] = 1;
        }
      }
      return result;
    }
    return HalpWheaWriteMsrStatus(v4[2], *((unsigned int *)v4 + 3));
  }
  if ( (v5 & 0x2000000000000000LL) == 0 )
  {
    return result;
  }
  if ( (v5 & 0x1000000000000000LL) == 0 )
  {
    return HalpWheaWriteMsrStatus(v4[2], *((unsigned int *)v4 + 3));
  }
  if ( (v5 & 0x200000000000000LL) != 0 || !*((_BYTE *)v4 + 8) )
  {
    *v3 = 1;
  }
  else if ( (v5 & 0x100000000000000LL) != 0 )
  {
    *(_WORD *)v3 = 257;
  }
  return result;
}
