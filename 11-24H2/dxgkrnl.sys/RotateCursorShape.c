/*
 * XREFs of ?RotateCursorShape@@YAJPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGK_DRIVERCAPS@@@Z
 * Callers:
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callees:
 *     ?RotateCursorShapeWorker@@YAXPEAUCURSOR_INFO@@PEBU1@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall RotateCursorShape(
        const struct _DXGKARG_SETPOINTERSHAPE *a1,
        struct _DXGKARG_SETPOINTERSHAPE *a2,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION a3,
        const struct _DXGK_DRIVERCAPS *a4)
{
  __int64 v4; // rsi
  __int64 v8; // r14
  __int64 Width; // r8
  UINT Pitch; // edx
  UINT Value; // r9d
  UINT Height; // ecx
  int v13; // r9d
  char *pPixels; // r11
  UINT v15; // eax
  UINT v16; // ecx
  UINT v17; // edx
  UINT v18; // eax
  UINT v19; // ecx
  UINT XHot; // eax
  __int64 v22; // r8
  int v23; // [rsp+58h] [rbp-9h] BYREF
  UINT v24; // [rsp+5Ch] [rbp-5h]
  UINT v25; // [rsp+60h] [rbp-1h]
  UINT v26; // [rsp+64h] [rbp+3h]
  UINT v27; // [rsp+68h] [rbp+7h]
  UINT v28; // [rsp+6Ch] [rbp+Bh]
  char *v29; // [rsp+70h] [rbp+Fh]
  int v30; // [rsp+78h] [rbp+17h]
  int v31; // [rsp+7Ch] [rbp+1Bh]
  int v32; // [rsp+80h] [rbp+1Fh] BYREF
  int v33; // [rsp+84h] [rbp+23h]
  UINT v34; // [rsp+88h] [rbp+27h]
  UINT v35; // [rsp+8Ch] [rbp+2Bh]
  UINT v36; // [rsp+90h] [rbp+2Fh]
  UINT v37; // [rsp+94h] [rbp+33h]
  char *v38; // [rsp+98h] [rbp+37h]
  int v39; // [rsp+A0h] [rbp+3Fh]
  int v40; // [rsp+A4h] [rbp+43h]

  v4 = a3;
  v33 = 0;
  v35 = 0;
  v37 = 0;
  v40 = 0;
  v24 = 0;
  v26 = 0;
  if ( a3 == D3DKMDT_VPPR_IDENTITY )
  {
    a2->Flags.Value = a1->Flags.Value;
    a2->Width = a1->Width;
    a2->Height = a1->Height;
    a2->Pitch = a1->Pitch;
    memmove((void *)a2->pPixels, a1->pPixels, a1->Height * a1->Pitch * ((a1->Flags.Value & 1) + 1));
    goto LABEL_17;
  }
  v8 = 2LL;
  if ( (unsigned int)(a3 - 2) > 2 )
  {
    a2->Flags.Value = a1->Flags.Value;
    a2->Width = a1->Width;
    a2->Height = a1->Height;
    a2->Pitch = a1->Pitch;
    memmove((void *)a2->pPixels, a1->pPixels, a1->Height * a1->Pitch * ((a1->Flags.Value & 1) + 1));
    a2->XHot = a1->XHot;
    a2->YHot = a1->YHot;
    WdLogSingleEntry1(1LL, v4);
    WdLogGlobalForLineNumber = 519;
    goto LABEL_29;
  }
  Width = a1->Width;
  Pitch = a1->Pitch;
  Value = a1->Flags.Value;
  Height = a1->Height;
  v13 = Value & 1;
  pPixels = (char *)a2->pPixels;
  v38 = (char *)a1->pPixels;
  v40 = v13;
  v31 = v13;
  v35 = Height;
  v34 = Height;
  v25 = Height;
  v33 = Width;
  v32 = Width;
  v23 = Width;
  v37 = Pitch;
  v36 = Pitch;
  v27 = Pitch;
  v29 = pPixels;
  v30 = v4;
  v39 = 1;
  if ( (((_DWORD)v4 - 2) & 0xFFFFFFFD) != 0 )
  {
    v15 = Width;
    v24 = Width;
  }
  else
  {
    v24 = Height;
    v15 = Height;
    if ( v13 )
    {
      Pitch = (Height + 7) >> 3;
    }
    else
    {
      Pitch = 4 * Height;
    }
    Height = Width;
  }
  v28 = Pitch;
  v26 = Height;
  if ( v15 <= a4->MaxPointerWidth && Height <= a4->MaxPointerHeight )
  {
    if ( v13 )
    {
      memset(pPixels, 255, Height * Pitch);
      do
      {
        RotateCursorShapeWorker((struct CURSOR_INFO *)&v23, (const struct CURSOR_INFO *)&v32, v22);
        v16 = v28;
        v17 = v26;
        v29 += v26 * v28;
        v38 += v34 * v36;
        --v8;
      }
      while ( v8 );
    }
    else
    {
      RotateCursorShapeWorker((struct CURSOR_INFO *)&v23, (const struct CURSOR_INFO *)&v32, Width);
      v16 = v28;
      v17 = v26;
    }
    v18 = v24;
    a2->Pitch = v16;
    a2->Height = v17;
    a2->Width = v18;
    a2->Flags.Value = a1->Flags.Value;
    if ( (_DWORD)v4 != 1 )
    {
      switch ( (_DWORD)v4 )
      {
        case 2:
          a2->XHot = a1->YHot;
          v19 = a1->Width - a1->XHot;
LABEL_14:
          a2->YHot = v19;
          return 0LL;
        case 3:
          a2->XHot = a1->Width - a1->XHot;
          v19 = a1->Height - a1->YHot;
          goto LABEL_14;
        case 4:
          a2->XHot = a1->Height - a1->YHot;
          XHot = a1->XHot;
          goto LABEL_18;
      }
      WdLogSingleEntry1(1LL, v4);
      WdLogGlobalForLineNumber = 619;
LABEL_29:
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Invalid rotation (0x%I64x) specified",
        v4,
        0LL,
        0LL,
        0LL,
        0LL);
      return 0LL;
    }
LABEL_17:
    a2->XHot = a1->XHot;
    XHot = a1->YHot;
LABEL_18:
    a2->YHot = XHot;
    return 0LL;
  }
  return 3221225659LL;
}
