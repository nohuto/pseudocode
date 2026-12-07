/*
 * XREFs of ?BeginCompositionFrame@CComposition@@IEAAJXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?BeginFrame@CKernelTransport@@UEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetDefaultVBlankDuration@CScheduler@@SA_KPEBVIMonitorTarget@@@Z
 *     ?GetLastMonitorTime@CDDisplayRenderTarget@@UEAA_NPEAVMonitorTime@@0_N@Z
 *     ?GetLastMonitorTime@CLegacyRenderTarget@@UEAA_NPEAVMonitorTime@@0_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResetDrawing@CRenderPerf@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qxxxxn_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CComposition::BeginCompositionFrame(CComposition *this)
{
  __int64 v2; // rax
  __m128i v3; // xmm2
  __int64 v4; // xmm0_8
  __int64 v5; // rax
  const struct IMonitorTarget *v6; // rbx
  bool (__fastcall *v7)(CDDisplayRenderTarget *, struct MonitorTime *, struct MonitorTime *, char); // rax
  bool LastMonitorTime; // al
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // rbx
  unsigned __int64 v11; // r11
  LARGE_INTEGER v12; // r8
  int v13; // r10d
  LARGE_INTEGER v14; // r9
  int v15; // ebx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rtt
  LONGLONG v18; // r8
  int v19; // r10d
  LARGE_INTEGER v20; // r8
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rtt
  LONGLONG v23; // r9
  int v24; // ebx
  _QWORD *v25; // rcx
  LARGE_INTEGER *v26; // rdi
  __int128 v27; // xmm0
  unsigned __int64 *v28; // r8
  CKernelTransport *v29; // rcx
  __int64 (__fastcall *v30)(CKernelTransport *, const struct COMPOSITION_FRAME_INFO *, unsigned __int64 *); // rax
  signed __int32 v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned __int32 v35; // ebx
  char v36; // al
  LONGLONG DefaultVBlankDuration; // rax
  unsigned __int64 v39; // rtt
  unsigned __int64 v40; // rtt
  struct CComposition *CurrentFrameId; // rax
  __int64 v42; // rcx
  LARGE_INTEGER PerformanceCount; // [rsp+50h] [rbp-118h] BYREF
  LARGE_INTEGER v44; // [rsp+58h] [rbp-110h] BYREF
  unsigned __int64 v45; // [rsp+60h] [rbp-108h]
  int v46; // [rsp+68h] [rbp-100h]
  LARGE_INTEGER v47; // [rsp+70h] [rbp-F8h] BYREF
  unsigned __int64 v48; // [rsp+78h] [rbp-F0h]
  int v49; // [rsp+80h] [rbp-E8h]
  unsigned __int64 v50; // [rsp+90h] [rbp-D8h] BYREF
  __m128i v51; // [rsp+98h] [rbp-D0h]
  __int128 v52; // [rsp+A8h] [rbp-C0h]
  __int128 v53; // [rsp+B8h] [rbp-B0h]
  __int64 v54; // [rsp+C8h] [rbp-A0h]
  LARGE_INTEGER v55; // [rsp+D0h] [rbp-98h]
  LARGE_INTEGER v56; // [rsp+D8h] [rbp-90h]
  LONGLONG v57; // [rsp+E0h] [rbp-88h]
  LONGLONG v58; // [rsp+E8h] [rbp-80h]
  LARGE_INTEGER v59; // [rsp+F0h] [rbp-78h]
  LARGE_INTEGER v60; // [rsp+F8h] [rbp-70h]
  __int128 v61; // [rsp+100h] [rbp-68h]
  int v62; // [rsp+110h] [rbp-58h]
  __int64 v63; // [rsp+118h] [rbp-50h]
  __int64 v64; // [rsp+120h] [rbp-48h]
  int v65; // [rsp+128h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v66; // [rsp+130h] [rbp-38h] BYREF
  LARGE_INTEGER *p_PerformanceCount; // [rsp+140h] [rbp-28h]
  __int64 v68; // [rsp+148h] [rbp-20h]

  memset_0(&v50, 0, 0xA0uLL);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 24LL))(*((_QWORD *)this + 44));
  v3 = *(__m128i *)v2;
  v51 = *(__m128i *)v2;
  v52 = *(_OWORD *)(v2 + 16);
  v53 = *(_OWORD *)(v2 + 32);
  v4 = *(_QWORD *)(v2 + 48);
  v5 = *((_QWORD *)this + 43);
  v54 = v4;
  if ( *((_QWORD *)this + 44) == v5 )
  {
    v50 = 0LL;
  }
  else
  {
    v50 = v3.m128i_i64[0] - _mm_srli_si128(v3, 8).m128i_u64[0];
  }
  v6 = (const struct IMonitorTarget *)**((_QWORD **)g_pComposition + 82);
  v44.QuadPart = 0LL;
  v45 = 0LL;
  v46 = 0;
  v47.QuadPart = 0LL;
  v48 = 0LL;
  v49 = 0;
  if ( v6
    && ((v7 = *(bool (__fastcall **)(CDDisplayRenderTarget *, struct MonitorTime *, struct MonitorTime *, char))(*(_QWORD *)v6 + 216LL),
         v7 != CDDisplayRenderTarget::GetLastMonitorTime)
      ? (v7 != CLegacyRenderTarget::GetLastMonitorTime
       ? (LastMonitorTime = v7(v6, (struct MonitorTime *)&v44, (struct MonitorTime *)&v47, 0))
       : (LastMonitorTime = CLegacyRenderTarget::GetLastMonitorTime(
                              v6,
                              (struct MonitorTime *)&v44,
                              (struct MonitorTime *)&v47,
                              0)))
      : (LastMonitorTime = CDDisplayRenderTarget::GetLastMonitorTime(
                             v6,
                             (struct MonitorTime *)&v44,
                             (struct MonitorTime *)&v47,
                             0)),
        LastMonitorTime) )
  {
    v9 = *(LARGE_INTEGER *)((char *)this + 336);
    PerformanceCount = v9;
    v10 = v9;
    if ( !v9.QuadPart )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v9 = PerformanceCount;
      v10 = *(LARGE_INTEGER *)((char *)this + 336);
    }
    v11 = v45;
    v12 = v44;
    v13 = v46;
    if ( v45 + v44.QuadPart < v9.QuadPart )
    {
      v12.QuadPart = v45 * ((v9.QuadPart - v44.QuadPart) / v45) + v44.QuadPart;
      v13 = (v9.QuadPart - v44.QuadPart) / v45 + v46;
      v44 = v12;
      v46 = v13;
    }
    PerformanceCount = v10;
    if ( !v10.QuadPart )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v13 = v46;
      v11 = v45;
      v12 = v44;
      v10 = PerformanceCount;
    }
    v14 = v47;
    if ( v48 + v47.QuadPart >= v10.QuadPart )
    {
      v15 = v49;
    }
    else
    {
      v14.QuadPart = v48 * ((v10.QuadPart - v47.QuadPart) / v48) + v47.QuadPart;
      v15 = (v10.QuadPart - v47.QuadPart) / v48 + v49;
    }
    v55 = v12;
    v16 = v51.m128i_i64[0] + (v11 >> 1);
    v56 = v14;
    v57 = v11;
    v58 = v48;
    if ( v16 < v12.QuadPart )
    {
      v39 = v12.QuadPart - v16;
      v18 = v12.QuadPart - v11 * ((unsigned int)((v12.QuadPart - v16) / v11) + 1);
      v19 = v13 - (v39 / v11 + 1);
    }
    else
    {
      v17 = v16 - v12.QuadPart;
      v18 = v11 * (unsigned int)((v16 - v12.QuadPart) / v11) + v12.QuadPart;
      v19 = v17 / v11 + v13;
    }
    v20.QuadPart = v18 - v11;
    v21 = v51.m128i_i64[0] + (v48 >> 1);
    v44 = v20;
    v46 = v19 - 1;
    if ( v21 < v14.QuadPart )
    {
      v40 = v14.QuadPart - v21;
      v23 = v14.QuadPart - v48 * ((unsigned int)((v14.QuadPart - v21) / v48) + 1);
      v24 = v15 - (v40 / v48 + 1);
    }
    else
    {
      v22 = v21 - v14.QuadPart;
      v23 = v48 * (unsigned int)((v21 - v14.QuadPart) / v48) + v14.QuadPart;
      v24 = v22 / v48 + v15;
    }
    v59 = v20;
    v47.QuadPart = v23 - v48;
    v49 = v24 - 1;
    v60.QuadPart = v23 - v48;
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    DefaultVBlankDuration = CScheduler::GetDefaultVBlankDuration(v6);
    v55 = PerformanceCount;
    v56 = PerformanceCount;
    v59 = PerformanceCount;
    v60 = PerformanceCount;
    v57 = DefaultVBlankDuration;
    v58 = DefaultVBlankDuration;
  }
  v25 = (_QWORD *)*((_QWORD *)this + 86);
  v26 = (LARGE_INTEGER *)((char *)this + 928);
  v27 = *(_OWORD *)((char *)this + 6516);
  v62 = *((_DWORD *)this + 1633);
  v28 = (unsigned __int64 *)((char *)this + 928);
  v61 = v27;
  v63 = v25[26];
  v65 = (__int64)(v25[28] - v25[27]) >> 3;
  v64 = v25[27];
  *((_QWORD *)this + 648) = v51.m128i_i64[1];
  v29 = (CKernelTransport *)*((_QWORD *)this + 714);
  v30 = *(__int64 (__fastcall **)(CKernelTransport *, const struct COMPOSITION_FRAME_INFO *, unsigned __int64 *))(*(_QWORD *)v29 + 8LL);
  if ( v30 == CKernelTransport::BeginFrame )
  {
    v31 = CKernelTransport::BeginFrame(v29, (const struct COMPOSITION_FRAME_INFO *)&v50, v28);
  }
  else
  {
    v31 = v30(v29, (const struct COMPOSITION_FRAME_INFO *)&v50, v28);
  }
  v35 = v31;
  if ( v31 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0xBF7u, 0LL);
  }
  v36 = Microsoft_Windows_Dwm_CompositorEnableBits;
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McTemplateU0qxxxxn_EventWriteTransfer(v33, v32, v35, v26->QuadPart, v51.m128i_i64[0], v50, v51.m128i_i64[1]);
    v36 = Microsoft_Windows_Dwm_CompositorEnableBits;
  }
  if ( (v36 & 2) != 0 )
  {
    CurrentFrameId = GetCurrentFrameId();
    *(_QWORD *)v42 = CurrentFrameId;
    *(_QWORD *)(v42 + 48) = 0LL;
    *(_QWORD *)(v42 + 56) = 0LL;
    *(_QWORD *)(v42 + 64) = 0LL;
    *(_QWORD *)(v42 + 72) = 0LL;
    *(_QWORD *)(v42 + 80) = 0LL;
    *(_QWORD *)(v42 + 88) = 0LL;
    *(_QWORD *)(v42 + 96) = 0LL;
    *(_QWORD *)(v42 + 104) = 0LL;
    *(_QWORD *)(v42 + 112) = 0LL;
    *(_DWORD *)(v42 + 120) = 0;
    CRenderPerf::ResetDrawing((CRenderPerf *)v42);
  }
  if ( *((_BYTE *)this + 6510) )
  {
    (*(void (__fastcall **)(CComposition *))(*(_QWORD *)this + 104LL))(this);
    *((_BYTE *)this + 6510) = 0;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x8000000) != 0 )
  {
    PerformanceCount = *v26;
    v68 = 8LL;
    p_PerformanceCount = &PerformanceCount;
    McGenEventWrite_EventWriteTransfer(&Microsoft_Windows_Dwm_Core_Provider_Context, &::CurrentFrameId, v34, 2u, &v66);
  }
  if ( DWORD2(v61) )
  {
    dword_18044DC50 |= 0x40u;
  }
  return v35;
}
