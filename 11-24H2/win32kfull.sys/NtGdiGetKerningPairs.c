/*
 * XREFs of NtGdiGetKerningPairs
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetKerningPairs@@YAKAEAVUDCOBJ@@KPEAUtagKERNINGPAIR@@W4EntryPoint@RFONTOBJ@@@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetKerningPairs(__int64 a1, unsigned int a2, char *a3)
{
  unsigned int KerningPairs; // ebx
  WCHAR *v7; // rdi
  __int64 SessionState; // rax
  unsigned int v9; // eax
  size_t v10; // r8
  _QWORD v12[10]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v13[64]; // [rsp+70h] [rbp-58h] BYREF

  KerningPairs = 0;
  v7 = 0LL;
  if ( a3 && a2 <= 0x4E2000 )
  {
    v7 = (WCHAR *)AllocFreeTmpBuffer(8 * a2);
  }
  if ( !a3 || v7 )
  {
    SessionState = W32GetSessionState(a1, a2);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v13,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v13[48] )
    {
      UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v12, a1);
      if ( v12[0] )
      {
        KerningPairs = GrepGetKerningPairs((struct UDCOBJ *)v12, a2, v7, 0xFu);
      }
      DCOBJ::~DCOBJ((DCOBJ *)v12);
    }
    if ( a3 )
    {
      v9 = 0;
      if ( KerningPairs <= a2 )
      {
        v9 = KerningPairs;
      }
      KerningPairs = v9;
      if ( v9 )
      {
        v10 = 8LL * v9;
        if ( (unsigned __int64)&a3[v10] > MmUserProbeAddress || &a3[v10] <= a3 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(a3, v7, v10);
      }
      FreeTmpBuffer((__int64)v7);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v13);
  }
  return KerningPairs;
}
