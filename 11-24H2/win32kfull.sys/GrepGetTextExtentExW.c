/*
 * XREFs of ?GrepGetTextExtentExW@@YAHAEAVUDCOBJ@@PEAGKKPEAK2PEAUtagSIZE@@KW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     ?GrepGetCharacterPlacementW@@YAKAEAVUDCOBJ@@PEAGKKPEAUtagGCP_RESULTSW@@KW4EntryPoint@RFONTOBJ@@@Z
 *     NtGdiGetTextExtentExW
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?vInit@ESTROBJ@@QEAAXPEBGJAEAVUDCOBJ@@AEAVRFONTOBJ@@AEAVEXFORMOBJ@@PEAJHJJJJJJK4PEAXK@Z
 *     __security_check_cookie
 */

__int64 __fastcall GrepGetTextExtentExW(
        struct UDCOBJ *a1,
        __m128i *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        int *a6,
        _DWORD *a7,
        char a8,
        int a9)
{
  int *v9; // rdi
  int *v11; // rbx
  unsigned int v13; // r12d
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int16 v16; // ax
  __int64 v17; // r13
  __int64 v18; // rcx
  __m128i v19; // xmm0
  int v20; // r9d
  unsigned int v21; // edx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __m128i v25; // xmm0
  int v26; // r9d
  unsigned int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int i; // eax
  __int64 v32; // rcx
  __m128i *v33; // rdx
  __int16 v34; // r8
  __m128i *v35; // rcx
  __m128i v36; // xmm0
  int v37; // r9d
  unsigned int v38; // edx
  __int64 v39; // rax
  __int64 v40; // rax
  __m128i v41; // xmm0
  int v42; // r9d
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // [rsp+90h] [rbp-80h] BYREF
  unsigned int v46; // [rsp+98h] [rbp-78h]
  _DWORD *v47; // [rsp+A0h] [rbp-70h]
  _DWORD v48[2]; // [rsp+A8h] [rbp-68h] BYREF
  _BYTE v49[16]; // [rsp+B0h] [rbp-60h] BYREF
  char v50[56]; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-18h]
  __int64 v52; // [rsp+100h] [rbp-10h]
  int v53; // [rsp+120h] [rbp+10h]
  int v54; // [rsp+124h] [rbp+14h]
  int v55; // [rsp+128h] [rbp+18h]
  int v56; // [rsp+12Ch] [rbp+1Ch]
  int v57; // [rsp+130h] [rbp+20h]
  int v58; // [rsp+1A8h] [rbp+98h]
  void *v59; // [rsp+1C8h] [rbp+B8h]
  char v60; // [rsp+200h] [rbp+F0h] BYREF

  v9 = 0LL;
  v11 = a6;
  v46 = a4;
  v13 = 0;
  v14 = a3;
  v47 = a7;
  if ( (a2 || !a3) && a7 )
  {
    if ( a3 )
    {
      v15 = *(_QWORD *)a1;
      v48[0] = a9;
      v48[1] = *(unsigned __int16 *)(v15 + 12);
      DC::QuickInitXform(v15, (__int64)v49, 516LL);
      v45 = 0LL;
      if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v45, a1, 0, 2 * (a8 & 1u) + 2, (const struct RFONTOBJ::Tag *)v48) )
      {
        GreAcquireSemaphore<5,RFONT *>(v45);
      }
      if ( v45 )
      {
        if ( (*(_DWORD *)(v45 + 84) & 4) != 0 )
        {
          v32 = *(_QWORD *)(v45 + 120);
          v33 = a2;
          v34 = *(unsigned __int8 *)(*(_QWORD *)(v32 + 32) + 108LL);
          if ( (*(_DWORD *)(*(_QWORD *)(v32 + 16) + 4LL) & 2) != 0 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v32 + 32) + 108LL) )
            {
              v35 = (__m128i *)((char *)a2 + 2 * v14);
              if ( a2 < v35 )
              {
                do
                {
                  v33->m128i_i16[0] -= v34;
                  v33 = (__m128i *)((char *)v33 + 2);
                }
                while ( v33 < v35 );
              }
            }
          }
        }
        if ( !a6 && a5 )
        {
          if ( (unsigned int)v14 > 0x28 )
          {
            if ( !(4 * (_DWORD)v14) || (v9 = (int *)Win32AllocPoolZInit((unsigned int)(4 * v14), 1954051143LL)) == 0LL )
            {
              EngSetLastError(8u);
            }
            v11 = v9;
          }
          else
          {
            v11 = (int *)&v60;
          }
        }
        ESTROBJ::vInit(
          (ESTROBJ *)v50,
          a2,
          v14,
          a1,
          (struct RFONTOBJ *)&v45,
          (struct EXFORMOBJ *)v49,
          0LL,
          0,
          *(_DWORD *)(*(_QWORD *)a1 + 1756LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 280LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 284LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 288LL),
          0,
          0,
          0,
          v11,
          0LL,
          0);
        v16 = v58;
        if ( (v58 & 4) != 0 )
        {
          v17 = v51;
          LODWORD(v18) = 0;
          if ( (v58 & 8) != 0 )
          {
            v36 = (__m128i)COERCE_UNSIGNED_INT((float)(v55 - v53));
            *(float *)v36.m128i_i32 = *(float *)v36.m128i_i32 * *(float *)(*(_QWORD *)v51 + 404LL);
            v37 = _mm_cvtsi128_si32(v36);
            v38 = (unsigned __int8)(v37 >> 23);
            if ( v38 <= 0x9E )
            {
              v39 = v37 & 0x7FFFFFLL | 0x800000;
              v40 = v38 < 0x76 ? v39 >> (118 - (unsigned __int8)v38) : v39 << ((unsigned __int8)v38 - 118);
              v18 = (v40 + 0x80000000LL) >> 32;
              if ( v37 < 0 )
              {
                LODWORD(v18) = -(int)v18;
              }
            }
            *v47 = v18;
            LODWORD(v18) = 0;
            v41 = (__m128i)COERCE_UNSIGNED_INT((float)(v54 - v56));
            *(float *)v41.m128i_i32 = *(float *)v41.m128i_i32 * *(float *)(*(_QWORD *)v17 + 424LL);
            v42 = _mm_cvtsi128_si32(v41);
            LODWORD(v24) = (unsigned __int8)(v42 >> 23);
            if ( (unsigned int)v24 <= 0x9E )
            {
              v43 = v42 & 0x7FFFFFLL | 0x800000;
              v44 = (unsigned int)v24 < 0x76 ? v43 >> (118 - (unsigned __int8)v24) : v43 << ((unsigned __int8)v24 - 118);
              v18 = (v44 + 0x80000000LL) >> 32;
              if ( v42 < 0 )
              {
                LODWORD(v18) = -(int)v18;
              }
            }
          }
          else
          {
            v19 = (__m128i)COERCE_UNSIGNED_INT((float)v57);
            *(float *)v19.m128i_i32 = *(float *)v19.m128i_i32 * *(float *)(*(_QWORD *)v51 + 404LL);
            v20 = _mm_cvtsi128_si32(v19);
            v21 = (unsigned __int8)(v20 >> 23);
            if ( v21 <= 0x9E )
            {
              v22 = v20 & 0x7FFFFFLL | 0x800000;
              v23 = v21 < 0x76 ? v22 >> (118 - (unsigned __int8)v21) : v22 << ((unsigned __int8)v21 - 118);
              v18 = (v23 + 0x80000000LL) >> 32;
              if ( v20 < 0 )
              {
                LODWORD(v18) = -(int)v18;
              }
            }
            LODWORD(v24) = 0;
            *v47 = v18;
            v25 = (__m128i)COERCE_UNSIGNED_INT((float)(16 * *(_DWORD *)(*(_QWORD *)v17 + 348LL)));
            *(float *)v25.m128i_i32 = *(float *)v25.m128i_i32 * *(float *)(*(_QWORD *)v17 + 424LL);
            v26 = _mm_cvtsi128_si32(v25);
            v27 = (unsigned __int8)(v26 >> 23);
            if ( v27 <= 0x9E )
            {
              v28 = v26 & 0x7FFFFFLL | 0x800000;
              v29 = v27 < 0x76 ? v28 >> (118 - (unsigned __int8)v27) : v28 << ((unsigned __int8)v27 - 118);
              v24 = (v29 + 0x80000000LL) >> 32;
              if ( v26 < 0 )
              {
                LODWORD(v24) = -(int)v24;
              }
            }
            LODWORD(v18) = v24;
          }
          v47[1] = v18;
          W32GetSessionState(v18, v24);
          if ( a5 && v11 )
          {
            for ( i = 0; i < (unsigned int)v14; ++v11 )
            {
              if ( *v11 > v46 )
              {
                break;
              }
              ++i;
            }
            *a5 = i;
          }
          v16 = v58;
          v13 = 1;
        }
        if ( v9 )
        {
          Win32FreePool(v9);
          v16 = v58;
        }
        if ( (v16 & 0x801) != 0 )
        {
          if ( (v16 & 1) != 0 )
          {
            FreeTmpBuffer(v52);
            v16 = v58;
          }
          if ( (v16 & 0x800) != 0 )
          {
            Win32FreePool(v59);
          }
        }
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v45);
      return v13;
    }
    else
    {
      if ( a5 )
      {
        *a5 = 0;
      }
      return 1LL;
    }
  }
  else
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
}
