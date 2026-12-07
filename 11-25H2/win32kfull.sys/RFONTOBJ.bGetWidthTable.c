/*
 * XREFs of ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVUDCOBJ@@KPEAGK1@Z
 * Callers:
 *     NtGdiGetWidthTable
 * Callees:
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGAEAVUDCOBJ@@_NPEAVESTROBJ@@@Z
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?bIsSystemTTGlyph@RFONTOBJ@@QEBAHG@Z
 *     ?QueryAdvanceWidths@PFFOBJ@@QEAAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DdD
 */

__int64 __fastcall RFONTOBJ::bGetWidthTable(
        RFONTOBJ *this,
        struct UDCOBJ *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  unsigned __int16 *v6; // r13
  char v7; // bl
  unsigned int v8; // r15d
  unsigned int v9; // r12d
  unsigned int v11; // r10d
  RFONTOBJ *v12; // r11
  char v13; // dl
  char v14; // r8
  unsigned int v15; // esi
  const unsigned __int16 *v16; // rcx
  unsigned int v17; // r14d
  unsigned int v18; // edi
  unsigned int v19; // eax
  struct _FONTOBJ *v20; // r8
  struct DHPDEV__ *v21; // rdx
  __int64 v22; // r9
  int AdvanceWidths; // eax
  int v24; // r9d
  __int64 v25; // rdx
  int v26; // ecx
  unsigned int v27; // r13d
  __int16 v28; // r8
  char *v29; // r15
  __int64 v30; // rdx
  char v31; // dl
  char v32; // r8
  __int64 v33; // rax
  char v34; // dl
  char v35; // r8
  char v36; // dl
  char v37; // r8
  __int64 result; // rax
  char v39; // dl
  unsigned int v40; // r14d
  unsigned int v41; // edi
  char v42; // dl
  __int64 v43; // rcx
  unsigned __int16 *v44; // rdi
  char v45; // dl
  char v46; // r8
  char v47; // dl
  struct UDCOBJ *v48; // [rsp+20h] [rbp-E0h]
  void *v49; // [rsp+28h] [rbp-D8h]
  struct ESTROBJ *v50; // [rsp+30h] [rbp-D0h]
  __int64 v51; // [rsp+38h] [rbp-C8h]
  __int16 v54; // [rsp+70h] [rbp-90h]
  unsigned int v55; // [rsp+74h] [rbp-8Ch]
  unsigned int v56; // [rsp+78h] [rbp-88h]
  int v57; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v58; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v59; // [rsp+88h] [rbp-78h]
  struct _GLYPHPOS v62; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v64[72]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = a6;
  v7 = 1;
  v8 = a5;
  v9 = 1;
  *(_OWORD *)&v62.hg = 0LL;
  v11 = a3;
  v12 = this;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0
    || (v13 = 1, WPP_GLOBAL_Control[1].Level < 5u) )
  {
    v13 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control[1].Logger,
      v13,
      v14,
      WPP_GLOBAL_Control[1].AutoLogContext,
      5u,
      0x10001u,
      0xAu,
      (GUID *)&WPP_93cde8df43823904670966a457c706c7_Traceguids);
    v12 = this;
    v11 = a3;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 96LL) + 3104LL) )
  {
    v56 = a5;
    v15 = v11;
    v58 = a6;
    v16 = a4;
    if ( v11 >= a5 )
    {
      v15 = a5;
    }
    v17 = a5;
    v59 = a4;
    while ( v17 )
    {
      v18 = 70;
      if ( v15 )
      {
        v19 = 0;
        if ( v15 < 0x46 )
        {
          v18 = v15;
        }
      }
      else
      {
        v19 = 2;
        if ( v17 < 0x46 )
        {
          v18 = v17;
        }
      }
      v55 = v19;
      RFONTOBJ::vXlatGlyphArray(v12, v16, v18, v64, v19, 0);
      v20 = *(struct _FONTOBJ **)this;
      v21 = *(struct DHPDEV__ **)(*(_QWORD *)this + 112LL);
      v63 = *(_QWORD *)(*(_QWORD *)this + 128LL);
      AdvanceWidths = PFFOBJ::QueryAdvanceWidths((PFFOBJ *)&v63, v21, v20, v22, v64, v6, v18);
      v12 = this;
      v24 = AdvanceWidths;
      v57 = AdvanceWidths;
      v25 = *(_QWORD *)this;
      v26 = *(_DWORD *)(*(_QWORD *)this + 720LL);
      if ( AdvanceWidths == -1 )
      {
        *(_DWORD *)(v25 + 720) = v26 & 0xFFFFFFBF;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0
          || (v39 = 1, WPP_GLOBAL_Control[1].Level < 5u) )
        {
          v39 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled )
        {
          v7 = 0;
        }
        if ( v39 || v7 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control[1].Logger,
            v39,
            v7,
            WPP_GLOBAL_Control[1].AutoLogContext,
            5u,
            0x10001u,
            0xBu,
            (GUID *)&WPP_93cde8df43823904670966a457c706c7_Traceguids);
        }
        return 0xFFFFFFFFLL;
      }
      if ( (v26 & 0x40) != 0 )
      {
        v27 = 0;
        *(_DWORD *)(v25 + 720) = v26 & 0xFFFFFFBF;
        v28 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 32LL) + 116LL);
        v54 = v28;
        while ( 1 )
        {
          if ( v27 >= v18 )
          {
            v17 = v56;
            v6 = v58;
            v24 = v57;
            break;
          }
          if ( v64[v27] == *(_DWORD *)(*(_QWORD *)v12 + 456LL) )
          {
            v29 = (char *)&v59[v27];
            v30 = *(unsigned __int16 *)v29;
            if ( (_WORD)v30 != v28 )
            {
              if ( v55 != 2
                && ((unsigned int)RFONTOBJ::bIsLinkedGlyph(v12, v30)
                 || (unsigned int)RFONTOBJ::bIsSystemTTGlyph(this, *(unsigned __int16 *)v29)) )
              {
                if ( !(unsigned int)RFONTOBJ::bGetGlyphMetrics(this, (struct RFONTOBJ *)1, &v62, v29, a2, 0, 0LL) )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0
                    || (v42 = 1, WPP_GLOBAL_Control[1].Level < 5u) )
                  {
                    v42 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled )
                  {
                    v7 = 0;
                  }
                  if ( v42 || v7 )
                  {
                    WPP_RECORDER_AND_TRACE_SF_(
                      WPP_GLOBAL_Control[1].Logger,
                      v42,
                      v7,
                      WPP_GLOBAL_Control[1].AutoLogContext,
                      5u,
                      0x10001u,
                      0xCu,
                      (GUID *)&WPP_93cde8df43823904670966a457c706c7_Traceguids);
                  }
                  return 0xFFFFFFFFLL;
                }
                v58[v27] = WORD2(v62.pgdf[1].ppo);
              }
              else
              {
                v58[v27] = -1;
                v9 = 0;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (v31 = 1, (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0) )
                {
                  v31 = 0;
                }
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v32 = 1, !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled) )
                {
                  v32 = 0;
                }
                if ( v31 || v32 )
                {
                  WPP_RECORDER_AND_TRACE_SF_DdD(
                    WPP_GLOBAL_Control[1].Logger,
                    v31,
                    v32,
                    WPP_GLOBAL_Control[1].AutoLogContext,
                    (__int64)v48,
                    (__int64)v49,
                    (__int64)v50,
                    v51);
                }
              }
              v12 = this;
              v28 = v54;
            }
          }
          ++v27;
        }
      }
      v17 -= v18;
      v9 &= v24;
      v33 = 2LL * v18;
      v56 = v17;
      v6 = (unsigned __int16 *)((char *)v6 + v33);
      v16 = &v59[(unsigned __int64)v33 / 2];
      v58 = v6;
      v59 = (unsigned __int16 *)((char *)v59 + v33);
      if ( v15 )
      {
        v15 -= v18;
      }
    }
    v8 = a5;
    if ( v9 )
    {
      goto LABEL_35;
    }
    v6 = a6;
  }
  else
  {
    if ( a5 )
    {
      v43 = a5;
      v44 = a6;
      while ( v43 )
      {
        *v44++ = -1;
        --v43;
      }
    }
    v9 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v45 = 1, (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0) )
    {
      v45 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v46 = 1, !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled) )
    {
      v46 = 0;
    }
    if ( !v45 && !v46 )
    {
      goto LABEL_65;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control[1].Logger,
      v45,
      v46,
      WPP_GLOBAL_Control[1].AutoLogContext,
      0,
      0x10001u,
      0xEu,
      (GUID *)&WPP_93cde8df43823904670966a457c706c7_Traceguids);
    v12 = this;
  }
  v11 = a3;
LABEL_65:
  v40 = v11;
  v41 = 0;
  if ( v11 >= v8 )
  {
    v40 = v8;
  }
  while ( v41 < v40 )
  {
    if ( v6[v41] == 0xFFFF )
    {
      if ( !(unsigned int)RFONTOBJ::bGetGlyphMetrics(v12, (struct RFONTOBJ *)1, &v62, (char *)&a4[v41], a2, 0, 0LL) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0
          || (v47 = 1, WPP_GLOBAL_Control[1].Level < 5u) )
        {
          v47 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled )
        {
          v7 = 0;
        }
        if ( v47 || v7 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control[1].Logger,
            v47,
            v7,
            WPP_GLOBAL_Control[1].AutoLogContext,
            5u,
            0x10001u,
            0xFu,
            (GUID *)&WPP_93cde8df43823904670966a457c706c7_Traceguids);
        }
        return 0xFFFFFFFFLL;
      }
      v6[v41] = WORD2(v62.pgdf[1].ppo);
    }
    v12 = this;
    ++v41;
  }
LABEL_35:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v34 = 1, (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0) )
  {
    v34 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v35 = 1, !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled) )
  {
    v35 = 0;
  }
  if ( v34 || v35 )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control[1].Logger,
      v34,
      v35,
      WPP_GLOBAL_Control[1].AutoLogContext,
      0,
      0x10001u,
      0x10u,
      (GUID *)&WPP_93cde8df43823904670966a457c706c7_Traceguids,
      v9);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control[1].Flags[0] & 1) == 0
    || (v36 = 1, WPP_GLOBAL_Control[1].Level < 5u) )
  {
    v36 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v37 = 1, !WPP_GLOBAL_Control[1].AutoLogVerboseEnabled) )
  {
    v37 = 0;
  }
  if ( v36 || v37 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control[1].Logger,
      v36,
      v37,
      WPP_GLOBAL_Control[1].AutoLogContext,
      5u,
      0x10001u,
      0x11u,
      (GUID *)&WPP_93cde8df43823904670966a457c706c7_Traceguids);
  }
  if ( v8 != a3 )
  {
    return v9;
  }
  result = 0xFFFFFFFFLL;
  if ( v9 != -1 )
  {
    return 1LL;
  }
  return result;
}
