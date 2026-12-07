/*
 * XREFs of NtGdiFontIsLinked
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepFontIsLinked@@YAHAEAVUDCOBJ@@W4EntryPoint@RFONTOBJ@@@Z
 */

__int64 __fastcall NtGdiFontIsLinked(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  unsigned int IsLinked; // ebx
  _BYTE v6[64]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v7[11]; // [rsp+60h] [rbp-58h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v6,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  IsLinked = 0;
  if ( v6[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v7, a1);
    if ( v7[0] )
    {
      IsLinked = GrepFontIsLinked((struct UDCOBJ *)v7);
    }
    DCOBJ::~DCOBJ((DCOBJ *)v7);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v6);
    return IsLinked;
  }
  else
  {
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v6);
    return 0LL;
  }
}
