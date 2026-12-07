/*
 * XREFs of ?GetStats@CTargetStats@@QEAAX_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 * Callers:
 *     ?CollectStats@CRenderTargetManager@@QEAAIPEAPEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ?GetPresentCount@CDDisplaySwapChain@@UEBAIXZ
 *     ?GetPresentStatisticsDWM@CDDisplaySwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS_DWM@@@Z
 *     ?GetPresentStatisticsDWM@CLegacySwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS_DWM@@@Z
 *     ?GetVBlankDuration@RefreshRateInfo@@QEBA_KXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CTargetStats::GetStats(CTargetStats *this, LARGE_INTEGER a2, struct tagCOMPOSITION_TARGET_STATS_2 *a3)
{
  LARGE_INTEGER v4; // rsi
  CDDisplaySwapChain *v6; // rcx
  __int64 (*v7)(void); // rax
  _QWORD *v8; // r14
  unsigned int v9; // r14d
  union _LARGE_INTEGER *v10; // rcx
  __int64 (__fastcall *v11)(CDDisplaySwapChain *, struct DXGI_FRAME_STATISTICS_DWM *); // rax
  int PresentStatisticsDWM; // eax
  __int64 v13; // r8
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __m128i v17; // xmm2
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  unsigned int v20; // eax
  unsigned int v21; // r14d
  int v22; // eax
  __int64 v23; // rcx
  __int64 (*v24)(void); // rax
  __int64 VBlankDuration; // rax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // xmm1_8
  unsigned int v30; // ecx
  __int64 v31; // rax
  LARGE_INTEGER v32; // rax
  unsigned __int64 v33; // r8
  __int64 v34; // r9
  LONGLONG v35; // rax
  struct CComposition *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned int v39; // r9d
  LARGE_INTEGER v40; // rax
  unsigned __int64 v41; // r14
  DWORD LowPart; // r10d
  unsigned int v43; // r8d
  __int64 v44; // r15
  unsigned __int64 v45; // r12
  __int64 v46; // r13
  LONGLONG v47; // rax
  __int64 v48; // r14
  DWORD v49; // r13d
  unsigned __int64 v50; // rsi
  int v51; // eax
  unsigned int PresentCount; // eax
  int v53; // [rsp+20h] [rbp-59h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+28h] [rbp-51h] BYREF
  LARGE_INTEGER v55; // [rsp+30h] [rbp-49h] BYREF
  __m128i v56; // [rsp+40h] [rbp-39h] BYREF
  __int128 v57; // [rsp+50h] [rbp-29h]
  __int128 v58; // [rsp+60h] [rbp-19h]
  __int128 v59; // [rsp+70h] [rbp-9h]
  __int128 v60; // [rsp+80h] [rbp+7h]

  v4 = a2;
  if ( a2.QuadPart > *((_QWORD *)this + 16) )
  {
    v6 = (CDDisplaySwapChain *)*((_QWORD *)this + 4);
    if ( v6 )
    {
      v7 = *(__int64 (**)(void))(*(_QWORD *)v6 + 96LL);
      if ( (char *)v7 == (char *)CLegacySwapChain::GetPresentCount )
      {
        v8 = (_QWORD *)((char *)v6 + 264);
        v53 = 0;
        if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)v6 + 33, 0LL) )
        {
          (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v8 + 120LL))(*v8, &v53);
        }
        v9 = v53;
      }
      else
      {
        if ( (char *)v7 == (char *)CDDisplaySwapChain::GetPresentCount )
        {
          PresentCount = CDDisplaySwapChain::GetPresentCount(v6);
        }
        else
        {
          PresentCount = v7();
        }
        v9 = PresentCount;
      }
      if ( v9 )
      {
        memset_0(&v56, 0, 0x50uLL);
        v10 = (union _LARGE_INTEGER *)*((_QWORD *)this + 4);
        v11 = *(__int64 (__fastcall **)(CDDisplaySwapChain *, struct DXGI_FRAME_STATISTICS_DWM *))(v10->QuadPart + 328);
        if ( (char *)v11 == (char *)CLegacySwapChain::GetPresentStatisticsDWM )
        {
          PresentStatisticsDWM = CLegacySwapChain::GetPresentStatisticsDWM(v10, (union _LARGE_INTEGER *)&v56);
        }
        else
        {
          PresentStatisticsDWM = v11 == CDDisplaySwapChain::GetPresentStatisticsDWM
                               ? CDDisplaySwapChain::GetPresentStatisticsDWM(
                                   (CDDisplaySwapChain *)v10,
                                   (struct DXGI_FRAME_STATISTICS_DWM *)&v56)
                               : v11((CDDisplaySwapChain *)v10, (struct DXGI_FRAME_STATISTICS_DWM *)&v56);
        }
        if ( !PresentStatisticsDWM )
        {
          v13 = *((_QWORD *)&v57 + 1);
          if ( *((_QWORD *)&v57 + 1) )
          {
            if ( *((_QWORD *)&v58 + 1) )
            {
              v14 = v60;
              if ( (_QWORD)v60 )
              {
                if ( DWORD2(v60) )
                {
                  v15 = v57;
                  v16 = v58;
                  v17 = v56;
                  *((__m128i *)this + 3) = v56;
                  *((_DWORD *)this + 62) = v9;
                  *((_OWORD *)this + 4) = v15;
                  v18 = v59;
                  *((_OWORD *)this + 5) = v16;
                  v19 = v60;
                  *((_OWORD *)this + 6) = v18;
                  *((_OWORD *)this + 7) = v19;
                  if ( *((_QWORD *)this + 14) == 0xFFFFFFFFLL )
                  {
                    *((_QWORD *)this + 16) = v13;
                  }
                  else
                  {
                    *((_QWORD *)this + 16) = v13 + 9 * v14 / 10;
                  }
                  v20 = _mm_cvtsi128_si32(v17);
                  if ( v9 <= v20 )
                  {
                    v22 = 0;
                  }
                  else
                  {
                    v21 = v9 - v20;
                    v22 = 8;
                    if ( v21 < 8 )
                    {
                      v22 = v21;
                    }
                  }
                  *((_DWORD *)this + 63) = v22;
                  v23 = *((_QWORD *)this + 4);
                  v24 = *(__int64 (**)(void))(*(_QWORD *)v23 + 256LL);
                  if ( (char *)v24 == (char *)COverlaySwapChain::GetVBlankDuration )
                  {
                    VBlankDuration = RefreshRateInfo::GetVBlankDuration((RefreshRateInfo *)(v23 + 104));
                  }
                  else
                  {
                    VBlankDuration = v24();
                  }
                  v26 = *((_DWORD *)this + 16);
                  *((_QWORD *)this + 17) = VBlankDuration;
                  *((_QWORD *)this + 18) = *((_QWORD *)this + 9);
                  *((_DWORD *)this + 40) = v26;
                  *((_QWORD *)this + 19) = VBlankDuration;
                  v27 = *((_QWORD *)this + 11);
                  v28 = *((_DWORD *)this + 21);
                  *((_QWORD *)this + 22) = *((_QWORD *)this + 17) * *((unsigned int *)this + 30);
                  *((_QWORD *)this + 21) = v27;
                  *((_DWORD *)this + 46) = v28;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( *((_QWORD *)this + 16) )
  {
    v29 = *((_QWORD *)this + 20);
    v30 = *((_DWORD *)this + 63) + 1;
    *((_OWORD *)this + 12) = *((_OWORD *)this + 9);
    *((_QWORD *)this + 26) = v29;
    v31 = *((_QWORD *)this + 25) * v30;
    *((_DWORD *)this + 52) += v30;
    *((_QWORD *)this + 24) += v31;
    v32 = v4;
    v55 = v4;
    if ( !v4.QuadPart )
    {
      QueryPerformanceCounter(&v55);
      v32 = v55;
    }
    v33 = *((_QWORD *)this + 25);
    v34 = *((_QWORD *)this + 24);
    if ( v34 + v33 < v32.QuadPart )
    {
      v35 = (v32.QuadPart - v34) / v33;
      *((_DWORD *)this + 52) += v35;
      *((_QWORD *)this + 24) = v34 + v35 * v33;
    }
  }
  v36 = g_pComposition;
  *(_DWORD *)a3 = *((_DWORD *)this + 63);
  v37 = 0LL;
  if ( v36 )
  {
    v37 = *((_QWORD *)v36 + 116);
  }
  if ( *((_QWORD *)this + 33) == v37 )
  {
    v38 = *((_QWORD *)this + 32);
  }
  else
  {
    v38 = 0LL;
  }
  *((_QWORD *)a3 + 1) = v38;
  *((_QWORD *)a3 + 2) = *((_QWORD *)this + 17);
  if ( *((_QWORD *)this + 16) )
  {
    v39 = *((_DWORD *)this + 63);
    v40 = v4;
    v41 = *((_QWORD *)this + 19);
    LowPart = *((_DWORD *)this + 46);
    v43 = v39 + *((_DWORD *)this + 40);
    v44 = *((_QWORD *)this + 18) + v41 * v39;
    v45 = *((_QWORD *)this + 22);
    v46 = *((_QWORD *)this + 21);
    v55.LowPart = LowPart;
    v53 = v43;
    PerformanceCount = v4;
    if ( !v4.QuadPart )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v39 = *((_DWORD *)this + 63);
      v40 = PerformanceCount;
      v43 = v53;
      LowPart = v55.LowPart;
    }
    if ( v41 + v44 < v40.QuadPart )
    {
      v47 = (v40.QuadPart - v44) / v41;
      v44 += v47 * v41;
      v53 = v47 + v43;
    }
    PerformanceCount = v4;
    v48 = v46 + v45 * (v39 / *((_DWORD *)this + 30));
    v49 = LowPart + v39 / *((_DWORD *)this + 30);
    if ( !v4.QuadPart )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v4 = PerformanceCount;
    }
    if ( v48 + v45 < v4.QuadPart )
    {
      v50 = v4.QuadPart - v48;
      v48 += v45 * (v50 / v45);
      v49 += v50 / v45;
    }
    *((_DWORD *)a3 + 6) = *((_DWORD *)this + 62);
    v51 = v53;
    *((_DWORD *)a3 + 8) = v49;
    *((_DWORD *)a3 + 7) = v51;
    *((_QWORD *)a3 + 5) = v44;
    *((_QWORD *)a3 + 6) = v48;
    *((_DWORD *)a3 + 14) = *((_DWORD *)this + 12);
    *((_DWORD *)a3 + 15) = *((_DWORD *)this + 13);
    *((_DWORD *)a3 + 16) = *((_DWORD *)this + 24);
    *((_QWORD *)a3 + 9) = *((_QWORD *)this + 7);
    *((_QWORD *)a3 + 10) = *((_QWORD *)this + 13);
  }
  else
  {
    *((_QWORD *)a3 + 3) = 0LL;
    *((_DWORD *)a3 + 8) = 0;
    *((_QWORD *)a3 + 5) = 0LL;
    *((_QWORD *)a3 + 6) = 0LL;
    *((_QWORD *)a3 + 7) = 0LL;
    *((_DWORD *)a3 + 16) = 0;
    *((_QWORD *)a3 + 9) = 0LL;
    *((_QWORD *)a3 + 10) = 0LL;
  }
}
