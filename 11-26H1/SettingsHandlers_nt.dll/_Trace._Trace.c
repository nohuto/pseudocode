/*
 * XREFs of ??0_Trace@@QEAA@PEBGPEAJ@Z
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z
 *     ?SaveSessionKey@StartList@@AEAAXXZ
 *     ?SaveSettings@StartList@@AEAAJXZ
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry
 * Callees:
 *     WPP_SF_S
 */

_Trace *__fastcall _Trace::_Trace(_Trace *this, const unsigned __int16 *a2, int *a3)
{
  *(_QWORD *)this = a3;
  *((_QWORD *)this + 1) = a2;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_4fe2a7da30c630366b37eac893510770_Traceguids, a2);
  }
  return this;
}
