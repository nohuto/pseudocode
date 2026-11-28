/*
 * XREFs of CheckRuleRange @ 0x18028F82C
 * Callers:
 *     FindOffsetAtLocalTime @ 0x18028FB54 (FindOffsetAtLocalTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckRuleRange(
        unsigned __int64 *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        int a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  unsigned __int64 v6; // rax
  unsigned int v7; // r10d
  unsigned __int64 v8; // rax

  v6 = *a2;
  v7 = 0;
  if ( *a2 > *a3 )
    v6 = *a3;
  if ( v6 <= *a1 )
  {
    if ( a4 )
    {
      v8 = *a5;
      if ( *a5 > *a6 )
        v8 = *a6;
      LOBYTE(v7) = v8 > *a1;
    }
    else
    {
      return 1;
    }
  }
  return v7;
}
