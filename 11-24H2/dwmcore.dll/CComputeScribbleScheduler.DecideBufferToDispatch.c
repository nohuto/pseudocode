/*
 * XREFs of ?DecideBufferToDispatch@CComputeScribbleScheduler@@AEAAJPEAPEAVCComputeScribbleFramebuffer@@0@Z
 * Callers:
 *     ?ProcessScribbleFrame@CComputeScribbleScheduler@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetOverlayMonitorTarget@CComputeScribbleRenderer@@QEAAJPEAPEAVIOverlayMonitorTarget@@@Z
 *     ?QueryPerformanceCounter@QpcUtils@@YA_KXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqqff_EventWriteTransfer
 */

__int64 __fastcall CComputeScribbleScheduler::DecideBufferToDispatch(
        CComputeScribbleScheduler *this,
        struct CComputeScribbleFramebuffer **a2,
        struct CComputeScribbleFramebuffer **a3)
{
  __int64 v5; // r15
  CComputeScribbleRenderer *v7; // rcx
  __int64 v8; // r15
  int OverlayMonitorTarget; // eax
  unsigned int v10; // ebx
  struct IOverlayMonitorTarget *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdi
  double v14; // xmm6_8
  double v15; // xmm7_8
  __int64 v16; // rax
  __int64 v17; // rbx
  int v18; // edi
  int v19; // eax
  QpcUtils *v20; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v23; // rax
  double v24; // xmm0_8
  int i; // r8d
  struct CComputeScribbleFramebuffer *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rdx
  struct CComputeScribbleFramebuffer *v30; // rdx
  int v31; // r9d
  __int64 v32; // rcx
  float v33; // [rsp+30h] [rbp-51h]
  float v34; // [rsp+38h] [rbp-49h]
  __int64 v35; // [rsp+48h] [rbp-39h] BYREF
  __int64 v36; // [rsp+50h] [rbp-31h] BYREF
  struct IOverlayMonitorTarget *v37; // [rsp+58h] [rbp-29h] BYREF
  __int128 v38; // [rsp+60h] [rbp-21h] BYREF
  __int128 v39; // [rsp+70h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *a2 = 0LL;
  *a3 = 0LL;
  v5 = *((_QWORD *)this + 17) - *((_QWORD *)this + 16);
  v7 = (CComputeScribbleRenderer *)*((_QWORD *)this + 25);
  v37 = 0LL;
  v8 = v5 >> 3;
  OverlayMonitorTarget = CComputeScribbleRenderer::GetOverlayMonitorTarget(v7, &v37);
  v10 = OverlayMonitorTarget;
  if ( OverlayMonitorTarget < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      752LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblescheduler.cpp",
      (const char *)(unsigned int)OverlayMonitorTarget);
LABEL_13:
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v37);
    return v10;
  }
  v11 = v37;
  v12 = (*(__int64 (__fastcall **)(struct IOverlayMonitorTarget *))(*(_QWORD *)v37 + 280LL))(v37);
  v36 = v12;
  v13 = v12;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v14 = 0.0;
    v15 = 0.0;
    if ( *((_BYTE *)this + 216) )
    {
      v35 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
             v13,
             &GUID_78f95c0d_ffd7_47bf_b918_8d28789a139f,
             &v35) < 0 )
      {
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v35);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v36);
        v10 = -2003292412;
        goto LABEL_13;
      }
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 88LL))(v35);
      v17 = v16;
      if ( !v16 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v16 + 160LL))(v16) )
      {
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v35);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v36);
        v10 = -2003304309;
        goto LABEL_13;
      }
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 88LL))(v17);
      *a2 = (struct CComputeScribbleFramebuffer *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 200LL))(v17);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v35);
    }
    else
    {
      v38 = 0LL;
      v39 = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 136LL))(v13, &v38);
      v10 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          789LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblescheduler.cpp",
          (const char *)(unsigned int)v19);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v36);
        goto LABEL_13;
      }
      PerformanceCounter = QpcUtils::QueryPerformanceCounter(v20);
      v23 = (PerformanceCounter.QuadPart - (__int64)v39) / (qword_18044DF50 / 0xF4240uLL);
      if ( (v23 & 0x8000000000000000uLL) != 0LL )
      {
        v24 = (double)(int)(v23 & 1 | (v23 >> 1)) + (double)(int)(v23 & 1 | (v23 >> 1));
      }
      else
      {
        v24 = (double)(int)v23;
      }
      v18 = v38 - *((_DWORD *)this + 48);
      for ( i = 0; i < (unsigned int)v8; ++i )
      {
        v26 = *(struct CComputeScribbleFramebuffer **)(*((_QWORD *)this + 16) + 8LL * ((i + v18) % (unsigned int)v8));
        if ( *((_BYTE *)v26 + 256) )
        {
          if ( *((_BYTE *)this + 216) )
          {
            goto LABEL_25;
          }
          v27 = *((_QWORD *)this + 19);
          v28 = 32LL * ((i + v18) % (unsigned int)v8);
          if ( !i )
          {
            v15 = *(double *)(v28 + v27 + 8);
            *(_QWORD *)&v14 = COERCE_UNSIGNED_INT64(*((double *)this + 6) - v24 / 1000000.0 - (v15
                                                                                             - (double)0
                                                                                             * *((double *)this + 6))) & _xmm;
          }
          if ( COERCE_DOUBLE(COERCE_UNSIGNED_INT64(
                               *((double *)this + 6)
                             - v24 / 1000000.0
                             - (*(double *)(v28 + v27 + 8)
                              - (double)i * *((double *)this + 6))) & _xmm) < 0.002499999944120646 )
          {
LABEL_25:
            *a2 = v26;
            break;
          }
        }
      }
    }
    v29 = (v18 + 1) % (unsigned int)v8;
    if ( *a2 )
    {
      v29 = (*((_DWORD *)*a2 + 65) + 1) % (unsigned int)v8;
    }
    v30 = *(struct CComputeScribbleFramebuffer **)(*((_QWORD *)this + 16) + 8 * v29);
    if ( *((_BYTE *)v30 + 256) )
    {
      *a3 = v30;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
    {
      v31 = -1;
      if ( *a3 )
      {
        v32 = *((unsigned int *)*a3 + 65);
      }
      else
      {
        v32 = 0xFFFFFFFFLL;
      }
      if ( *a2 )
      {
        v31 = *((_DWORD *)*a2 + 65);
      }
      v34 = v15;
      v33 = v14;
      McTemplateU0qqqff_EventWriteTransfer(
        v32,
        (__int64)v30,
        (v18 + 1) % (unsigned int)v8,
        v31,
        v32,
        SLOBYTE(v33),
        SLOBYTE(v34));
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v36);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v37);
    return 0LL;
  }
  else
  {
    if ( v11 )
    {
      (*(void (__fastcall **)(struct IOverlayMonitorTarget *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return 2291662854LL;
  }
}
