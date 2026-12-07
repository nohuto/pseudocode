/*
 * XREFs of WPP_SF_S
 * Callers:
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z
 *     ??1_Trace@@QEAA@XZ
 *     ?SaveSessionKey@StartList@@AEAAXXZ
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_S(TRACEHANDLE a1, USHORT a2, const GUID *a3, const HSTRING__ *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *((_WORD *)a4 + v4) );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
  {
    a4 = &stru_18038F8A0;
  }
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, v5, 0LL);
}
