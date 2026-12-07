/*
 * XREFs of ?ScaleCursorShapeCoreBilinear@@YAJAEBUCURSOR_SCALING_INFO@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAU2@@Z
 * Callers:
 *     ?ScaleCursorShape@@YAJAEBUtagRECT@@PEBU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAU3@4PEBU_DXGK_DRIVERCAPS@@AEAH@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ScaleCursorShapeCoreBilinear(
        const struct CURSOR_SCALING_INFO *a1,
        const struct _DXGKARG_SETPOINTERSHAPE *a2,
        struct _DXGKARG_SETPOINTERSHAPE *a3)
{
  UINT Value; // edx
  struct _DXGKARG_SETPOINTERSHAPE *v5; // rdi
  const struct CURSOR_SCALING_INFO *v6; // rbp
  int v7; // ecx
  int v8; // r8d
  int v9; // edx
  int v10; // r10d
  float v11; // xmm5_4
  float v12; // xmm8_4
  int v13; // r9d
  float v14; // xmm4_4
  int v15; // ecx
  float v16; // xmm4_4
  float v17; // xmm6_4
  float v18; // xmm3_4
  int v19; // r8d
  UINT Pitch; // edx
  unsigned __int64 v21; // r11
  __int64 v22; // rcx
  char *v23; // r11
  unsigned int v24; // r13d
  float v25; // xmm3_4
  int v26; // ebp
  int v27; // esi
  int v28; // r14d
  int v29; // r15d
  int v30; // edi
  unsigned int v31; // eax
  int v32; // edx
  int v33; // r10d
  int v34; // r8d
  int v35; // ecx
  int v36; // eax
  __int64 v37; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  int v39; // r10d
  unsigned int v40; // r11d
  UINT v41; // esi
  UINT v42; // r8d
  UINT v43; // eax
  UINT v44; // edx
  UINT v45; // ecx
  UINT v46; // ecx
  __int64 result; // rax
  unsigned int v48; // [rsp+50h] [rbp-D8h]
  int v49; // [rsp+54h] [rbp-D4h]
  bool v50; // [rsp+58h] [rbp-D0h]
  bool v51; // [rsp+5Ch] [rbp-CCh]
  int v52; // [rsp+60h] [rbp-C8h]
  __int64 v53; // [rsp+68h] [rbp-C0h]
  char *v54; // [rsp+70h] [rbp-B8h]
  unsigned int v55; // [rsp+80h] [rbp-A8h]
  __int64 v56; // [rsp+88h] [rbp-A0h]
  int v57; // [rsp+90h] [rbp-98h]
  int v58; // [rsp+98h] [rbp-90h]
  unsigned int v60; // [rsp+138h] [rbp+10h]
  unsigned int v62; // [rsp+148h] [rbp+20h]

  Value = a2->Flags.Value;
  v5 = a3;
  v6 = a1;
  if ( (Value & 6) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 791;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pOrigCursorShape->Flags.Color || pOrigCursorShape->Flags.MaskedColor",
      791LL,
      0LL,
      0LL,
      0LL,
      0LL);
    Value = a2->Flags.Value;
  }
  if ( (v5->Flags.Value & 2) == 0 && (Value & 4) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 792;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pNewCursorShape->Flags.Color || pOrigCursorShape->Flags.MaskedColor",
      792LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v7 = *((_DWORD *)v6 + 4);
  v8 = *((_DWORD *)v6 + 5);
  v9 = 0;
  v55 = v7;
  v51 = (a2->Flags.Value & 4) != 0;
  v10 = 4 * v7;
  v58 = v8;
  v50 = (v5->Flags.Value & 4) != 0;
  v52 = 4 * v7;
  v49 = 0;
  v11 = (float)(int)a2->Width / (float)v7;
  v12 = (float)(int)a2->Height / (float)v8;
  if ( v8 )
  {
    do
    {
      v13 = 0;
      if ( v7 )
      {
        v14 = (float)v9 * v12;
        v56 = (unsigned int)(v10 * v9);
        v15 = (int)v14;
        v57 = (int)v14;
        v16 = v14 - (float)(int)v14;
        v17 = 1.0 - v16;
        do
        {
          v18 = (float)v13 * v11;
          v19 = (int)v18;
          if ( v15 == a2->Height - 1 )
          {
            Pitch = 0;
          }
          else
          {
            Pitch = a2->Pitch;
          }
          v21 = (unsigned int)(4 * v19) + (unsigned __int64)(a2->Pitch * v15);
          v22 = 0LL;
          v23 = (char *)a2->pPixels + v21;
          v53 = Pitch;
          if ( v19 != a2->Width - 1 )
          {
            v22 = 4LL;
          }
          v25 = v18 - (float)v19;
          v60 = *(_DWORD *)&v23[v22];
          v54 = &v23[v22 + Pitch];
          v62 = *(_DWORD *)&v23[Pitch];
          v26 = (int)(float)((float)(v17 * v25) * 256.0);
          v27 = (int)(float)((float)(v17 * (float)(1.0 - v25)) * 256.0);
          v28 = (int)(float)((float)(v16 * (float)(1.0 - v25)) * 256.0);
          v29 = (int)(float)((float)(v16 * v25) * 256.0);
          v30 = (unsigned __int8)((unsigned __int16)(v26 * (unsigned __int8)v60
                                                   + v29 * (unsigned __int8)*(_DWORD *)v54
                                                   + v28 * (unsigned __int8)v62
                                                   + v27 * (unsigned __int8)*(_DWORD *)v23) >> 8) | ((_WORD)v27 * (unsigned __int8)v23[1] + (_WORD)v26 * (unsigned __int8)v23[v22 + 1] + (_WORD)v28 * (unsigned __int8)v23[Pitch + 1] + (_WORD)v29 * (unsigned __int8)v54[1]) & 0xFF00 | ((v27 * (unsigned __int8)v23[2] + v26 * (unsigned __int8)v23[v22 + 2] + v28 * (unsigned __int8)v23[Pitch + 2] + v29 * (unsigned __int8)v54[2]) << 8) & 0xFF0000;
          if ( v50 )
          {
            v31 = v30 | ((((_WORD)v26 * HIBYTE(v60)
                         + (_WORD)v28 * HIBYTE(v62)
                         + (_WORD)v27 * HIBYTE(*(_DWORD *)v23)
                         + (_WORD)v29 * HIBYTE(*(_DWORD *)v54)) & 0x8000) != 0
                       ? 0xFF000000
                       : 0);
            if ( _byteswap_ulong(
                   (((_WORD)v26 * HIBYTE(v60)
                   + (_WORD)v28 * HIBYTE(v62)
                   + (_WORD)v27 * HIBYTE(*(_DWORD *)v23)
                   + (_WORD)v29 * HIBYTE(*(_DWORD *)v54)) & 0x8000) != 0
                 ? 0xFF000000
                 : 0) )
            {
              v24 = *(_DWORD *)v23;
              v48 = *(_DWORD *)v54;
              v31 = (unsigned __int8)-(((v48 & (v48 >> 8) | v62 & (v62 >> 8) | v60 & (v60 >> 8) | v24 & (v24 >> 8)) & 0xFFFF0000) != 0) | ((((_WORD)v26 * HIBYTE(v60) + (_WORD)v28 * HIBYTE(v62) + (_WORD)v27 * HIBYTE(*(_DWORD *)v23) + (_WORD)v29 * HIBYTE(*(_DWORD *)v54)) & 0x8000) != 0 ? 0xFF000000 : 0) | (unsigned __int16)((unsigned __int8)-(((v48 & (v48 >> 8) | v62 & (v62 >> 8) | v60 & (v60 >> 8) | v24 & (v24 >> 8)) & 0xFFFF0000) != 0) << 8) | _byteswap_ulong((unsigned __int8)-(((v48 & (v48 >> 8) | v62 & (v62 >> 8) | v60 & (v60 >> 8) | v24 & (v24 >> 8)) & 0xFFFF0000) != 0) << 8);
            }
          }
          else
          {
            v32 = (unsigned __int8)v23[3];
            v33 = (unsigned __int8)v54[3];
            v34 = (unsigned __int8)v23[v53 + 3];
            v35 = (unsigned __int8)v23[v22 + 3];
            if ( v51 )
            {
              v36 = v29 * (255 - v33) + v28 * (255 - v34) + v27 * (255 - v32) + v26 * (255 - v35);
            }
            else
            {
              v36 = v29 * v33 + v28 * v34 + v27 * v32 + v26 * v35;
            }
            v31 = v30 | (v36 << 16) & 0xFF000000;
          }
          v5 = a3;
          v37 = v56 + (unsigned int)(4 * v13++);
          *(_DWORD *)((char *)a3->pPixels + v37) = v31;
          v15 = v57;
        }
        while ( v13 < v55 );
        v7 = v55;
        v9 = v49;
        v8 = v58;
        v10 = v52;
      }
      v49 = ++v9;
    }
    while ( v9 < (unsigned int)v8 );
    v6 = a1;
  }
  v5->VidPnSourceId = a2->VidPnSourceId;
  v5->Width = v7;
  v5->Height = v8;
  v5->Pitch = v10;
  IsEnabledDeviceUsageNoInline = Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline();
  v39 = *((_DWORD *)v6 + 1);
  v40 = *((_DWORD *)v6 + 3);
  v41 = (*(_DWORD *)v6 * a2->XHot + *((_DWORD *)v6 + 2) - 1) / *((_DWORD *)v6 + 2);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v42 = *((_DWORD *)v6 + 5);
    v43 = (v40 + a2->YHot * v39 - 1) / v40;
    v44 = *((_DWORD *)v6 + 4);
    v45 = v44 - 1;
    if ( v41 < v44 )
    {
      v45 = (*(_DWORD *)v6 * a2->XHot + *((_DWORD *)v6 + 2) - 1) / *((_DWORD *)v6 + 2);
    }
    v5->XHot = v45;
    v46 = v42 - 1;
    if ( v43 < v42 )
    {
      v46 = v43;
    }
    result = 0LL;
    v5->YHot = v46;
  }
  else
  {
    v5->XHot = v41;
    v5->YHot = (v40 + a2->YHot * v39 - 1) / v40;
    return 0LL;
  }
  return result;
}
