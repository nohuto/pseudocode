/*
 * XREFs of GreGetTextMetricsW
 * Callers:
 *     _GetTextMetricsW
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextMetricsW@@YAHAEAVUDCOBJ@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 */

__int64 __fastcall GreGetTextMetricsW(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  unsigned int TextMetricsW; // ebx
  _BYTE v7[64]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v8[10]; // [rsp+60h] [rbp-58h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v7,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  TextMetricsW = 0;
  if ( v7[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v8, a1);
    if ( v8[0] )
    {
      TextMetricsW = GrepGetTextMetricsW((struct UDCOBJ *)v8, a2, 1027);
    }
    DCOBJ::~DCOBJ((DCOBJ *)v8);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v7);
    return TextMetricsW;
  }
  else
  {
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v7);
    return 0LL;
  }
}
