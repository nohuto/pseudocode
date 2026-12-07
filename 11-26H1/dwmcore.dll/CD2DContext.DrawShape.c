/*
 * XREFs of ?DrawShape@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEBUID2D1Geometry@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0ffff_EventWriteTransfer
 */

__int64 __fastcall CD2DContext::DrawShape(
        CD2DContext *this,
        const struct ID2DContextOwner *a2,
        const struct ID2D1Geometry *a3,
        struct ID2D1Brush *a4,
        float a5,
        struct ID2D1StrokeStyle1 *a6,
        enum D2D1_ANTIALIAS_MODE a7,
        enum D2D1_PRIMITIVE_BLEND a8)
{
  unsigned __int32 v12; // esi
  __int64 v13; // rdx
  __int64 v14; // r8
  void (__fastcall **v15)(const struct ID2DContextOwner *, _EVENT_DATA_DESCRIPTOR *); // rax
  __int64 v16; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  signed __int32 v20; // eax
  __int64 v21; // r8
  __int64 v22; // r8
  int v23; // [rsp+40h] [rbp-61h] BYREF
  int v24; // [rsp+48h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+50h] [rbp-51h] BYREF
  int *v26; // [rsp+60h] [rbp-41h]
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+68h] [rbp-39h] BYREF
  int *v28; // [rsp+78h] [rbp-29h]
  __int64 v29; // [rsp+80h] [rbp-21h]
  int *v30; // [rsp+88h] [rbp-19h]
  __int64 v31; // [rsp+90h] [rbp-11h]

  CD2DContext::FlushDrawList(this, (__int64)a2, (__int64)a3);
  v12 = 0;
  CD2DContext::EnsureBeginDraw(this, v13, v14);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v24 = (*(__int64 (__fastcall **)(const struct ID2DContextOwner *))(*(_QWORD *)a2 + 8LL))(a2);
    v23 = 3;
    v28 = &v23;
    v29 = 4LL;
    v30 = &v24;
    v31 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWEVENT_Start,
      v18,
      3u,
      &v27);
  }
  v28 = 0LL;
  v15 = *(void (__fastcall ***)(const struct ID2DContextOwner *, _EVENT_DATA_DESCRIPTOR *))a2;
  v27 = 0LL;
  (*v15)(a2, &v27);
  (*(void (__fastcall **)(_QWORD, _EVENT_DATA_DESCRIPTOR *))(**((_QWORD **)this + 25) + 240LL))(
    *((_QWORD *)this + 25),
    &v27);
  if ( a8 != *((_DWORD *)this + 97) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 624LL))(
      *((_QWORD *)this + 25),
      (unsigned int)a8);
    *((_DWORD *)this + 97) = a8;
  }
  if ( a7 != *((_DWORD *)this + 96) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 256LL))(
      *((_QWORD *)this + 25),
      (unsigned int)a7);
    *((_DWORD *)this + 96) = a7;
  }
  v25 = v27;
  v26 = v28;
  if ( EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context, &EVTDESC_ETWGUID_DRAWEVENT) )
  {
    v19 = *(_QWORD *)a3;
    v27 = 0LL;
    v20 = (*(__int64 (__fastcall **)(const struct ID2D1Geometry *, __int64, struct ID2D1StrokeStyle1 *, _EVENT_DATA_DESCRIPTOR *, _DWORD, _EVENT_DATA_DESCRIPTOR *))(v19 + 40))(
            a3,
            v16,
            a6,
            &v25,
            LODWORD(FLOAT_0_25),
            &v27);
    v12 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x3DFu, 0LL);
      return v12;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      McTemplateU0ffff_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT,
        v21,
        *((float *)&v27.Ptr + 1),
        v27.Size,
        v27.Type);
    }
  }
  (*(void (__fastcall **)(_QWORD, const struct ID2D1Geometry *, struct ID2D1Brush *))(**((_QWORD **)this + 25) + 176LL))(
    *((_QWORD *)this + 25),
    a3,
    a4);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v23 = (*(__int64 (__fastcall **)(const struct ID2DContextOwner *))(*(_QWORD *)a2 + 8LL))(a2);
    v29 = 4LL;
    v28 = &v24;
    v31 = 4LL;
    v30 = &v23;
    v24 = 3;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWEVENT_Stop,
      v22,
      3u,
      &v27);
  }
  return v12;
}
