/*
 * XREFs of ?GetLastMonitorTime@CLegacyRenderTarget@@UEAA_NPEAVMonitorTime@@0_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CLegacyRenderTarget::GetLastMonitorTime(
        CLegacyRenderTarget *this,
        struct MonitorTime *a2,
        struct MonitorTime *a3,
        char a4)
{
  int v4; // r14d
  __int64 v8; // rcx
  unsigned int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __m128i v15; // xmm2
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  unsigned int v18; // eax
  __int64 v19; // rax
  int v20; // ecx
  char *v21; // r8
  char *v22; // r9
  __int64 v23; // rax
  int v24; // ecx
  bool result; // al
  unsigned int v26; // ebp
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-98h] BYREF
  __m128i v28; // [rsp+30h] [rbp-88h] BYREF
  __int128 v29; // [rsp+40h] [rbp-78h]
  __int128 v30; // [rsp+50h] [rbp-68h]
  __int128 v31; // [rsp+60h] [rbp-58h]
  __int128 v32; // [rsp+70h] [rbp-48h]

  v4 = 0;
  if ( !a4 )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    if ( PerformanceCount.QuadPart <= *((_QWORD *)this + 4039) )
    {
      v21 = (char *)this + 32328;
      v22 = (char *)this + 32352;
LABEL_14:
      result = 1;
      *(_OWORD *)a2 = *(_OWORD *)v21;
      *((_QWORD *)a2 + 2) = *((_QWORD *)v21 + 2);
      *(_OWORD *)a3 = *(_OWORD *)v22;
      *((_QWORD *)a3 + 2) = *((_QWORD *)v22 + 2);
      return result;
    }
  }
  v8 = *((_QWORD *)this + 4027);
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 104LL))(v8);
    if ( v9 )
    {
      v10 = *((_QWORD *)this + 4027);
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      if ( !(*(unsigned int (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v10 + 344LL))(v10, &v28) )
      {
        v11 = *((_QWORD *)&v29 + 1);
        if ( *((_QWORD *)&v29 + 1) )
        {
          if ( *((_QWORD *)&v30 + 1) )
          {
            v12 = v32;
            if ( (_QWORD)v32 )
            {
              if ( DWORD2(v32) )
              {
                v13 = v29;
                v14 = v30;
                v15 = v28;
                *(__m128i *)((char *)this + 32232) = v28;
                *((_DWORD *)this + 8108) = v9;
                *(_OWORD *)((char *)this + 32248) = v13;
                v16 = v31;
                *(_OWORD *)((char *)this + 32264) = v14;
                v17 = v32;
                *(_OWORD *)((char *)this + 32280) = v16;
                *(_OWORD *)((char *)this + 32296) = v17;
                if ( *((_QWORD *)this + 4037) == 0xFFFFFFFFLL )
                {
                  *((_QWORD *)this + 4039) = v11;
                }
                else
                {
                  *((_QWORD *)this + 4039) = v11 + 9 * v12 / 10;
                }
                v18 = _mm_cvtsi128_si32(v15);
                if ( v9 > v18 )
                {
                  v26 = v9 - v18;
                  v4 = 8;
                  if ( v26 < 8 )
                  {
                    v4 = v26;
                  }
                }
                *((_DWORD *)this + 8109) = v4;
                v19 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4027) + 272LL))(*((_QWORD *)this + 4027));
                v20 = *((_DWORD *)this + 8062);
                v21 = (char *)this + 32328;
                *((_QWORD *)this + 4040) = v19;
                v22 = (char *)this + 32352;
                *((_QWORD *)this + 4041) = *((_QWORD *)this + 4032);
                *((_DWORD *)this + 8086) = v20;
                *((_QWORD *)this + 4042) = v19;
                v23 = *((_QWORD *)this + 4034);
                v24 = *((_DWORD *)this + 8067);
                *((_QWORD *)this + 4045) = *((_QWORD *)this + 4040) * *((unsigned int *)this + 8076);
                *((_QWORD *)this + 4044) = v23;
                *((_DWORD *)this + 8092) = v24;
                goto LABEL_14;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
