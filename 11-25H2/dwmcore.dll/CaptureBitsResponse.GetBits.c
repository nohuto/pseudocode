/*
 * XREFs of ?GetBits@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?OnPresentComplete@CaptureBitsResponse@@UEAAJXZ
 *     ?OnPresentComplete@VisualCaptureBitsResponse@@UEAAJXZ
 * Callees:
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CaptureBitsResponse::GetBits(CaptureBitsResponse *this, __int64 a2, __int64 a3)
{
  signed __int32 RenderTargetBitmap; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // r8
  int v7; // r11d
  __int64 v8; // rsi
  int v9; // r15d
  char *v10; // r13
  _DWORD *v11; // r12
  __int64 v12; // rcx
  _DWORD *v13; // r14
  int v14; // eax
  int v15; // r9d
  signed __int32 v16; // edx
  ULONG v17; // eax
  int v18; // ecx
  signed __int32 v19; // ecx
  ULONG v20; // eax
  int v21; // eax
  signed __int32 v22; // eax
  _DWORD *v23; // rcx
  __int64 v24; // rsi
  unsigned int v26; // [rsp+28h] [rbp-39h]
  int v27; // [rsp+38h] [rbp-29h]
  int v28; // [rsp+38h] [rbp-29h]
  char v29[8]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-19h]
  _DWORD *v31; // [rsp+50h] [rbp-11h]
  char *v32; // [rsp+58h] [rbp-9h]
  int v33; // [rsp+60h] [rbp-1h]
  int v34; // [rsp+64h] [rbp+3h]
  __int64 v35; // [rsp+70h] [rbp+Fh] BYREF
  signed __int32 v36; // [rsp+78h] [rbp+17h]
  int v37; // [rsp+7Ch] [rbp+1Bh]
  unsigned __int128 v38; // [rsp+80h] [rbp+1Fh] BYREF

  v36 = *((_DWORD *)this + 471);
  v37 = *((_DWORD *)this + 472);
  v35 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_RTCAPTURE_GETBITS,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v38);
  }
  RenderTargetBitmap = CaptureBitsResponse::CreateRenderTargetBitmap(this);
  v5 = RenderTargetBitmap;
  if ( RenderTargetBitmap < 0 )
  {
    v26 = 164;
LABEL_34:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, RenderTargetBitmap, v26, 0LL);
    goto LABEL_28;
  }
  RenderTargetBitmap = CaptureBitsResponse::RenderForCapture(this);
  v5 = RenderTargetBitmap;
  if ( RenderTargetBitmap < 0 )
  {
    v26 = 167;
    goto LABEL_34;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 184LL))(*((_QWORD *)this + 6)) )
  {
    RenderTargetBitmap = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))(**((_QWORD **)this + 8)
                                                                                              + 128LL))(
                           *((_QWORD *)this + 8),
                           &v35,
                           *((_QWORD *)this + 241),
                           0LL,
                           0);
    v5 = RenderTargetBitmap;
    if ( RenderTargetBitmap >= 0 )
    {
      goto LABEL_28;
    }
    v26 = 196;
    goto LABEL_34;
  }
  FastRegion::CRegion::BeginIterator((int **)(*((_QWORD *)this + 6) + 2520LL), (__int64)v29);
  v7 = v37;
  LODWORD(v8) = v34;
  v9 = v33;
  v10 = v32;
  v11 = v31;
LABEL_7:
  while ( (unsigned __int64)v11 < v30 )
  {
    v12 = 2 * v9;
    v13 = v11 + 2;
    v14 = -*((_DWORD *)this + 469);
    v38 = 0LL;
    DWORD1(v38) = *v11;
    HIDWORD(v38) = v11[2];
    LODWORD(v38) = *(_DWORD *)&v10[4 * v12];
    v27 = v14 + v38;
    v15 = DWORD1(v38) - *((_DWORD *)this + 470);
    v16 = v14 + *(_DWORD *)&v10[4 * v12 + 4];
    v17 = v16;
    v6 = (unsigned int)(HIDWORD(v38) - *((_DWORD *)this + 470));
    v18 = v27;
    if ( (int)v35 > v27 )
    {
      v18 = v35;
    }
    v28 = v18;
    if ( SHIDWORD(v35) > v15 )
    {
      v15 = HIDWORD(v35);
    }
    LODWORD(v38) = v18;
    v19 = v36;
    if ( v36 < v16 )
    {
      v17 = v36;
    }
    DWORD1(v38) = v15;
    if ( v36 >= v16 )
    {
      v19 = v16;
    }
    DWORD2(v38) = v17;
    v20 = v6;
    if ( v7 < (int)v6 )
    {
      v20 = v7;
    }
    HIDWORD(v38) = v20;
    if ( v19 <= v28 )
    {
      goto LABEL_35;
    }
    v21 = v7;
    if ( v7 >= (int)v6 )
    {
      v21 = v6;
    }
    if ( v21 <= v15 )
    {
LABEL_35:
      v38 = 0uLL;
    }
    else
    {
      v22 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int128 *, _QWORD, _QWORD, int))(**((_QWORD **)this + 8) + 128LL))(
              *((_QWORD *)this + 8),
              &v38,
              *((_QWORD *)this + 241),
              (unsigned int)v28,
              v15);
      v5 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xBEu, 0LL);
        break;
      }
      v7 = v37;
    }
    if ( ++v9 >= (int)v8 )
    {
      while ( 1 )
      {
        v23 = v13;
        v10 = (char *)v13 + (int)v13[1];
        v24 = (int)v13[3] - (_QWORD)v10;
        v11 = v13;
        v13 += 2;
        v8 = ((__int64)v13 + v24) >> 3;
        if ( (_DWORD)v8 )
        {
          break;
        }
        if ( (unsigned __int64)v23 >= v30 )
        {
          goto LABEL_7;
        }
      }
      v9 = 0;
    }
  }
LABEL_28:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_RTCAPTURE_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v38);
  }
  return v5;
}
