/*
 * XREFs of ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 * Callers:
 *     ??1DeferredUMPDSemRelease@@QEAA@XZ
 *     ??1UMPDReleaseAcquireRFONTSem@@QEAA@XZ
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?EPATHOBJ_bTextOutSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@AEAVXDCOBJ@@AEAVRFONTOBJ@@PEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?GetETMFontManagement@@YAHAEAVRFONTOBJ@@PEAUHDEV__@@PEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK4@Z
 *     ?GetFONTOBJXform@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU_FONTOBJ@@@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvQueryAdvanceWidths@@YAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     EngTextOut
 *     NtGdiEngTextOut
 *     NtGdiFONTOBJ_cGetGlyphs
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphore@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 */

void __fastcall UMPDAcquireRFONTSem(
        struct RFONTOBJ *a1,
        struct UMPDOBJ *a2,
        unsigned int a3,
        unsigned int a4,
        const int *a5)
{
  int v6; // esi
  __int64 v7; // rcx
  int v11; // r15d
  __int64 v12; // r12
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned int v17; // ebp
  __int64 v18; // r15
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // esi
  __int64 v23; // rbx
  __int64 v24; // r15
  __int64 v25; // rcx

  v6 = 0;
  v7 = *(_QWORD *)a1;
  if ( v7 )
  {
    if ( a2 )
    {
      v6 = 1;
      a3 = *((_DWORD *)a2 + 111);
      if ( *((_QWORD *)a2 + 52) )
      {
        a4 = *((_DWORD *)a2 + 112);
      }
      else
      {
        a4 = 0;
      }
    }
    if ( (a3 & 0x10) != 0 )
    {
      if ( *(_QWORD *)(v7 + 504) )
      {
        GreAcquireSemaphore<5,RFONT *>(v7);
        if ( v6 )
        {
          *((_DWORD *)a2 + 111) &= ~0x10u;
        }
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)a1 + 856LL) )
    {
      GreAcquireSemaphore<15,RFONT *>(*(_QWORD *)a1);
      v11 = 0;
      v12 = 0LL;
      if ( !v6 )
      {
        v13 = *(_DWORD *)(*(_QWORD *)a1 + 720LL);
        if ( (v13 & 0x200) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)a1 + 720LL) = v13 & 0xFFFFFDFF;
          v11 = 1;
          v12 = 1LL;
          *(_DWORD *)(*(_QWORD *)a1 + 720LL) = HIWORD(a3);
        }
      }
      if ( (a3 & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)a1 + 728LL);
        if ( v14 )
        {
          GreAcquireSemaphore<5,RFONT *>(v14);
          if ( v6 )
          {
            *((_DWORD *)a2 + 111) &= ~0x20u;
          }
        }
      }
      if ( (a3 & 0x40) != 0 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)a1 + 736LL);
        if ( v15 )
        {
          if ( v6 )
          {
            GreAcquireSemaphore<5,RFONT *>(v15);
            *((_DWORD *)a2 + 111) &= ~0x40u;
          }
          else if ( v11 )
          {
            GreAcquireSemaphore<5,RFONT *>(v15);
          }
        }
      }
      if ( (a3 & 0x80u) != 0 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)a1 + 744LL);
        if ( v16 )
        {
          if ( v6 )
          {
            GreAcquireSemaphore<5,RFONT *>(v16);
            *((_DWORD *)a2 + 111) &= ~0x80u;
          }
          else if ( v11 )
          {
            GreAcquireSemaphore<5,RFONT *>(v16);
          }
        }
      }
      if ( a4 )
      {
        if ( a4 > *(_DWORD *)(*(_QWORD *)a1 + 848LL) )
        {
          a4 = *(_DWORD *)(*(_QWORD *)a1 + 848LL);
        }
        v17 = 0;
        if ( a4 )
        {
          if ( v6 )
          {
            v18 = 0LL;
            v19 = 0LL;
            do
            {
              v20 = *(_QWORD *)(v18 + *(_QWORD *)(*(_QWORD *)a1 + 752LL));
              if ( v20 )
              {
                if ( v17 < *((_DWORD *)a2 + 112) )
                {
                  if ( *(_DWORD *)(v19 + *((_QWORD *)a2 + 52)) )
                  {
                    GreAcquireSemaphore<5,RFONT *>(v20);
                    if ( v17 < *((_DWORD *)a2 + 112) )
                    {
                      v21 = *((_QWORD *)a2 + 52);
                      if ( v21 )
                      {
                        *(_DWORD *)(v19 + v21) = 0;
                      }
                    }
                  }
                }
              }
              ++v17;
              v19 += 4LL;
              v18 += 8LL;
            }
            while ( v17 < a4 );
          }
          else
          {
            v22 = 0;
            v23 = 0LL;
            v24 = 0LL;
            do
            {
              v25 = *(_QWORD *)(v24 + *(_QWORD *)(*(_QWORD *)a1 + 752LL));
              if ( v25 && a5[v23] && v12 )
              {
                GreAcquireSemaphore<5,RFONT *>(v25);
              }
              ++v22;
              v24 += 8LL;
              ++v23;
            }
            while ( v22 < a4 );
          }
        }
      }
      GreReleaseSemaphoreExclusive<15,RFONT *>(*(_QWORD *)a1);
    }
  }
}
