/*
 * XREFs of ?GetLastMonitorTime@CDDisplayRenderTarget@@UEAA_NPEAVMonitorTime@@0_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

bool __fastcall CDDisplayRenderTarget::GetLastMonitorTime(
        __m128i *this,
        struct MonitorTime *a2,
        struct MonitorTime *a3,
        char a4)
{
  int v4; // r14d
  __int64 v8; // rcx
  unsigned __int32 v9; // ebp
  __int64 v10; // r8
  __int64 v11; // rax
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  __m128i v14; // xmm2
  __m128i v15; // xmm0
  __m128i v16; // xmm1
  unsigned int v17; // eax
  __int64 v18; // rax
  __int32 v19; // ecx
  __m128i *v20; // r8
  char *v21; // r9
  __int64 v22; // rax
  __int32 v23; // ecx
  bool result; // al
  unsigned int v25; // ebp
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-98h] BYREF
  __m128i v27; // [rsp+30h] [rbp-88h] BYREF
  __m128i v28; // [rsp+40h] [rbp-78h]
  __m128i v29; // [rsp+50h] [rbp-68h]
  __m128i v30; // [rsp+60h] [rbp-58h]
  __m128i v31; // [rsp+70h] [rbp-48h]

  v4 = 0;
  if ( !a4 )
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    if ( PerformanceCount.QuadPart <= (unsigned __int64)this[2021].m128i_i64[0] )
    {
      v20 = this + 2022;
      v21 = &this[2023].m128i_i8[8];
LABEL_14:
      result = 1;
      *(__m128i *)a2 = *v20;
      *((_QWORD *)a2 + 2) = v20[1].m128i_i64[0];
      *(_OWORD *)a3 = *(_OWORD *)v21;
      *((_QWORD *)a3 + 2) = *((_QWORD *)v21 + 2);
      return result;
    }
  }
  v8 = this[2015].m128i_i64[0];
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 104LL))(v8);
    if ( v9 )
    {
      memset_0(&v27, 0, 0x50uLL);
      if ( !(*(unsigned int (__fastcall **)(__int64, __m128i *))(*(_QWORD *)this[2015].m128i_i64[0] + 344LL))(
              this[2015].m128i_i64[0],
              &v27) )
      {
        v10 = v28.m128i_i64[1];
        if ( v28.m128i_i64[1] )
        {
          if ( v29.m128i_i64[1] )
          {
            v11 = v31.m128i_i64[0];
            if ( v31.m128i_i64[0] )
            {
              if ( v31.m128i_i32[2] )
              {
                v12 = v28;
                v13 = v29;
                v14 = v27;
                this[2016] = v27;
                this[2028].m128i_i32[2] = v9;
                this[2017] = v12;
                v15 = v30;
                this[2018] = v13;
                v16 = v31;
                this[2019] = v15;
                this[2020] = v16;
                if ( this[2020].m128i_i64[0] == 0xFFFFFFFFLL )
                {
                  this[2021].m128i_i64[0] = v10;
                }
                else
                {
                  this[2021].m128i_i64[0] = v10 + 9 * v11 / 10;
                }
                v17 = _mm_cvtsi128_si32(v14);
                if ( v9 > v17 )
                {
                  v25 = v9 - v17;
                  v4 = 8;
                  if ( v25 < 8 )
                  {
                    v4 = v25;
                  }
                }
                this[2028].m128i_i32[3] = v4;
                v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)this[2015].m128i_i64[0] + 272LL))(this[2015].m128i_i64[0]);
                v19 = this[2017].m128i_i32[0];
                v20 = this + 2022;
                this[2021].m128i_i64[1] = v18;
                v21 = &this[2023].m128i_i8[8];
                this[2022].m128i_i64[0] = this[2017].m128i_i64[1];
                this[2023].m128i_i32[0] = v19;
                this[2022].m128i_i64[1] = v18;
                v22 = this[2018].m128i_i64[1];
                v23 = this[2018].m128i_i32[1];
                this[2024].m128i_i64[0] = this[2021].m128i_i64[1] * this[2020].m128i_u32[2];
                this[2023].m128i_i64[1] = v22;
                this[2024].m128i_i32[2] = v23;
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
