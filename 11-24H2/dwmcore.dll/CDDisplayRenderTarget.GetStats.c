/*
 * XREFs of ?GetStats@CDDisplayRenderTarget@@UEAA_N_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 * Callers:
 *     ?CollectStats@CRenderTargetManager@@QEAAIPEAPEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@Z
 * Callees:
 *     ?UpdatePresentStats@CTargetStats@@IEAA_NXZ
 */

char __fastcall CDDisplayRenderTarget::GetStats(
        CDDisplayRenderTarget *this,
        LARGE_INTEGER a2,
        struct tagCOMPOSITION_TARGET_STATS_2 *a3)
{
  char *v3; // rbx
  LARGE_INTEGER v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // xmm1_8
  unsigned int v8; // ecx
  __int64 v9; // rax
  LARGE_INTEGER v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // r9
  LONGLONG v13; // rax
  struct CComposition *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // r8d
  LARGE_INTEGER v18; // rax
  unsigned __int64 v19; // r15
  DWORD v20; // r10d
  DWORD LowPart; // r9d
  __int64 v22; // r13
  unsigned __int64 v23; // r14
  __int64 v24; // r12
  LONGLONG v25; // rax
  __int64 v26; // r15
  DWORD v27; // r13d
  unsigned __int64 v28; // rbp
  LARGE_INTEGER v30; // [rsp+60h] [rbp+8h] BYREF
  LARGE_INTEGER v31; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+70h] [rbp+18h] BYREF

  v3 = (char *)this + 32992;
  v5 = a2;
  if ( a2.QuadPart > *((_QWORD *)this + 4140) )
  {
    CTargetStats::UpdatePresentStats((CDDisplayRenderTarget *)((char *)this + 32992));
  }
  v6 = 0LL;
  if ( *((_QWORD *)v3 + 16) )
  {
    v7 = *((_QWORD *)v3 + 20);
    v8 = *((_DWORD *)v3 + 63) + 1;
    *((_OWORD *)v3 + 12) = *((_OWORD *)v3 + 9);
    *((_QWORD *)v3 + 26) = v7;
    v9 = *((_QWORD *)v3 + 25) * v8;
    *((_DWORD *)v3 + 52) += v8;
    *((_QWORD *)v3 + 24) += v9;
    v10 = v5;
    v30 = v5;
    if ( !v5.QuadPart )
    {
      QueryPerformanceCounter(&v30);
      v10 = v30;
    }
    v11 = *((_QWORD *)v3 + 25);
    v12 = *((_QWORD *)v3 + 24);
    if ( v12 + v11 < v10.QuadPart )
    {
      v13 = (v10.QuadPart - v12) / v11;
      *((_DWORD *)v3 + 52) += v13;
      *((_QWORD *)v3 + 24) = v12 + v13 * v11;
    }
  }
  v14 = g_pComposition;
  *(_DWORD *)a3 = *((_DWORD *)v3 + 63);
  v15 = 0LL;
  if ( v14 )
  {
    v15 = *((_QWORD *)v14 + 116);
  }
  if ( *((_QWORD *)v3 + 33) == v15 )
  {
    v16 = *((_QWORD *)v3 + 32);
  }
  else
  {
    v16 = 0LL;
  }
  *((_QWORD *)a3 + 1) = v16;
  *((_QWORD *)a3 + 2) = *((_QWORD *)v3 + 17);
  if ( *((_QWORD *)v3 + 16) )
  {
    v17 = *((_DWORD *)v3 + 63);
    v18 = v5;
    v19 = *((_QWORD *)v3 + 19);
    v20 = *((_DWORD *)v3 + 46);
    LowPart = v17 + *((_DWORD *)v3 + 40);
    v22 = *((_QWORD *)v3 + 21);
    v23 = *((_QWORD *)v3 + 22);
    v31.LowPart = v20;
    v24 = *((_QWORD *)v3 + 18) + v19 * v17;
    v30.LowPart = LowPart;
    PerformanceCount = v5;
    if ( !v5.QuadPart )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v17 = *((_DWORD *)v3 + 63);
      v18 = PerformanceCount;
      LowPart = v30.LowPart;
      v20 = v31.LowPart;
    }
    if ( v24 + v19 < v18.QuadPart )
    {
      v25 = (v18.QuadPart - v24) / v19;
      v24 += v25 * v19;
      v30.LowPart = v25 + LowPart;
    }
    v31 = v5;
    v26 = v22 + v23 * (v17 / *((_DWORD *)v3 + 30));
    v27 = v20 + v17 / *((_DWORD *)v3 + 30);
    if ( !v5.QuadPart )
    {
      QueryPerformanceCounter(&v31);
      v5 = v31;
    }
    if ( v26 + v23 < v5.QuadPart )
    {
      v28 = v5.QuadPart - v26;
      v26 += v28 / v23 * v23;
      v27 += v28 / v23;
    }
    *((_DWORD *)a3 + 6) = *((_DWORD *)v3 + 62);
    *((_DWORD *)a3 + 7) = v30.LowPart;
    *((_DWORD *)a3 + 8) = v27;
    *((_QWORD *)a3 + 5) = v24;
    *((_QWORD *)a3 + 6) = v26;
    *((_DWORD *)a3 + 14) = *((_DWORD *)v3 + 12);
    *((_DWORD *)a3 + 15) = *((_DWORD *)v3 + 13);
    *((_DWORD *)a3 + 16) = *((_DWORD *)v3 + 24);
    *((_QWORD *)a3 + 9) = *((_QWORD *)v3 + 7);
    v6 = *((_QWORD *)v3 + 13);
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
  }
  *((_QWORD *)a3 + 10) = v6;
  return 1;
}
