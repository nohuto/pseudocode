/*
 * XREFs of ?GetStats@CLegacyRenderTarget@@UEAA_N_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

char __fastcall CLegacyRenderTarget::GetStats(
        CLegacyRenderTarget *this,
        LARGE_INTEGER a2,
        struct tagCOMPOSITION_TARGET_STATS_2 *a3)
{
  LARGE_INTEGER v4; // rbp
  __int64 v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // r8
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __m128i v12; // xmm2
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  unsigned int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rax
  unsigned int *v21; // rsi
  __int64 v22; // xmm1_8
  unsigned int v23; // ecx
  __int64 v24; // rax
  LARGE_INTEGER v25; // rax
  __int64 v26; // r8
  unsigned __int64 v27; // r9
  CComposition *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned int v31; // r8d
  LARGE_INTEGER v32; // rax
  __int64 v33; // r9
  __int64 v34; // r14
  DWORD LowPart; // r10d
  unsigned __int64 v36; // r12
  int v37; // r13d
  unsigned __int64 v38; // r15
  __int64 v39; // r14
  LONGLONG v40; // rax
  unsigned __int64 v41; // rtt
  DWORD v42; // r15d
  __int64 v43; // rsi
  unsigned __int64 v44; // rbp
  int v45; // eax
  unsigned int v47; // esi
  LARGE_INTEGER v48; // [rsp+20h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+28h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+30h] [rbp-A8h]
  __m128i v51; // [rsp+40h] [rbp-98h] BYREF
  __int128 v52; // [rsp+50h] [rbp-88h]
  __int128 v53; // [rsp+60h] [rbp-78h]
  __int128 v54; // [rsp+70h] [rbp-68h]
  __int128 v55; // [rsp+80h] [rbp-58h]

  v4 = a2;
  if ( a2.QuadPart > *((_QWORD *)this + 4039) )
  {
    v6 = *((_QWORD *)this + 4027);
    if ( v6 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 104LL))(v6);
      if ( v7 )
      {
        memset_0(&v51, 0, 0x50uLL);
        if ( !(*(unsigned int (__fastcall **)(_QWORD, __m128i *))(**((_QWORD **)this + 4027) + 344LL))(
                *((_QWORD *)this + 4027),
                &v51) )
        {
          v8 = *((_QWORD *)&v52 + 1);
          if ( *((_QWORD *)&v52 + 1) )
          {
            if ( *((_QWORD *)&v53 + 1) )
            {
              v9 = v55;
              if ( (_QWORD)v55 )
              {
                if ( DWORD2(v55) )
                {
                  v10 = v52;
                  v11 = v53;
                  v12 = v51;
                  *(__m128i *)((char *)this + 32232) = v51;
                  *((_DWORD *)this + 8108) = v7;
                  *(_OWORD *)((char *)this + 32248) = v10;
                  v13 = v54;
                  *(_OWORD *)((char *)this + 32264) = v11;
                  v14 = v55;
                  *(_OWORD *)((char *)this + 32280) = v13;
                  *(_OWORD *)((char *)this + 32296) = v14;
                  if ( *((_QWORD *)this + 4037) == 0xFFFFFFFFLL )
                  {
                    *((_QWORD *)this + 4039) = v8;
                  }
                  else
                  {
                    *((_QWORD *)this + 4039) = v8 + 9 * v9 / 10;
                  }
                  v15 = _mm_cvtsi128_si32(v12);
                  if ( v7 > v15 )
                  {
                    v47 = v7 - v15;
                    v16 = 8;
                    if ( v47 < 8 )
                    {
                      v16 = v47;
                    }
                  }
                  else
                  {
                    v16 = 0;
                  }
                  *((_DWORD *)this + 8109) = v16;
                  v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4027) + 272LL))(*((_QWORD *)this + 4027));
                  v18 = *((_QWORD *)this + 4032);
                  v19 = *((_DWORD *)this + 8062);
                  *((_QWORD *)this + 4040) = v17;
                  *((_QWORD *)this + 4041) = v18;
                  *((_DWORD *)this + 8086) = v19;
                  *((_QWORD *)this + 4042) = v17;
                  v20 = *((_QWORD *)this + 4034);
                  LODWORD(v18) = *((_DWORD *)this + 8067);
                  *((_QWORD *)this + 4045) = *((_QWORD *)this + 4040) * *((unsigned int *)this + 8076);
                  *((_QWORD *)this + 4044) = v20;
                  *((_DWORD *)this + 8092) = v18;
                }
              }
            }
          }
        }
      }
    }
  }
  v21 = (unsigned int *)((char *)this + 32436);
  if ( *((_QWORD *)this + 4039) )
  {
    v22 = *((_QWORD *)this + 4043);
    v23 = *v21 + 1;
    *(_OWORD *)((char *)this + 32376) = *(_OWORD *)((char *)this + 32328);
    *((_QWORD *)this + 4049) = v22;
    v24 = *((_QWORD *)this + 4048) * v23;
    *((_DWORD *)this + 8098) += v23;
    *((_QWORD *)this + 4047) += v24;
    v25 = v4;
    PerformanceCount = v4;
    if ( !v4.QuadPart )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v25 = PerformanceCount;
    }
    v26 = *((_QWORD *)this + 4047);
    v27 = *((_QWORD *)this + 4048);
    if ( v27 + v26 < v25.QuadPart )
    {
      *((_DWORD *)this + 8098) += (v25.QuadPart - v26) / v27;
      *((_QWORD *)this + 4047) = v26 + v27 * ((v25.QuadPart - v26) / v27);
    }
  }
  v28 = g_pComposition;
  *(_DWORD *)a3 = *v21;
  v29 = 0LL;
  if ( v28 )
  {
    v29 = *((_QWORD *)v28 + 115);
  }
  if ( *((_QWORD *)this + 4056) == v29 )
  {
    v30 = *((_QWORD *)this + 4055);
  }
  else
  {
    v30 = 0LL;
  }
  *((_QWORD *)a3 + 1) = v30;
  *((_QWORD *)a3 + 2) = *((_QWORD *)this + 4040);
  if ( *((_QWORD *)this + 4039) )
  {
    v31 = *v21;
    v32 = v4;
    v33 = *((_QWORD *)this + 4044);
    v34 = *v21;
    LowPart = *((_DWORD *)this + 8092);
    v36 = *((_QWORD *)this + 4045);
    v37 = *v21 + *((_DWORD *)this + 8086);
    v38 = *((_QWORD *)this + 4042);
    v50 = v33;
    v39 = *((_QWORD *)this + 4041) + v38 * v34;
    PerformanceCount.LowPart = LowPart;
    v48 = v4;
    if ( !v4.QuadPart )
    {
      QueryPerformanceCounter(&v48);
      v31 = *v21;
      v32 = v48;
      v33 = v50;
      LowPart = PerformanceCount.LowPart;
    }
    if ( v39 + v38 < v32.QuadPart )
    {
      v41 = v32.QuadPart - v39;
      v40 = (v32.QuadPart - v39) / v38;
      v39 += v38 * (v41 / v38);
      v37 += v40;
    }
    v48 = v4;
    v42 = v31 / *((_DWORD *)this + 8076) + LowPart;
    v43 = v33 + v36 * (v31 / *((_DWORD *)this + 8076));
    if ( !v4.QuadPart )
    {
      QueryPerformanceCounter(&v48);
      v4 = v48;
    }
    if ( v36 + v43 < v4.QuadPart )
    {
      v44 = v4.QuadPart - v43;
      v43 += v36 * (v44 / v36);
      v42 += v44 / v36;
    }
    v45 = *((_DWORD *)this + 8108);
    *((_DWORD *)a3 + 7) = v37;
    *((_DWORD *)a3 + 8) = v42;
    *((_DWORD *)a3 + 6) = v45;
    *((_QWORD *)a3 + 5) = v39;
    *((_QWORD *)a3 + 6) = v43;
    *((_DWORD *)a3 + 14) = *((_DWORD *)this + 8058);
    *((_DWORD *)a3 + 15) = *((_DWORD *)this + 8059);
    *((_DWORD *)a3 + 16) = *((_DWORD *)this + 8070);
    *((_QWORD *)a3 + 9) = *((_QWORD *)this + 4030);
    *((_QWORD *)a3 + 10) = *((_QWORD *)this + 4036);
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
  return 1;
}
