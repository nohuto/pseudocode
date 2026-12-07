/*
 * XREFs of ?Ready@CTargetStats@@QEAA_N_K_N@Z
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?EstimatedNextFrameTargetTime@CClockBase@@UEBA_K_K@Z
 *     ?GetFrameDuration@CComposition@@QEBA_KXZ
 *     ?UpdatePresentStats@CTargetStats@@IEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0nqtqxxnnn_EventWriteTransfer
 *     McTemplateU0nxnnn_EventWriteTransfer
 */

unsigned __int8 __fastcall CTargetStats::Ready(CTargetStats *this, unsigned __int64 a2, char a3)
{
  unsigned __int8 v3; // di
  unsigned __int64 v4; // r12
  char v5; // r14
  unsigned __int64 v6; // rsi
  LARGE_INTEGER v8; // r8
  __int64 v9; // xmm1_8
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // r9
  unsigned __int64 v14; // r8
  unsigned __int64 *v15; // rax
  __int64 v16; // rdx
  struct CComposition *v17; // r9
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // r15
  DWORD LowPart; // r11d
  unsigned __int64 v22; // r10
  char *v23; // rcx
  __int64 v24; // rax
  CClockBase *v25; // rcx
  unsigned __int64 (__fastcall *v26)(CClockBase *, unsigned __int64); // rax
  unsigned __int64 FrameTargetTime; // rax
  unsigned __int64 v28; // r11
  unsigned __int64 v29; // r10
  int v30; // r8d
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned int v33; // r8d
  int v35; // r13d
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // r14
  int v38; // r11d
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  unsigned int v41; // r11d
  __int128 v42; // xmm0
  __int64 v43; // xmm1_8
  unsigned __int64 v44; // rax
  __int64 v45; // rax
  bool v46; // zf
  unsigned __int64 v47; // r14
  int v48; // r11d
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  unsigned int v51; // r11d
  __int128 v52; // xmm0
  __int64 v53; // xmm1_8
  unsigned __int64 v54; // rax
  int v55; // [rsp+28h] [rbp-51h]
  int v56; // [rsp+38h] [rbp-41h]
  int v57; // [rsp+48h] [rbp-31h]
  int v58; // [rsp+58h] [rbp-21h]
  int v59; // [rsp+68h] [rbp-11h]
  __int128 v60; // [rsp+80h] [rbp+7h]
  __int128 v61; // [rsp+80h] [rbp+7h]
  __int64 v62; // [rsp+90h] [rbp+17h]
  LARGE_INTEGER PerformanceCount; // [rsp+E0h] [rbp+67h] BYREF
  char v64; // [rsp+F0h] [rbp+77h]

  v64 = a3;
  v3 = 0;
  LOBYTE(v4) = -1;
  v5 = a3;
  v6 = a2;
  if ( a2 > *((_QWORD *)this + 16) )
  {
    CTargetStats::UpdatePresentStats(this);
  }
  if ( *((_QWORD *)this + 16) )
  {
    v8.QuadPart = v6;
    v9 = *((_QWORD *)this + 20);
    v10 = *((_DWORD *)this + 63) + 1;
    *((_OWORD *)this + 12) = *((_OWORD *)this + 9);
    *((_QWORD *)this + 26) = v9;
    v11 = *((_QWORD *)this + 25) * v10;
    *((_DWORD *)this + 52) += v10;
    *((_QWORD *)this + 24) += v11;
    PerformanceCount.QuadPart = v6;
    if ( !v6 )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v8 = PerformanceCount;
    }
    v12 = *((_QWORD *)this + 25);
    v13 = *((_QWORD *)this + 24);
    if ( v13 + v12 < v8.QuadPart )
    {
      v14 = v8.QuadPart - v13;
      a2 = v14 % v12;
      *((_DWORD *)this + 52) += v14 / v12;
      *((_QWORD *)this + 24) = v13 + v14 / v12 * v12;
    }
  }
  v15 = (unsigned __int64 *)(*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)g_pComposition + 44)
                                                                                + 24LL))(
                              *((_QWORD *)g_pComposition + 44),
                              a2);
  v17 = g_pComposition;
  v18 = *v15;
  v19 = 0LL;
  if ( g_pComposition )
  {
    v19 = *((_QWORD *)g_pComposition + 116);
  }
  if ( *((_QWORD *)this + 34) == v19 )
  {
    v20 = 0LL;
    if ( g_pComposition )
    {
      v20 = *((_QWORD *)g_pComposition + 116);
    }
    if ( (unsigned __int64)(v20 - *((_QWORD *)this + 35)) > 0x10 )
    {
      LowPart = *((_DWORD *)this + 58);
      v22 = *((_QWORD *)this + 18);
      PerformanceCount.LowPart = LowPart;
      if ( !v22
        || v22 < v6
        && (v16 = (v6 - v22) % *((_QWORD *)this + 19), (unsigned int)((v6 - v22) / *((_QWORD *)this + 19)) > 3)
        || *((_QWORD *)this + 14) == 0xFFFFFFFFLL )
      {
        v23 = (char *)this + 216;
        v18 = 0LL;
        *((_QWORD *)this + 27) = 0LL;
        *((_DWORD *)this + 58) = 0;
        *((_QWORD *)this + 28) = 0LL;
      }
      else
      {
        v47 = *((_QWORD *)this + 19);
        v48 = *((_DWORD *)this + 40);
        v49 = v18 + (v47 >> 1);
        if ( v49 < v22 )
        {
          v16 = (v22 - v49) % v47;
          *(_QWORD *)&v61 = v22 - v47 * ((unsigned int)((v22 - v49) / v47) + 1);
          v51 = v48 - ((v22 - v49) / v47 + 1);
        }
        else
        {
          v16 = (v49 - v22) % v47;
          v50 = (v49 - v22) / v47;
          *(_QWORD *)&v61 = v22 + v47 * (unsigned int)v50;
          v51 = v50 + v48;
        }
        LODWORD(v62) = v51;
        if ( v51 >= *((_DWORD *)this + 52) )
        {
          v53 = v62;
          *((_QWORD *)&v61 + 1) = *((_QWORD *)this + 19);
          v52 = v61;
        }
        else
        {
          v52 = *((_OWORD *)this + 12);
          v53 = *((_QWORD *)this + 26);
        }
        v23 = (char *)this + 216;
        *(_OWORD *)((char *)this + 216) = v52;
        *((_QWORD *)this + 29) = v53;
        v54 = *((_QWORD *)this + 27);
        if ( v54 >= v18 )
        {
          v18 = v54 - v18;
        }
        else
        {
          v18 -= v54;
        }
        LowPart = PerformanceCount.LowPart;
        v5 = v64;
      }
      *((_QWORD *)this + 30) = v18;
      v24 = 0LL;
      if ( v17 )
      {
        v24 = *((_QWORD *)v17 + 116);
      }
      *((_QWORD *)this + 34) = v24;
      if ( *((_DWORD *)this + 58) != LowPart )
      {
        *((_QWORD *)this + 35) = v20;
        if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
        {
LABEL_51:
          McTemplateU0nxnnn_EventWriteTransfer(
            (__int64)v23,
            v16,
            v18,
            (__int64)this,
            v18,
            v55,
            (__int64)v23,
            v56,
            (__int64)this + 192,
            v57,
            (__int64)this + 144);
          v17 = g_pComposition;
        }
      }
    }
  }
  else
  {
    v35 = *((_DWORD *)this + 58);
    v36 = *((_QWORD *)this + 18);
    if ( !v36
      || v36 < v6
      && (v16 = (v6 - v36) % *((_QWORD *)this + 19), (unsigned int)((v6 - v36) / *((_QWORD *)this + 19)) > 3)
      || *((_QWORD *)this + 14) == 0xFFFFFFFFLL )
    {
      v23 = (char *)this + 216;
      v18 = 0LL;
      *((_QWORD *)this + 27) = 0LL;
      *((_DWORD *)this + 58) = 0;
      *((_QWORD *)this + 28) = 0LL;
    }
    else
    {
      v37 = *((_QWORD *)this + 19);
      v38 = *((_DWORD *)this + 40);
      v39 = v18 + (v37 >> 1);
      if ( v39 < v36 )
      {
        v16 = (v36 - v39) % v37;
        *(_QWORD *)&v60 = v36 - v37 * ((unsigned int)((v36 - v39) / v37) + 1);
        v41 = v38 - ((v36 - v39) / v37 + 1);
      }
      else
      {
        v16 = (v39 - v36) % v37;
        v40 = (v39 - v36) / v37;
        *(_QWORD *)&v60 = v36 + v37 * (unsigned int)v40;
        v41 = v40 + v38;
      }
      LODWORD(v62) = v41;
      if ( v41 >= *((_DWORD *)this + 52) )
      {
        v43 = v62;
        *((_QWORD *)&v60 + 1) = *((_QWORD *)this + 19);
        v42 = v60;
      }
      else
      {
        v42 = *((_OWORD *)this + 12);
        v43 = *((_QWORD *)this + 26);
      }
      v23 = (char *)this + 216;
      *(_OWORD *)((char *)this + 216) = v42;
      *((_QWORD *)this + 29) = v43;
      v44 = *((_QWORD *)this + 27);
      if ( v44 >= v18 )
      {
        v18 = v44 - v18;
      }
      else
      {
        v18 -= v44;
      }
      v5 = v64;
    }
    *((_QWORD *)this + 30) = v18;
    v45 = 0LL;
    if ( v17 )
    {
      v45 = *((_QWORD *)v17 + 116);
    }
    v46 = *((_DWORD *)this + 58) == v35;
    *((_QWORD *)this + 34) = v45;
    if ( !v46 && (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
    {
      goto LABEL_51;
    }
  }
  if ( *((_DWORD *)this + 10) )
  {
    if ( *((_DWORD *)this + 10) != 2 )
    {
      goto LABEL_32;
    }
LABEL_31:
    v3 = 1;
    goto LABEL_32;
  }
  if ( *((_DWORD *)this + 63) < 2u )
  {
    if ( !*((_QWORD *)this + 27) )
    {
      goto LABEL_31;
    }
    v25 = (CClockBase *)*((_QWORD *)v17 + 44);
    v26 = *(unsigned __int64 (__fastcall **)(CClockBase *, unsigned __int64))(*(_QWORD *)v25 + 32LL);
    if ( v26 == CClockBase::EstimatedNextFrameTargetTime )
    {
      FrameTargetTime = CClockBase::EstimatedNextFrameTargetTime(v25, v6);
    }
    else
    {
      FrameTargetTime = ((__int64 (__fastcall *)(CClockBase *, unsigned __int64, unsigned __int64))v26)(v25, v6, v18);
    }
    v28 = *((_QWORD *)this + 19);
    v29 = *((_QWORD *)this + 18);
    v30 = *((_DWORD *)this + 40);
    v31 = FrameTargetTime + (v28 >> 1);
    if ( v31 < v29 )
    {
      v32 = v29 - v28 * ((unsigned int)((v29 - v31) / v28) + 1);
      v33 = v30 - ((v29 - v31) / v28 + 1);
    }
    else
    {
      v32 = v29 + v28 * (unsigned int)((v31 - v29) / v28);
      v33 = (v31 - v29) / v28 + v30;
    }
    if ( v33 < *((_DWORD *)this + 52) )
    {
      v32 = *((_QWORD *)this + 24);
      v33 = *((_QWORD *)this + 26);
    }
    if ( *((_DWORD *)this + 58) != v33 )
    {
      goto LABEL_31;
    }
    v4 = v32 >= FrameTargetTime ? v32 - FrameTargetTime : FrameTargetTime - v32;
    if ( *((_QWORD *)this + 30) <= v4
      || v5 && *((_QWORD *)this + 30) <= *((_QWORD *)this + 28) + CComposition::GetFrameDuration(g_pComposition) )
    {
      goto LABEL_31;
    }
  }
  if ( *((_DWORD *)this + 63) )
  {
    v3 = (v6 - *((_QWORD *)this + 32)) / g_qpcFrequency.QuadPart >= 2;
  }
LABEL_32:
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McTemplateU0nqtqxxnnn_EventWriteTransfer(
      *((unsigned int *)this + 10),
      (__int64)this + 216,
      v3,
      (__int64)this,
      v3,
      *((_DWORD *)this + 10),
      *((_DWORD *)this + 63),
      *((_QWORD *)this + 30),
      v4,
      v57,
      (__int64)this + 216,
      v58,
      (__int64)this + 192,
      v59,
      (__int64)this + 144);
  }
  return v3;
}
