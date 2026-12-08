/*
 * XREFs of NtGdiGetETM
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?flFontType@PFEOBJ@@QEAAKXZ
 *     ?FontManagement@PFFOBJ@@QEAAHPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?GetETMFontManagement@@YAHAEAVRFONTOBJ@@PEAUHDEV__@@PEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK4@Z
 *     ?vIFIMetricsToETM@@YAXPEAU_EXTTEXTMETRIC@@AEAVRFONTOBJ@@AEAVUDCOBJ@@PEAU_IFIMETRICS@@@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetETM(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 SessionState; // rax
  int v6; // ecx
  struct _FONTOBJ *v7; // r9
  HDEV v8; // rbx
  struct _SURFOBJ *v9; // r8
  struct _SURFOBJ *v10; // rdx
  __int64 v11; // r9
  unsigned int v13; // [rsp+20h] [rbp-238h]
  unsigned int v14; // [rsp+28h] [rbp-230h]
  struct _FONTOBJ *v15; // [rsp+50h] [rbp-208h] BYREF
  HDEV pvProducer; // [rsp+58h] [rbp-200h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-1F8h] BYREF
  _QWORD v18[10]; // [rsp+70h] [rbp-1E8h] BYREF
  _BYTE v19[64]; // [rsp+C0h] [rbp-198h] BYREF
  _BYTE v20[32]; // [rsp+100h] [rbp-158h] BYREF
  __int64 v21; // [rsp+120h] [rbp-138h]
  _OWORD v22[3]; // [rsp+1A0h] [rbp-B8h] BYREF
  int v23; // [rsp+1D0h] [rbp-88h]
  _BYTE v24[96]; // [rsp+1E0h] [rbp-78h] BYREF

  memset(v22, 0, sizeof(v22));
  v23 = 0;
  v3 = 0;
  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v18, a1);
  if ( a2 && v18[0] )
  {
    SessionState = W32GetSessionState(v4);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v19,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v19[48] )
    {
      v6 = *(unsigned __int16 *)(v18[0] + 12LL);
      LODWORD(pvProducer) = 1;
      HIDWORD(pvProducer) = v6;
      v15 = 0LL;
      RFONTOBJ::vInit((RFONTOBJ *)&v15, (struct UDCOBJ *)v18, 0, 2u, (const struct RFONTOBJ::Tag *)&pvProducer);
      if ( v15 )
      {
        PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&pvProducer, *(struct PFT **)&v15[1].sizLogResPpi);
        v8 = pvProducer;
        if ( *((_QWORD *)pvProducer + 382) )
        {
          LODWORD(pvProducer) = 256;
          v9 = 0LL;
          if ( ((_DWORD)v8[10] & 0x8000) != 0 )
          {
            v9 = (struct _SURFOBJ *)*((_QWORD *)v8 + 223);
          }
          if ( (unsigned int)GetETMFontManagement((struct RFONTOBJ *)&v15, v8, v9, v7, v13, v14, &pvProducer) )
          {
            v17[0] = *(_QWORD *)&v15[2].iUniq;
            v10 = (struct _SURFOBJ *)((*((_QWORD *)v8 + 318) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v8 + 318) >> 64));
            if ( v10 )
            {
              v3 = PFFOBJ::FontManagement((PFFOBJ *)v17, v10, v15, 0x100u, 0, 0LL, 0x34u, v22);
            }
            else
            {
              ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v24);
              SURFFAKEOBJ::SURFFAKEOBJ(
                (SURFFAKEOBJ *)v20,
                *(HDEV *)&v15[1].ulStyleSize,
                (struct DHPDEV__ *)v15[1].pvConsumer);
              if ( v21 )
              {
                v3 = PFFOBJ::FontManagement(
                       (PFFOBJ *)v17,
                       (struct _SURFOBJ *)((v21 + 24) & -(__int64)(v21 != 0)),
                       v15,
                       0x100u,
                       0,
                       0LL,
                       0x34u,
                       v22);
              }
              SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v20);
              ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v24);
            }
          }
        }
        if ( !v3 )
        {
          pvProducer = (HDEV)v15[1].pvProducer;
          if ( pvProducer )
          {
            if ( (PFEOBJ::flFontType((PFEOBJ *)&pvProducer) & 4) != 0 )
            {
              vIFIMetricsToETM(
                (struct _EXTTEXTMETRIC *)v22,
                (struct RFONTOBJ *)&v15,
                (struct UDCOBJ *)v18,
                *(struct _IFIMETRICS **)(v11 + 32));
              v3 = 1;
            }
          }
        }
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v15);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v19);
  }
  if ( v3 )
  {
    GreProbeAndWriteToUntrustedVa(a2, 52LL, (__int64)v22, 52LL, 4LL);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v18);
  return v3;
}
