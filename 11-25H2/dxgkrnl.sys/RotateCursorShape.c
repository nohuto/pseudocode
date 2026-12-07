/*
 * XREFs of ?RotateCursorShape@@YAJPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGK_DRIVERCAPS@@@Z
 * Callers:
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callees:
 *     ?RotateCursorShapeWorker@@YAXPEAUCURSOR_INFO@@PEBU1@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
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
  UINT YHot; // eax
  __int64 v10; // r14
  __int64 Width; // r8
  UINT Pitch; // edx
  UINT Value; // r9d
  UINT Height; // ecx
  int v15; // r9d
  char *pPixels; // r11
  UINT v17; // eax
  __int64 v18; // r8
  UINT v19; // ecx
  UINT v20; // edx
  UINT v21; // ecx
  UINT v22; // ecx
  UINT v23; // ecx
  int v24; // [rsp+58h] [rbp-9h] BYREF
  UINT v25; // [rsp+5Ch] [rbp-5h]
  UINT v26; // [rsp+60h] [rbp-1h]
  UINT v27; // [rsp+64h] [rbp+3h]
  UINT v28; // [rsp+68h] [rbp+7h]
  UINT v29; // [rsp+6Ch] [rbp+Bh]
  char *v30; // [rsp+70h] [rbp+Fh]
  int v31; // [rsp+78h] [rbp+17h]
  int v32; // [rsp+7Ch] [rbp+1Bh]
  int v33; // [rsp+80h] [rbp+1Fh] BYREF
  int v34; // [rsp+84h] [rbp+23h]
  UINT v35; // [rsp+88h] [rbp+27h]
  UINT v36; // [rsp+8Ch] [rbp+2Bh]
  UINT v37; // [rsp+90h] [rbp+2Fh]
  UINT v38; // [rsp+94h] [rbp+33h]
  char *v39; // [rsp+98h] [rbp+37h]
  int v40; // [rsp+A0h] [rbp+3Fh]
  int v41; // [rsp+A4h] [rbp+43h]

  v4 = a3;
  v34 = 0;
  v36 = 0;
  v38 = 0;
  v41 = 0;
  v25 = 0;
  v27 = 0;
  if ( a3 == D3DKMDT_VPPR_IDENTITY )
  {
    a2->Flags.Value = a1->Flags.Value;
    a2->Width = a1->Width;
    a2->Height = a1->Height;
    a2->Pitch = a1->Pitch;
    memmove((void *)a2->pPixels, a1->pPixels, a1->Height * a1->Pitch * ((a1->Flags.Value & 1) + 1));
LABEL_3:
    a2->XHot = a1->XHot;
    YHot = a1->YHot;
LABEL_4:
    a2->YHot = YHot;
    return 0LL;
  }
  v10 = 2LL;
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
    WdLogGlobalForLineNumber = 527;
LABEL_8:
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
  Width = a1->Width;
  Pitch = a1->Pitch;
  Value = a1->Flags.Value;
  Height = a1->Height;
  v15 = Value & 1;
  pPixels = (char *)a2->pPixels;
  v39 = (char *)a1->pPixels;
  v41 = v15;
  v32 = v15;
  v36 = Height;
  v35 = Height;
  v26 = Height;
  v34 = Width;
  v33 = Width;
  v24 = Width;
  v38 = Pitch;
  v37 = Pitch;
  v28 = Pitch;
  v30 = pPixels;
  v31 = v4;
  v40 = 1;
  if ( (((_DWORD)v4 - 2) & 0xFFFFFFFD) != 0 )
  {
    v17 = Width;
    v25 = Width;
  }
  else
  {
    v25 = Height;
    v17 = Height;
    if ( v15 )
    {
      Pitch = (Height + 7) >> 3;
    }
    else
    {
      Pitch = 4 * Height;
    }
    Height = Width;
  }
  v29 = Pitch;
  v27 = Height;
  if ( v17 <= a4->MaxPointerWidth && Height <= a4->MaxPointerHeight )
  {
    if ( v15 )
    {
      memset(pPixels, 255, Height * Pitch);
      do
      {
        RotateCursorShapeWorker((struct CURSOR_INFO *)&v24, (const struct CURSOR_INFO *)&v33, v18);
        v19 = v29;
        v20 = v27;
        v30 += v27 * v29;
        v39 += v35 * v37;
        --v10;
      }
      while ( v10 );
    }
    else
    {
      RotateCursorShapeWorker((struct CURSOR_INFO *)&v24, (const struct CURSOR_INFO *)&v33, Width);
      v19 = v29;
      v20 = v27;
    }
    a2->Width = v25;
    a2->Height = v20;
    a2->Pitch = v19;
    a2->Flags.Value = a1->Flags.Value;
    if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
    {
      switch ( (_DWORD)v4 )
      {
        case 1:
          goto LABEL_3;
        case 2:
          a2->XHot = a1->YHot;
          v22 = a1->Width - a1->XHot;
          break;
        case 3:
          a2->XHot = a1->Width - a1->XHot - 1;
          v22 = a1->Height - a1->YHot;
          break;
        case 4:
          v21 = a1->Height - a1->YHot - 1;
LABEL_29:
          a2->XHot = v21;
          YHot = a1->XHot;
          goto LABEL_4;
        default:
          WdLogSingleEntry1(1LL, v4);
          WdLogGlobalForLineNumber = 631;
          goto LABEL_8;
      }
      v23 = v22 - 1;
    }
    else
    {
      switch ( (_DWORD)v4 )
      {
        case 1:
          goto LABEL_3;
        case 2:
          a2->XHot = a1->YHot;
          v23 = a1->Width - a1->XHot;
          break;
        case 3:
          a2->XHot = a1->Width - a1->XHot;
          v23 = a1->Height - a1->YHot;
          break;
        case 4:
          v21 = a1->Height - a1->YHot;
          goto LABEL_29;
        default:
          WdLogSingleEntry1(1LL, v4);
          WdLogGlobalForLineNumber = 666;
          goto LABEL_8;
      }
    }
    a2->YHot = v23;
    return 0LL;
  }
  return 3221225659LL;
}
