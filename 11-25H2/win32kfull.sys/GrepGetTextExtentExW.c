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
  __int64 v30; // rcx
  unsigned int i; // eax
  __int64 v33; // rcx
  __m128i *v34; // rdx
  __int16 v35; // r8
  __m128i *v36; // rcx
  __m128i v37; // xmm0
  int v38; // r9d
  unsigned int v39; // edx
  __int64 v40; // rax
  __int64 v41; // rax
  __m128i v42; // xmm0
  int v43; // r9d
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // [rsp+90h] [rbp-80h] BYREF
  unsigned int v47; // [rsp+98h] [rbp-78h]
  _DWORD *v48; // [rsp+A0h] [rbp-70h]
  _DWORD v49[2]; // [rsp+A8h] [rbp-68h] BYREF
  _BYTE v50[16]; // [rsp+B0h] [rbp-60h] BYREF
  char v51[56]; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v52; // [rsp+F8h] [rbp-18h]
  __int64 v53; // [rsp+100h] [rbp-10h]
  int v54; // [rsp+120h] [rbp+10h]
  int v55; // [rsp+124h] [rbp+14h]
  int v56; // [rsp+128h] [rbp+18h]
  int v57; // [rsp+12Ch] [rbp+1Ch]
  int v58; // [rsp+130h] [rbp+20h]
  int v59; // [rsp+1A8h] [rbp+98h]
  void *v60; // [rsp+1C8h] [rbp+B8h]
  char v61; // [rsp+200h] [rbp+F0h] BYREF

  v9 = 0LL;
  v11 = a6;
  v47 = a4;
  v13 = 0;
  v14 = a3;
  v48 = a7;
  if ( (a2 || !a3) && a7 )
  {
    if ( a3 )
    {
      v15 = *(_QWORD *)a1;
      v49[0] = a9;
      v49[1] = *(unsigned __int16 *)(v15 + 12);
      DC::QuickInitXform(v15, (__int64)v50, 516LL);
      v46 = 0LL;
      if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v46, a1, 0, 2 * (a8 & 1u) + 2, (const struct RFONTOBJ::Tag *)v49) )
      {
        GreAcquireSemaphore<5,RFONT *>(v46);
      }
      if ( v46 )
      {
        if ( (*(_DWORD *)(v46 + 84) & 4) != 0 )
        {
          v33 = *(_QWORD *)(v46 + 120);
          v34 = a2;
          v35 = *(unsigned __int8 *)(*(_QWORD *)(v33 + 32) + 108LL);
          if ( (*(_DWORD *)(*(_QWORD *)(v33 + 16) + 4LL) & 2) != 0 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v33 + 32) + 108LL) )
            {
              v36 = (__m128i *)((char *)a2 + 2 * v14);
              if ( a2 < v36 )
              {
                do
                {
                  v34->m128i_i16[0] -= v35;
                  v34 = (__m128i *)((char *)v34 + 2);
                }
                while ( v34 < v36 );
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
            v11 = (int *)&v61;
          }
        }
        ESTROBJ::vInit(
          (ESTROBJ *)v51,
          a2,
          v14,
          a1,
          (struct RFONTOBJ *)&v46,
          (struct EXFORMOBJ *)v50,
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
        v16 = v59;
        if ( (v59 & 4) != 0 )
        {
          v17 = v52;
          LODWORD(v18) = 0;
          if ( (v59 & 8) != 0 )
          {
            v37 = (__m128i)COERCE_UNSIGNED_INT((float)(v56 - v54));
            *(float *)v37.m128i_i32 = *(float *)v37.m128i_i32 * *(float *)(*(_QWORD *)v52 + 404LL);
            v38 = _mm_cvtsi128_si32(v37);
            v39 = (unsigned __int8)(v38 >> 23);
            if ( v39 <= 0x9E )
            {
              v40 = v38 & 0x7FFFFFLL | 0x800000;
              v41 = v39 < 0x76 ? v40 >> (118 - (unsigned __int8)v39) : v40 << ((unsigned __int8)v39 - 118);
              v18 = (v41 + 0x80000000LL) >> 32;
              if ( v38 < 0 )
              {
                LODWORD(v18) = -(int)v18;
              }
            }
            *v48 = v18;
            v30 = 0LL;
            v42 = (__m128i)COERCE_UNSIGNED_INT((float)(v55 - v57));
            *(float *)v42.m128i_i32 = *(float *)v42.m128i_i32 * *(float *)(*(_QWORD *)v17 + 424LL);
            v43 = _mm_cvtsi128_si32(v42);
            v24 = (unsigned __int8)(v43 >> 23);
            if ( (unsigned int)v24 <= 0x9E )
            {
              v44 = v43 & 0x7FFFFFLL | 0x800000;
              v45 = (unsigned int)v24 < 0x76 ? v44 >> (118 - (unsigned __int8)v24) : v44 << ((unsigned __int8)v24 - 118);
              v30 = (v45 + 0x80000000LL) >> 32;
              if ( v43 < 0 )
              {
                v30 = (unsigned int)-(int)v30;
              }
            }
          }
          else
          {
            v19 = (__m128i)COERCE_UNSIGNED_INT((float)v58);
            *(float *)v19.m128i_i32 = *(float *)v19.m128i_i32 * *(float *)(*(_QWORD *)v52 + 404LL);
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
            v24 = 0LL;
            *v48 = v18;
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
                v24 = (unsigned int)-(int)v24;
              }
            }
            v30 = (unsigned int)v24;
          }
          v48[1] = v30;
          W32GetSessionState(v30, v24);
          if ( a5 && v11 )
          {
            for ( i = 0; i < (unsigned int)v14; ++v11 )
            {
              if ( *v11 > v47 )
              {
                break;
              }
              ++i;
            }
            *a5 = i;
          }
          v16 = v59;
          v13 = 1;
        }
        if ( v9 )
        {
          Win32FreePool(v9);
          v16 = v59;
        }
        if ( (v16 & 0x801) != 0 )
        {
          if ( (v16 & 1) != 0 )
          {
            FreeTmpBuffer(v53);
            v16 = v59;
          }
          if ( (v16 & 0x800) != 0 )
          {
            Win32FreePool(v60);
          }
        }
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v46);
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
