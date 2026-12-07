/*
 * XREFs of BuildRepData
 * Callers:
 *     BuildExpandAAInfo
 *     BuildShrinkAAInfo
 * Callees:
 *     __security_check_cookie
 *     Feature_1523470649__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BuildRepData(__int64 a1, int a2, int a3)
{
  int v3; // r14d
  int v4; // ebx
  int v5; // esi
  int v6; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  __m128i v9; // xmm2
  int v10; // r8d
  __int128 v11; // xmm1
  int v12; // ecx
  __int128 v13; // xmm0
  unsigned __int64 v14; // rax
  int v15; // edx
  int *v16; // r13
  int *v17; // rcx
  int v18; // r9d
  unsigned __int8 v19; // r12
  char v20; // r15
  unsigned __int8 v21; // r11
  int v22; // ecx
  int v23; // edx
  int v24; // r10d
  _WORD *v25; // r12
  int v26; // esi
  _WORD *v27; // rbx
  _WORD *v28; // rbx
  int v29; // ecx
  int v30; // ecx
  int v31; // edx
  int i; // eax
  _OWORD *v33; // rcx
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  int v38; // [rsp+20h] [rbp-79h] BYREF
  int v39; // [rsp+28h] [rbp-71h] BYREF
  int v40; // [rsp+30h] [rbp-69h]
  __int64 v41; // [rsp+34h] [rbp-65h]
  int v42; // [rsp+3Ch] [rbp-5Dh]
  _WORD *v43; // [rsp+40h] [rbp-59h]
  __m128i v44; // [rsp+50h] [rbp-49h]
  __int128 v45; // [rsp+60h] [rbp-39h]
  __int128 v46; // [rsp+70h] [rbp-29h]
  __int128 v47; // [rsp+80h] [rbp-19h]
  int v48; // [rsp+90h] [rbp-9h]
  int *v49; // [rsp+98h] [rbp-1h]
  __int64 v50; // [rsp+A0h] [rbp+7h] BYREF
  int v51; // [rsp+A8h] [rbp+Fh]

  v3 = 0;
  v50 = a1;
  v41 = 0LL;
  v4 = a3;
  v5 = a2;
  v6 = 0;
  v39 = a2;
  v38 = a3;
  IsEnabledDeviceUsageNoInline = Feature_1523470649__private_IsEnabledDeviceUsageNoInline();
  v9 = *(__m128i *)a1;
  v40 = IsEnabledDeviceUsageNoInline;
  v10 = -1;
  v11 = *(_OWORD *)(a1 + 32);
  v12 = _mm_cvtsi128_si32(v9);
  v45 = *(_OWORD *)(a1 + 16);
  v13 = *(_OWORD *)(a1 + 48);
  v14 = HIDWORD(v9.m128i_i64[0]);
  v46 = v11;
  v47 = v13;
  v44 = v9;
  v43 = *(_WORD **)(a1 + 40);
  v42 = v12;
  if ( v12 >= v9.m128i_i32[1] )
  {
    if ( v12 <= v9.m128i_i32[1] )
    {
      return 0LL;
    }
    v15 = v9.m128i_i32[1];
    v16 = &v38;
    LODWORD(v14) = v12;
    v17 = &v39;
  }
  else
  {
    v15 = v12;
    v16 = &v39;
    v17 = &v38;
  }
  v49 = v17;
  v48 = 2 * v14;
  v18 = 0;
  v19 = 0;
  WORD1(v46) = 0;
  v20 = 0;
  v21 = 0;
  v22 = 2 * v14 + v15;
  v23 = 2 * v15;
  v24 = 2;
  if ( v4 < SHIDWORD(v45) )
  {
    v25 = v43;
    BYTE2(v46) = 0;
    while ( 1 )
    {
      v22 -= v23;
      if ( v22 < 0 )
      {
        ++*v16;
        if ( v10 != -1 )
        {
          if ( v40 && (unsigned int)(v18 - 1) > 0xFFFE && !v6 )
          {
            v6 = 1;
          }
          *v25++ = v18;
        }
        v22 += v48;
        v18 = 0;
        v5 = v39;
        v20 = 0;
        v4 = v38;
      }
      ++v20;
      if ( v5 < (int)v45 || v5 >= SDWORD1(v45) || v4 < SDWORD2(v45) || v4 >= SHIDWORD(v45) )
      {
        if ( v10 != -1 )
        {
          break;
        }
      }
      else
      {
        ++v18;
        if ( v10 == -1 )
        {
          LODWORD(v41) = v4;
          v21 = v20 - 1;
          v10 = v5;
          BYTE2(v46) = v20 - 1;
        }
        v3 = v5;
        HIDWORD(v41) = v4;
      }
      ++*v49;
      v4 = v38;
      if ( v38 >= SHIDWORD(v45) )
      {
        break;
      }
      v5 = v39;
    }
    v43 = v25;
    v19 = BYTE3(v46);
  }
  if ( v10 == -1 )
  {
    return 0LL;
  }
  v26 = v40;
  if ( v18 )
  {
    if ( v40 && v18 > 0xFFFF && !v6 )
    {
      v6 = 1;
    }
    v27 = v43;
    *v43 = v18;
    v28 = v27 + 1;
    v29 = v22 - v23;
    if ( v29 >= 0 )
    {
      do
      {
        ++v19;
        v29 -= v23;
      }
      while ( v29 >= 0 );
      BYTE3(v46) = v19;
    }
  }
  else
  {
    v28 = v43;
  }
  v30 = v10;
  if ( v42 < v44.m128i_i32[1] )
  {
    v31 = 2;
    do
    {
LABEL_39:
      if ( v30 <= (int)v45 )
      {
        break;
      }
      --v30;
      --v31;
    }
    while ( v31 );
    goto LABEL_41;
  }
  v31 = v21;
  v24 = v19;
  if ( v21 )
  {
    goto LABEL_39;
  }
LABEL_41:
  LOBYTE(v46) = v10 - v30;
  for ( i = v3; v24; --v24 )
  {
    if ( i >= DWORD1(v45) - 1 )
    {
      break;
    }
    ++i;
  }
  v33 = (_OWORD *)v50;
  BYTE1(v46) = i - v3;
  v44.m128i_i32[2] = v10;
  DWORD1(v45) = v3 + 1;
  v44.m128i_i32[3] = v3 - v10 + 1;
  *((_QWORD *)&v45 + 1) = v41 + 0x100000000LL;
  LODWORD(v45) = v10;
  v34 = v45;
  *(_QWORD *)&v47 = v28;
  DWORD2(v47) = 1;
  *(__m128i *)v50 = v44;
  v35 = v46;
  v33[1] = v34;
  v36 = v47;
  v33[2] = v35;
  v33[3] = v36;
  if ( v26 )
  {
    if ( v6 )
    {
      v50 = 0x103C8ECFELL;
      v51 = v18;
      RtlLogUnexpectedCodepath((__int64)&v50);
    }
  }
  return 1LL;
}
