/*
 * XREFs of GreGetTextCharsetInfo
 * Callers:
 *     ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextCharsetInfo@@YAHAEAVUDCOBJ@@PEAUtagFONTSIGNATURE@@KW4EntryPoint@RFONTOBJ@@@Z
 */

__int64 __fastcall GreGetTextCharsetInfo(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v5; // r8
  unsigned int TextCharsetInfo; // ebx
  _BYTE v7[64]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v8[11]; // [rsp+60h] [rbp-58h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v7,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( v7[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v8, a1);
    if ( v8[0] )
    {
      TextCharsetInfo = GrepGetTextCharsetInfo((struct UDCOBJ *)v8, 0LL, v5, 1026);
    }
    else
    {
      EngSetLastError(6u);
      TextCharsetInfo = 1;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v8);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v7);
    return TextCharsetInfo;
  }
  else
  {
    EngSetLastError(0x15u);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v7);
    return 1LL;
  }
}
