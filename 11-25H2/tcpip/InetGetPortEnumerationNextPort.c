/*
 * XREFs of InetGetPortEnumerationNextPort @ 0x1400CA490
 * Callers:
 *     InetBeginEnumeratePortPool @ 0x1400CA080 (InetBeginEnumeratePortPool.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall InetGetPortEnumerationNextPort(__int64 a1, int a2)
{
  ULONG result; // eax
  unsigned int v4; // r8d
  unsigned __int16 v5; // dx
  unsigned int v6; // r8d

  result = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, a2 + 1);
  if ( result != -1 )
  {
    v4 = *(_DWORD *)(a1 + 148);
    v5 = __ROR2__(v4, 8);
    if ( v5 )
    {
      if ( (unsigned __int16)result >= v5 )
      {
        v6 = HIWORD(v4);
        if ( (unsigned __int16)result <= (unsigned __int16)(v5 + v6 - 1) )
        {
          result = v6 + v5;
          if ( result > 0xFFFF )
            return 0;
        }
      }
    }
  }
  return result;
}
