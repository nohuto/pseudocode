/*
 * XREFs of EngUnmapFontFileFD
 * Callers:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ??1ATTACHOBJ@@QEAA@XZ
 *     ??1UmfdClientSideFileViewMapper@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?bInitCache@RFONTOBJ@@QEAAHK@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?GetTrueTypeFile@PFFOBJ@@QEAAPEAX_KPEAK@Z
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 *     ?GrepGetFontData@@YAKAEAVUDCOBJ@@KKPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?MapFontFiles@@YA_NKPEAPEAUFONTFILEVIEW@@PEAPEAXPEAK@Z
 *     ?pvFileUMPD@RFONTOBJ@@QEAAPEAXPEAKPEAPEAX@Z
 *     ?QueryAdvanceWidths@PFFOBJ@@QEAAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?QueryFontTree@PFFOBJ@@QEAAPEAXPEAUDHPDEV__@@_KKKPEA_K@Z
 *     ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 *     ?QueryTrueTypeTable@PFFOBJ@@QEAAJ_KKKJKPEAEPEAPEAEPEAK@Z
 *     ?TryResurrectHff@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 *     ?UmfdEscEngUnmapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     NtGdiGetFontFileData
 * Callees:
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 *     memset_0
 */

void __stdcall EngUnmapFontFileFD(ULONG_PTR iFile)
{
  Gre::Base *v2; // rcx
  _FAST_MUTEX **v3; // rdi
  int v4; // ecx
  int v5; // ecx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  char v10; // bl
  struct NETWORKED_FONT_FILE_NODE *v11; // rdx
  _QWORD v12[5]; // [rsp+28h] [rbp-29h] BYREF
  int v13; // [rsp+50h] [rbp-1h]
  __int128 v14; // [rsp+58h] [rbp+7h] BYREF
  __int128 v15; // [rsp+68h] [rbp+17h]
  __int128 v16; // [rsp+78h] [rbp+27h]
  __int128 v17; // [rsp+88h] [rbp+37h]
  __int128 v18; // [rsp+98h] [rbp+47h]

  memset_0(&v14, 0, 0x50uLL);
  if ( iFile )
  {
    v3 = (_FAST_MUTEX **)Gre::Base::Globals(v2);
    KeAcquireGuardedMutex(*v3 + 26);
    v4 = *(_DWORD *)(iFile + 100);
    if ( v4 )
    {
      v5 = v4 - 1;
      *(_DWORD *)(iFile + 100) = v5;
      if ( !v5 )
      {
        if ( *(_QWORD *)(iFile + 80) )
        {
          v6 = *(_OWORD *)(iFile + 16);
          v14 = *(_OWORD *)iFile;
          v7 = *(_OWORD *)(iFile + 32);
          v15 = v6;
          v8 = *(_OWORD *)(iFile + 48);
          v16 = v7;
          v9 = *(_OWORD *)(iFile + 64);
          v17 = v8;
          v18 = v9;
          if ( *(_QWORD *)(iFile + 16) )
          {
            *(_QWORD *)(iFile + 16) = 0LL;
            if ( !*(_QWORD *)(iFile + 8) && (*(_BYTE *)(iFile + 44) || *(_BYTE *)(iFile + 45)) )
            {
              *(_QWORD *)(iFile + 48) = 0LL;
              *(_QWORD *)(iFile + 32) = 0LL;
            }
          }
        }
      }
    }
    KeReleaseGuardedMutex(*v3 + 26);
    if ( (_QWORD)v15 )
    {
      if ( BYTE12(v16) || (v10 = 0, BYTE13(v16)) )
      {
        v10 = 1;
      }
      v12[0] = *((_QWORD *)&v18 + 1);
      v12[2] = v15;
      v12[1] = 0LL;
      v12[3] = 0LL;
      v12[4] = 0LL;
      v13 = 4;
      Gre::MapViewOfSectionObj::Unmap((__int64)v12);
      if ( !*((_QWORD *)&v14 + 1) )
      {
        if ( v10 )
        {
          vUnreferenceFileviewSection((struct FILEVIEW *)&v14, v11);
        }
      }
    }
  }
}
