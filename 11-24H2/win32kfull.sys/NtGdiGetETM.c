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
  int v4; // edx
  int v5; // ecx
  __int64 SessionState; // rax
  int v7; // ecx
  struct _FONTOBJ *v8; // r9
  HDEV v9; // rbx
  struct _SURFOBJ *v10; // r8
  struct _SURFOBJ *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned int v15; // [rsp+20h] [rbp-238h]
  unsigned int v16; // [rsp+28h] [rbp-230h]
  struct _FONTOBJ *v17; // [rsp+50h] [rbp-208h] BYREF
  HDEV pvProducer; // [rsp+58h] [rbp-200h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-1F8h] BYREF
  _QWORD v20[10]; // [rsp+70h] [rbp-1E8h] BYREF
  _BYTE v21[64]; // [rsp+C0h] [rbp-198h] BYREF
  _BYTE v22[32]; // [rsp+100h] [rbp-158h] BYREF
  __int64 v23; // [rsp+120h] [rbp-138h]
  _OWORD v24[3]; // [rsp+1A0h] [rbp-B8h] BYREF
  int v25; // [rsp+1D0h] [rbp-88h]
  _BYTE v26[96]; // [rsp+1E0h] [rbp-78h] BYREF

  memset(v24, 0, sizeof(v24));
  v25 = 0;
  v3 = 0;
  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v20, a1);
  if ( a2 && v20[0] )
  {
    SessionState = W32GetSessionState(v5, v4);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v21,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v21[48] )
    {
      v7 = *(unsigned __int16 *)(v20[0] + 12LL);
      LODWORD(pvProducer) = 1;
      HIDWORD(pvProducer) = v7;
      v17 = 0LL;
      RFONTOBJ::vInit((RFONTOBJ *)&v17, (struct UDCOBJ *)v20, 0, 2u, (const struct RFONTOBJ::Tag *)&pvProducer);
      if ( v17 )
      {
        PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&pvProducer, *(struct PFT **)&v17[1].sizLogResPpi);
        v9 = pvProducer;
        if ( *((_QWORD *)pvProducer + 382) )
        {
          LODWORD(pvProducer) = 256;
          v10 = 0LL;
          if ( ((_DWORD)v9[10] & 0x8000) != 0 )
          {
            v10 = (struct _SURFOBJ *)*((_QWORD *)v9 + 223);
          }
          if ( (unsigned int)GetETMFontManagement((struct RFONTOBJ *)&v17, v9, v10, v8, v15, v16, &pvProducer) )
          {
            v19[0] = *(_QWORD *)&v17[2].iUniq;
            v11 = (struct _SURFOBJ *)((*((_QWORD *)v9 + 318) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v9 + 318) >> 64));
            if ( v11 )
            {
              v3 = PFFOBJ::FontManagement((PFFOBJ *)v19, v11, v17, 0x100u, 0, 0LL, 0x34u, v24);
            }
            else
            {
              ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v26);
              SURFFAKEOBJ::SURFFAKEOBJ(
                (SURFFAKEOBJ *)v22,
                *(HDEV *)&v17[1].ulStyleSize,
                (struct DHPDEV__ *)v17[1].pvConsumer);
              if ( v23 )
              {
                v3 = PFFOBJ::FontManagement(
                       (PFFOBJ *)v19,
                       (struct _SURFOBJ *)((v23 + 24) & -(__int64)(v23 != 0)),
                       v17,
                       0x100u,
                       0,
                       0LL,
                       0x34u,
                       v24);
              }
              SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v22, v12);
              ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v26);
            }
          }
        }
        if ( !v3 )
        {
          pvProducer = (HDEV)v17[1].pvProducer;
          if ( pvProducer )
          {
            if ( (PFEOBJ::flFontType((PFEOBJ *)&pvProducer) & 4) != 0 )
            {
              vIFIMetricsToETM(
                (struct _EXTTEXTMETRIC *)v24,
                (struct RFONTOBJ *)&v17,
                (struct UDCOBJ *)v20,
                *(struct _IFIMETRICS **)(v13 + 32));
              v3 = 1;
            }
          }
        }
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v17);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v21);
  }
  if ( v3 )
  {
    GreProbeAndWriteToUntrustedVa(a2, 52LL, (__int64)v24, 52LL, 4LL);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v20);
  return v3;
}
