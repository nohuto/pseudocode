/*
 * XREFs of NtGdiGetFontData
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetFontData@@YAKAEAVUDCOBJ@@KKPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetFontData(__int64 a1, __int64 a2, unsigned int a3, void *a4, unsigned int a5)
{
  unsigned int v7; // r13d
  _BYTE *v9; // rdi
  unsigned int FontData; // ebx
  __int64 v11; // rax
  ULONG64 v12; // rax
  EUDCCountRegion *v13; // rcx
  __int64 SessionState; // rax
  _QWORD v16[6]; // [rsp+40h] [rbp-F8h] BYREF
  char v17; // [rsp+70h] [rbp-C8h]
  _QWORD v18[10]; // [rsp+90h] [rbp-A8h] BYREF
  _BYTE v19[64]; // [rsp+E0h] [rbp-58h] BYREF

  v7 = a2;
  v9 = 0LL;
  FontData = -1;
  if ( !a5 )
  {
    SessionState = W32GetSessionState(a1, a2);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v19,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v19[48] )
    {
      UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v16, a1);
      if ( v16[0] )
      {
        FontData = GrepGetFontData((struct UDCOBJ *)v16, v7, a3, 0LL, 0);
      }
      else
      {
        EngSetLastError(6u);
        FontData = -1;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v16);
    }
    else
    {
      EngSetLastError(0x15u);
      FontData = -1;
    }
    v13 = (EUDCCountRegion *)v19;
LABEL_18:
    EUDCCountRegion::~EUDCCountRegion(v13);
    return FontData;
  }
  if ( a5 <= 0x2710000 )
  {
    v9 = (_BYTE *)AllocFreeTmpBuffer(a5);
  }
  if ( v9 )
  {
    v11 = W32GetSessionState(a1, a2);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v16,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(v11 + 96) + 4872LL));
    if ( v17 )
    {
      UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v18, a1);
      if ( v18[0] )
      {
        FontData = GrepGetFontData((struct UDCOBJ *)v18, v7, a3, v9, a5);
      }
      else
      {
        EngSetLastError(6u);
        FontData = -1;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v18);
    }
    else
    {
      EngSetLastError(0x15u);
      FontData = -1;
    }
    if ( FontData != -1 )
    {
      if ( FontData > a5 )
      {
        FontData = -1;
      }
      if ( FontData != -1 )
      {
        v12 = (ULONG64)a4 + FontData;
        if ( v12 > MmUserProbeAddress || v12 <= (unsigned __int64)a4 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(a4, v9, FontData);
      }
    }
    FreeTmpBuffer((__int64)v9);
    v13 = (EUDCCountRegion *)v16;
    goto LABEL_18;
  }
  return FontData;
}
