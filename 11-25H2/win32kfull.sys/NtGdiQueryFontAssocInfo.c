/*
 * XREFs of NtGdiQueryFontAssocInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@HKAEBUTag@1@@Z
 */

__int64 __fastcall NtGdiQueryFontAssocInfo(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 SessionState; // rax
  char v7; // cl
  _QWORD v8[2]; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v9[10]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v10[80]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v11; // [rsp+F0h] [rbp+67h] BYREF
  int v12; // [rsp+F8h] [rbp+6Fh] BYREF
  int v13; // [rsp+FCh] [rbp+73h]

  v2 = 0;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  if ( !a1 )
  {
    return *(unsigned int *)(v3 + 18944);
  }
  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v9, a1);
  if ( !v9[0] )
  {
    EngSetLastError(6u);
    DCOBJ::~DCOBJ((DCOBJ *)v9);
    return 0LL;
  }
  SessionState = W32GetSessionState(v5);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v10,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( v10[48] )
  {
    v12 = 4;
    v13 = *(unsigned __int16 *)(v9[0] + 12LL);
    v11 = 0LL;
    RFONTOBJ::vInit((RFONTOBJ *)&v11, (struct UDCOBJ *)v9, 0, 2u, (const struct RFONTOBJ::Tag *)&v12);
    if ( !v11 )
    {
      goto LABEL_22;
    }
    v7 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v11 + 120) + 32LL) + 44LL);
    if ( ((v7 + 0x80) & 0xF6) == 0 && v7 != -119 || v7 == -122 )
    {
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v11);
      v2 = 2;
      goto LABEL_23;
    }
    if ( v7 )
    {
      if ( v7 == -1 )
      {
        if ( (*(_DWORD *)(v3 + 18944) & 1) == 0 )
        {
          goto LABEL_22;
        }
        goto LABEL_15;
      }
    }
    else if ( (*(_DWORD *)(v3 + 18944) & 2) != 0 )
    {
LABEL_15:
      LFONTOBJ::LFONTOBJ((LFONTOBJ *)v8, *(struct HLFONT__ **)(v9[0] + 1744LL), 0LL);
      if ( v8[0] && (*(_BYTE *)(v8[0] + 277LL) & 0x40) == 0 )
      {
        LFONTOBJ::~LFONTOBJ((LFONTOBJ *)v8);
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v11);
        v2 = 1;
        goto LABEL_23;
      }
      LFONTOBJ::~LFONTOBJ((LFONTOBJ *)v8);
LABEL_22:
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v11);
      goto LABEL_23;
    }
    if ( v7 != 2 || (*(_DWORD *)(v3 + 18944) & 4) == 0 )
    {
      goto LABEL_22;
    }
    goto LABEL_15;
  }
LABEL_23:
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v10);
  DCOBJ::~DCOBJ((DCOBJ *)v9);
  return v2;
}
