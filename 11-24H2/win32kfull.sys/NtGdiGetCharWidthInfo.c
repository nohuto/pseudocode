/*
 * XREFs of NtGdiGetCharWidthInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetCharWidthInfo@@YAHAEAVUDCOBJ@@PEAU_CHWIDTHINFO@@W4EntryPoint@RFONTOBJ@@@Z
 */

__int64 __fastcall NtGdiGetCharWidthInfo(__int64 a1, unsigned __int64 a2)
{
  int v4; // esi
  __int64 SessionState; // rax
  unsigned int CharWidthInfo; // ebx
  __int64 v8; // [rsp+20h] [rbp-A8h] BYREF
  int v9; // [rsp+28h] [rbp-A0h]
  _QWORD v10[10]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v11[64]; // [rsp+80h] [rbp-48h] BYREF

  v4 = 0;
  v8 = 0LL;
  v9 = 0;
  SessionState = W32GetSessionState(a1, a2);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v11,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( v11[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v10, a1);
    if ( v10[0] )
    {
      CharWidthInfo = GrepGetCharWidthInfo((struct UDCOBJ *)v10, (int *)&v8);
      v4 = v9;
    }
    else
    {
      CharWidthInfo = 0;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v10);
  }
  else
  {
    CharWidthInfo = 0;
  }
  if ( CharWidthInfo )
  {
    if ( a2 + 12 > MmUserProbeAddress || a2 + 12 <= a2 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_QWORD *)a2 = v8;
    *(_DWORD *)(a2 + 8) = v4;
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v11);
  return CharWidthInfo;
}
