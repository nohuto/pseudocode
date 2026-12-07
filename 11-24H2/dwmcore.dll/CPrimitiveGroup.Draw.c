/*
 * XREFs of ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 *     ?GetCurrentZ@CDrawingContext@@UEBAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CPrimitiveGroup::Draw(
        CPrimitiveGroup *this,
        struct CDrawingContext *a2,
        struct D2D_SIZE_F *a3,
        __m128 *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  signed __int32 v16; // eax
  __int64 v17; // r8
  CDrawingContext *v19; // rcx
  __int64 (__fastcall *v20)(CDrawingContext *); // rax
  int v21; // eax
  __int64 v22; // r8
  CDrawingContext *v23; // rcx
  __int64 (__fastcall *v24)(CDrawingContext *); // rax
  int CurrentZ; // eax
  __int64 v26; // r8
  __int64 v27; // r8
  int v28; // xmm0_4
  int v29; // xmm1_4
  int v30; // xmm0_4
  int v31; // xmm1_4
  unsigned int i; // r13d
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rbx
  __int64 v37; // rax
  int (__fastcall *v38)(__int64 *, __int64, __int64 *); // rdi
  __int64 v39; // rax
  char *v40; // rdx
  __int64 v41; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v42; // [rsp+38h] [rbp-C8h] BYREF
  int v43; // [rsp+40h] [rbp-C0h] BYREF
  char *v44; // [rsp+48h] [rbp-B8h] BYREF
  struct D2D_RECT_F v45; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v46; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h]
  __int64 *v50; // [rsp+90h] [rbp-70h]
  __int64 v51; // [rsp+98h] [rbp-68h]
  __int128 v52; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v53; // [rsp+B0h] [rbp-50h]
  __int128 v54; // [rsp+C0h] [rbp-40h]
  __int128 v55; // [rsp+D0h] [rbp-30h]
  int *v56; // [rsp+E0h] [rbp-20h]
  __int64 v57; // [rsp+E8h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+F0h] [rbp-10h] BYREF
  struct D2D_RECT_F *v59; // [rsp+100h] [rbp+0h]
  __int64 v60; // [rsp+108h] [rbp+8h]
  __int128 *v61; // [rsp+110h] [rbp+10h]
  __int64 v62; // [rsp+118h] [rbp+18h]
  int *v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  char **v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  __int64 **v67; // [rsp+140h] [rbp+40h]
  __int64 v68; // [rsp+148h] [rbp+48h]
  __int64 *v69; // [rsp+150h] [rbp+50h]
  __int64 v70; // [rsp+158h] [rbp+58h]

  if ( g_LockAndReadPrimitiveGroupBitmaps )
  {
    for ( i = 0; i < *((_DWORD *)this + 40); ++i )
    {
      v33 = *(_QWORD *)(*((_QWORD *)this + 17) + 8LL * i);
      v34 = *(_QWORD *)(v33 + 72);
      v42 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 **))(v34 + 64))(v33 + 72, &v42) >= 0 )
      {
        v35 = *((_QWORD *)a2 + 3);
        v36 = v42;
        v44 = (char *)a2 + 24;
        v37 = *v42;
        v41 = 0LL;
        v38 = *(int (__fastcall **)(__int64 *, __int64, __int64 *))(v37 + 96);
        v39 = (*(__int64 (__fastcall **)(char *))(v35 + 16))((char *)a2 + 24);
        if ( v38(v36, v39, &v41) >= 0 )
        {
          v40 = v44;
          if ( !a2 )
          {
            v40 = 0LL;
          }
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v41 + 112LL))(v41, v40);
        }
        if ( v41 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
        }
      }
      if ( v42 )
      {
        (*(void (__fastcall **)(__int64 *))(*v42 + 16))(v42);
      }
    }
  }
  if ( *((_QWORD *)this + 59) )
  {
    if ( *((_BYTE *)a2 + 7936) )
    {
      if ( *((_BYTE *)a2 + 7937) )
      {
        v8 = *((_QWORD *)a2 + 402);
      }
      else
      {
        v8 = *((_QWORD *)a2 + 994);
      }
    }
    else
    {
      v8 = 0LL;
    }
    CDrawingContext::EtwLogCurrentState(a2, (__int64)a2, (__int64)a3);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
    {
      v28 = *((_DWORD *)this + 30);
      v29 = *((_DWORD *)this + 29);
      v59 = &v45;
      LODWORD(v41) = v28;
      v30 = *((_DWORD *)this + 28);
      v61 = &v46;
      v63 = &v43;
      v65 = &v44;
      v67 = &v42;
      v69 = &v41;
      LODWORD(v42) = v29;
      v31 = *((_DWORD *)this + 27);
      LODWORD(v44) = v30;
      v43 = v31;
      *(_QWORD *)&v46 = this;
      *(_QWORD *)&v45.left = v8;
      v60 = 8LL;
      v62 = 8LL;
      v64 = 4LL;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_PRIMITIVE_GROUP_DRAW,
        v9,
        7u,
        &v58);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v23 = (struct CDrawingContext *)((char *)a2 + 24);
      v24 = *(__int64 (__fastcall **)(CDrawingContext *))(*((_QWORD *)a2 + 3) + 8LL);
      if ( v24 == CDrawingContext::GetCurrentZ )
      {
        CurrentZ = CDrawingContext::GetCurrentZ(v23);
      }
      else
      {
        CurrentZ = v24(v23);
      }
      LODWORD(v42) = CurrentZ;
      LODWORD(v41) = 18;
      v48 = &v41;
      v49 = 4LL;
      v50 = (__int64 *)&v42;
      v51 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Start,
        v26,
        3u,
        &v47);
    }
    v10 = *((_DWORD *)a2 + 74);
    LODWORD(v56) = 0;
    if ( v10 )
    {
      v11 = (unsigned int)(v10 - 1);
      v12 = *((_QWORD *)a2 + 36);
      v13 = *(_OWORD *)(68 * v11 + v12 + 16);
      v52 = *(_OWORD *)(68 * v11 + v12);
      v14 = *(_OWORD *)(68 * v11 + v12 + 32);
      v53 = v13;
      v15 = *(_OWORD *)(68 * v11 + v12 + 48);
      LODWORD(v56) = *(_DWORD *)(68 * v11 + v12 + 64);
    }
    else
    {
      v52 = _xmm;
      v14 = _xmm;
      v53 = _xmm;
      v15 = *(__int128 *)&_xmm.r;
      BYTE1(v56) = BYTE1(v56) & 0xC0 | 0x29;
      LOBYTE(v56) = -86;
    }
    v55 = v15;
    v54 = v14;
    if ( EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context, &EVTDESC_ETWGUID_DRAWEVENT) )
    {
      v46 = 0LL;
      v45 = *(struct D2D_RECT_F *)((char *)this + 108);
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v52, &v45, (float *)&v46);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        *(_QWORD *)&v53 = &v41;
        v43 = HIDWORD(v46);
        *(_QWORD *)&v54 = &v42;
        *(_QWORD *)&v55 = &v44;
        v56 = &v43;
        LODWORD(v44) = DWORD2(v46);
        LODWORD(v42) = DWORD1(v46);
        LODWORD(v41) = v46;
        *((_QWORD *)&v53 + 1) = 4LL;
        *((_QWORD *)&v54 + 1) = 4LL;
        *((_QWORD *)&v55 + 1) = 4LL;
        v57 = 4LL;
        McGenEventWrite_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &EVTDESC_ETWGUID_DRAWEVENT,
          v27,
          5u,
          (PEVENT_DATA_DESCRIPTOR)&v52);
      }
    }
    v16 = CContent::Draw(this, a2, a3, a4);
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x6Au, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
    {
      LODWORD(v41) = -1;
      v48 = (__int64 *)&v46;
      *(_QWORD *)&v46 = this;
      v50 = &v41;
      v49 = 8LL;
      v51 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_PRIMITIVE_GROUP_SELF_OCCLUSION_INFO,
        v17,
        3u,
        &v47);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v19 = (struct CDrawingContext *)((char *)a2 + 24);
      v20 = *(__int64 (__fastcall **)(CDrawingContext *))(*((_QWORD *)a2 + 3) + 8LL);
      if ( v20 == CDrawingContext::GetCurrentZ )
      {
        v21 = CDrawingContext::GetCurrentZ(v19);
      }
      else
      {
        v21 = v20(v19);
      }
      LODWORD(v42) = v21;
      LODWORD(v41) = 18;
      v48 = &v41;
      v49 = 4LL;
      v50 = (__int64 *)&v42;
      v51 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        (const EVENT_DESCRIPTOR *)"3",
        v22,
        3u,
        &v47);
    }
  }
  return 0LL;
}
