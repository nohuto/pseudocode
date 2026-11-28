/*
 * XREFs of ?_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ @ 0x1805AF6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

const unsigned __int16 *__fastcall CMtPtLocal::_GetNameForFctCall(CMtPtLocal *this)
{
  __int64 v1; // rcx

  if ( CMtPtLocal::CanUseVolume(this) )
    return *(const unsigned __int16 **)(*(_QWORD *)(v1 + 576) + 8LL);
  else
    return (const unsigned __int16 *)(v1 + 52);
}
