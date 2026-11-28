/*
 * XREFs of ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x18039E3AC
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1803A0E88 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1803A2810 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1803A2A44 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1803A33B8 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 * Callees:
 *     WPP_SF_S @ 0x180172A54 (WPP_SF_S.c)
 */

_Trace *__fastcall _Trace::_Trace(_Trace *this, const unsigned __int16 *a2, int *a3)
{
  *(_QWORD *)this = a3;
  *((_QWORD *)this + 1) = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_4fe2a7da30c630366b37eac893510770_Traceguids, a2);
  return this;
}
