/*
 * XREFs of NtGdiGetFontUnicodeRanges
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetFontUnicodeRanges@@YAKAEAVUDCOBJ@@PEAUtagGLYPHSET@@W4EntryPoint@RFONTOBJ@@@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetFontUnicodeRanges(__int64 a1, char *a2)
{
  __int64 SessionState; // rax
  unsigned int FontUnicodeRanges; // ebx
  int *v6; // rax
  int *v7; // rdi
  int v8; // eax
  char *v9; // rax
  _QWORD v11[10]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v12[64]; // [rsp+70h] [rbp-48h] BYREF

  SessionState = W32GetSessionState(a1, (_DWORD)a2);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v12,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( v12[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v11, a1);
    if ( v11[0] )
    {
      FontUnicodeRanges = GrepGetFontUnicodeRanges((struct UDCOBJ *)v11, 0LL);
    }
    else
    {
      FontUnicodeRanges = 0;
    }
    if ( FontUnicodeRanges && a2 )
    {
      v6 = (int *)AllocFreeTmpBuffer(FontUnicodeRanges);
      v7 = v6;
      if ( v6 )
      {
        *v6 = FontUnicodeRanges;
        v8 = GrepGetFontUnicodeRanges((struct UDCOBJ *)v11, v6);
        if ( v8 && FontUnicodeRanges == v8 )
        {
          v9 = &a2[FontUnicodeRanges];
          if ( (unsigned __int64)v9 > MmUserProbeAddress || v9 <= a2 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(a2, v7, FontUnicodeRanges);
        }
        else
        {
          FontUnicodeRanges = 0;
        }
        FreeTmpBuffer((__int64)v7);
      }
      else
      {
        FontUnicodeRanges = 0;
      }
    }
    DCOBJ::~DCOBJ((DCOBJ *)v11);
  }
  else
  {
    FontUnicodeRanges = 0;
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v12);
  return FontUnicodeRanges;
}
