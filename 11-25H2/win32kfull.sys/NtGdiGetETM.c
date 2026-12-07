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
  __int64 v11; // rdx
  __int64 v12; // r9
  unsigned int v14; // [rsp+20h] [rbp-238h]
  unsigned int v15; // [rsp+28h] [rbp-230h]
  struct _FONTOBJ *v16; // [rsp+50h] [rbp-208h] BYREF
  HDEV pvProducer; // [rsp+58h] [rbp-200h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-1F8h] BYREF
  _QWORD v19[10]; // [rsp+70h] [rbp-1E8h] BYREF
  _BYTE v20[64]; // [rsp+C0h] [rbp-198h] BYREF
  _BYTE v21[32]; // [rsp+100h] [rbp-158h] BYREF
  __int64 v22; // [rsp+120h] [rbp-138h]
  _OWORD v23[3]; // [rsp+1A0h] [rbp-B8h] BYREF
  int v24; // [rsp+1D0h] [rbp-88h]
  _BYTE v25[96]; // [rsp+1E0h] [rbp-78h] BYREF

  memset(v23, 0, sizeof(v23));
  v24 = 0;
  v3 = 0;
  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v19, a1);
  if ( a2 && v19[0] )
  {
    SessionState = W32GetSessionState(v4);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v20,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v20[48] )
    {
      v6 = *(unsigned __int16 *)(v19[0] + 12LL);
      LODWORD(pvProducer) = 1;
      HIDWORD(pvProducer) = v6;
      v16 = 0LL;
      RFONTOBJ::vInit((RFONTOBJ *)&v16, (struct UDCOBJ *)v19, 0, 2u, (const struct RFONTOBJ::Tag *)&pvProducer);
      if ( v16 )
      {
        PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&pvProducer, *(struct PFT **)&v16[1].sizLogResPpi);
        v8 = pvProducer;
        if ( *((_QWORD *)pvProducer + 382) )
        {
          LODWORD(pvProducer) = 256;
          v9 = 0LL;
          if ( ((_DWORD)v8[10] & 0x8000) != 0 )
          {
            v9 = (struct _SURFOBJ *)*((_QWORD *)v8 + 223);
          }
          if ( (unsigned int)GetETMFontManagement((struct RFONTOBJ *)&v16, v8, v9, v7, v14, v15, &pvProducer) )
          {
            v18[0] = *(_QWORD *)&v16[2].iUniq;
            v10 = (struct _SURFOBJ *)((*((_QWORD *)v8 + 318) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)v8 + 318) >> 64));
            if ( v10 )
            {
              v3 = PFFOBJ::FontManagement((PFFOBJ *)v18, v10, v16, 0x100u, 0, 0LL, 0x34u, v23);
            }
            else
            {
              ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v25);
              SURFFAKEOBJ::SURFFAKEOBJ(
                (SURFFAKEOBJ *)v21,
                *(HDEV *)&v16[1].ulStyleSize,
                (struct DHPDEV__ *)v16[1].pvConsumer);
              if ( v22 )
              {
                v3 = PFFOBJ::FontManagement(
                       (PFFOBJ *)v18,
                       (struct _SURFOBJ *)((v22 + 24) & -(__int64)(v22 != 0)),
                       v16,
                       0x100u,
                       0,
                       0LL,
                       0x34u,
                       v23);
              }
              SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v21, v11);
              ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v25);
            }
          }
        }
        if ( !v3 )
        {
          pvProducer = (HDEV)v16[1].pvProducer;
          if ( pvProducer )
          {
            if ( (PFEOBJ::flFontType((PFEOBJ *)&pvProducer) & 4) != 0 )
            {
              vIFIMetricsToETM(
                (struct _EXTTEXTMETRIC *)v23,
                (struct RFONTOBJ *)&v16,
                (struct UDCOBJ *)v19,
                *(struct _IFIMETRICS **)(v12 + 32));
              v3 = 1;
            }
          }
        }
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v16);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v20);
  }
  if ( v3 )
  {
    GreProbeAndWriteToUntrustedVa(a2, 52LL, (__int64)v23, 52LL, 4LL);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v19);
  return v3;
}
