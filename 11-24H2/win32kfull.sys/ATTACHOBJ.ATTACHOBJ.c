/*
 * XREFs of ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 * Callers:
 *     ?bInitCache@RFONTOBJ@@QEAAHK@Z
 *     ?FontManagement@PFFOBJ@@QEAAHPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?GetTrueTypeFile@PFFOBJ@@QEAAPEAX_KPEAK@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?pvFileUMPD@RFONTOBJ@@QEAAPEAXPEAKPEAPEAX@Z
 *     ?QueryAdvanceWidths@PFFOBJ@@QEAAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?QueryFontTree@PFFOBJ@@QEAAPEAXPEAUDHPDEV__@@_KKKPEA_K@Z
 *     ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 *     FONTOBJ_pQueryGlyphAttrs
 * Callees:
 *     __security_check_cookie
 *     EngMapFontFileFDInternal
 *     EngUnmapFontFileFD
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

ATTACHOBJ *__fastcall ATTACHOBJ::ATTACHOBJ(ATTACHOBJ *this, struct PFFOBJ *a2)
{
  __int64 v4; // r8
  unsigned int v5; // esi
  __int64 i; // rcx
  ULONG_PTR *v7; // rdi
  ULONG_PTR v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+28h] [rbp-50h]
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  v4 = *(_QWORD *)a2;
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(*(_QWORD *)a2 + 96LL) + 40LL), 0xDu) )
  {
    v5 = *(_DWORD *)(v4 + 36);
    if ( v5 <= 3 )
    {
      if ( (*(_DWORD *)(v4 + 52) & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)this);
      }
      if ( _bittest((const signed __int32 *)(*(_QWORD *)a2 + 52LL), 0xDu) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)this);
      }
      for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
      {
        v7 = *(ULONG_PTR **)(*(_QWORD *)a2 + 208LL);
        v8 = v7[i];
        if ( !*(_BYTE *)(v8 + 45) && *(_BYTE *)(v8 + 44) && !*(_QWORD *)(v8 + 48) )
        {
          v14 = 0LL;
          v15 = 0LL;
          v9 = 0LL;
          v12 = 0LL;
          v13 = 0;
          while ( 1 )
          {
            if ( (unsigned int)v9 >= v5 )
            {
              *(_QWORD *)this = *(_QWORD *)(*(_QWORD *)a2 + 208LL);
              *((_DWORD *)this + 2) = v5;
              return this;
            }
            v10 = (unsigned int)v9;
            if ( !(unsigned int)EngMapFontFileFDInternal(
                                  (struct FILEVIEW *)v7[v9],
                                  (_QWORD *)&v14 + v9,
                                  (_DWORD *)&v12 + v9,
                                  0) )
            {
              break;
            }
            v9 = (unsigned int)(v9 + 1);
          }
          if ( (_DWORD)v9 )
          {
            do
            {
              EngUnmapFontFileFD(*v7++);
              --v10;
            }
            while ( v10 );
          }
          return this;
        }
      }
    }
  }
  return this;
}
