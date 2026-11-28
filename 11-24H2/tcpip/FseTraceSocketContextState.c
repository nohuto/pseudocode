/*
 * XREFs of FseTraceSocketContextState @ 0x1401AE594
 * Callers:
 *     FseWskAcceptEvent @ 0x1401AE600 (FseWskAcceptEvent.c)
 * Callees:
 *     WPP_SF__guid_SDDID @ 0x1401AF15C (WPP_SF__guid_SDDID.c)
 */

PDEVICE_OBJECT *__fastcall FseTraceSocketContextState(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT *result; // rax

  if ( !*(_BYTE *)a1 )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      return (PDEVICE_OBJECT *)WPP_SF__guid_SDDID(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 a2,
                                 (_DWORD)WPP_GLOBAL_Control,
                                 (unsigned int)*(_QWORD *)(a1 + 168) + 24,
                                 a2,
                                 *(_DWORD *)(a1 + 44),
                                 *(_DWORD *)(a1 + 52),
                                 *(_QWORD *)(a1 + 56),
                                 *(_DWORD *)(a1 + 48));
  }
  return result;
}
