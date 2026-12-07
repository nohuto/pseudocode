/*
 * XREFs of SignalStartNowEvent
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 SignalStartNowEvent()
{
  __int64 result; // rax

  if ( g_pComposition )
  {
    if ( *((_BYTE *)g_pComposition + 6513) )
    {
      return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)g_pComposition + 83) + 72LL))(*((_QWORD *)g_pComposition
                                                                                             + 83));
    }
  }
  return result;
}
