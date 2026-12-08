/*
 * XREFs of ?FillShape@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEBUID2D1Geometry@@PEAUID2D1Brush@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GetCurrentZ@CDrawingContext@@UEBAHXZ
 *     ?GetWorldTransform3x2@CDrawingContext@@UEBAXPEAUD2D_MATRIX_3X2_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CD2DContext::FillShape(
        CD2DContext *this,
        const struct ID2DContextOwner *a2,
        const struct ID2D1Geometry *a3,
        struct ID2D1Brush *a4,
        enum D2D1_ANTIALIAS_MODE a5,
        enum D2D1_PRIMITIVE_BLEND a6)
{
  unsigned __int32 v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r8
  void (__fastcall **v14)(CDrawingContext *, struct D2D_MATRIX_3X2_F *); // rax
  void (__fastcall *v15)(CDrawingContext *, struct D2D_MATRIX_3X2_F *); // rax
  __int64 (__fastcall *v17)(CDrawingContext *); // rax
  float v18; // eax
  __int64 v19; // rax
  signed __int32 v20; // eax
  __int64 v21; // r8
  __int64 (__fastcall *v22)(CDrawingContext *); // rax
  float v23; // eax
  __int64 v24; // r8
  int m12_low; // [rsp+30h] [rbp-D0h] BYREF
  FLOAT m11; // [rsp+38h] [rbp-C8h] BYREF
  FLOAT m21; // [rsp+40h] [rbp-C0h] BYREF
  int m22_low; // [rsp+48h] [rbp-B8h] BYREF
  struct D2D_MATRIX_3X2_F v29; // [rsp+50h] [rbp-B0h] BYREF
  struct D2D_MATRIX_3X2_F v30; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h]
  FLOAT *p_m21; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+A0h] [rbp-60h] BYREF
  FLOAT *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  int *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  FLOAT *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  int *p_m22_low; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]

  CD2DContext::FlushDrawList(this, (__int64)a2, (__int64)a3);
  v10 = 0;
  CD2DContext::EnsureBeginDraw(this, v11, v12);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v17 = *(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)a2 + 8LL);
    if ( v17 == CDrawingContext::GetCurrentZ )
    {
      v18 = *((float *)a2 + 1988);
    }
    else
    {
      LODWORD(v18) = v17(a2);
    }
    m11 = v18;
    m12_low = 3;
    *(_QWORD *)&v30.m[2][0] = &m12_low;
    v31 = 4LL;
    p_m21 = &m11;
    v33 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWEVENT_Start,
      v13,
      3u,
      (PEVENT_DATA_DESCRIPTOR)&v30);
  }
  v14 = *(void (__fastcall ***)(CDrawingContext *, struct D2D_MATRIX_3X2_F *))a2;
  memset(&v30, 0, sizeof(v30));
  v15 = *v14;
  if ( v15 == CDrawingContext::GetWorldTransform3x2 )
  {
    CDrawingContext::GetWorldTransform3x2(a2, &v30);
  }
  else
  {
    v15(a2, &v30);
  }
  (*(void (__fastcall **)(_QWORD, struct D2D_MATRIX_3X2_F *))(**((_QWORD **)this + 25) + 240LL))(
    *((_QWORD *)this + 25),
    &v30);
  if ( a6 != *((_DWORD *)this + 99) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 624LL))(
      *((_QWORD *)this + 25),
      (unsigned int)a6);
    *((_DWORD *)this + 99) = a6;
  }
  if ( a5 != *((_DWORD *)this + 98) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 256LL))(
      *((_QWORD *)this + 25),
      (unsigned int)a5);
    *((_DWORD *)this + 98) = a5;
  }
  v29 = v30;
  if ( EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context[0], &EVTDESC_ETWGUID_DRAWEVENT) )
  {
    v19 = *(_QWORD *)a3;
    *(_OWORD *)&v30.m11 = 0LL;
    v20 = (*(__int64 (__fastcall **)(const struct ID2D1Geometry *, struct D2D_MATRIX_3X2_F *, struct D2D_MATRIX_3X2_F *))(v19 + 32))(
            a3,
            &v29,
            &v30);
    v10 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x410u, 0LL);
      return v10;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v35 = &m11;
      m22_low = LODWORD(v30.m22);
      v37 = &m12_low;
      v39 = &m21;
      p_m22_low = &m22_low;
      m21 = v30.m21;
      m12_low = LODWORD(v30.m12);
      m11 = v30.m11;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 4LL;
      v42 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT,
        v21,
        5u,
        &v34);
    }
  }
  (*(void (__fastcall **)(_QWORD, const struct ID2D1Geometry *, struct ID2D1Brush *, _QWORD))(**((_QWORD **)this + 25)
                                                                                            + 184LL))(
    *((_QWORD *)this + 25),
    a3,
    a4,
    0LL);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v22 = *(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)a2 + 8LL);
    if ( v22 == CDrawingContext::GetCurrentZ )
    {
      LODWORD(v23) = CDrawingContext::GetCurrentZ(a2);
    }
    else
    {
      LODWORD(v23) = v22(a2);
    }
    m21 = v23;
    m22_low = 3;
    *(_QWORD *)&v30.m[2][0] = &m22_low;
    v31 = 4LL;
    p_m21 = &m21;
    v33 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)"3",
      v24,
      3u,
      (PEVENT_DATA_DESCRIPTOR)&v30);
  }
  return v10;
}
