/*
 * XREFs of NtGdiGetTextMetricsW
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextMetricsW@@YAHAEAVUDCOBJ@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 *     memset_0
 */

__int64 __fastcall NtGdiGetTextMetricsW(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int TextMetricsW; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 SessionState; // rax
  _OWORD v10[4]; // [rsp+20h] [rbp-E8h] BYREF
  int v11; // [rsp+60h] [rbp-A8h]
  _QWORD v12[10]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v13[64]; // [rsp+C0h] [rbp-48h] BYREF

  TextMetricsW = 0;
  if ( a3 >= 0x44 )
  {
    memset_0(v10, 0, 0x44uLL);
    SessionState = W32GetSessionState(v7, v6);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v13,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v13[48] )
    {
      UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v12, a1);
      if ( v12[0] )
      {
        TextMetricsW = GrepGetTextMetricsW((struct UDCOBJ *)v12, (__int64)v10, 20);
      }
      DCOBJ::~DCOBJ((DCOBJ *)v12);
    }
    if ( TextMetricsW )
    {
      if ( a2 + 68 > MmUserProbeAddress || a2 + 68 <= a2 || (a2 & 3) != 0 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *(_OWORD *)a2 = v10[0];
      *(_OWORD *)(a2 + 16) = v10[1];
      *(_OWORD *)(a2 + 32) = v10[2];
      *(_OWORD *)(a2 + 48) = v10[3];
      *(_DWORD *)(a2 + 64) = v11;
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v13);
  }
  return TextMetricsW;
}
