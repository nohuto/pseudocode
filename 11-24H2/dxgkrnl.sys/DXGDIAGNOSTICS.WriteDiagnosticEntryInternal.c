/*
 * XREFs of ?WriteDiagnosticEntryInternal@DXGDIAGNOSTICS@@AEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ?ExpandDiagnosticsBuffer@DXGDIAGNOSTICS@@AEBAJXZ
 *     ?IsPersistentPacket@DXGDIAGNOSTICS@@AEBAHPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?ReadDiagnosticsInternal@DXGDIAGNOSTICS@@AEBAJIIQEAEPEAI@Z
 *     ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DXGDIAGNOSTICS::WriteDiagnosticEntryInternal(DXGDIAGNOSTICS *this, struct _DXGK_DIAG_HEADER *a2)
{
  unsigned int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // r13d
  struct _DXGK_DIAG_HEADER *v7; // r14
  unsigned int v8; // r12d
  int i; // edx
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  int EventOrder; // eax
  unsigned int v13; // edx
  int v14; // r12d
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rbx
  unsigned int v18; // esi
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned int v23; // eax
  __m128i v24; // xmm1
  __int64 v25; // r8
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  char *v28; // rdx
  size_t v29; // r8
  unsigned __int8 *v30; // rcx
  int j; // edx
  int v32; // eax
  unsigned int v33; // r8d
  unsigned int v34; // ecx
  __int128 v35; // xmm2
  unsigned int v36; // ebx
  _OWORD *v37; // rax
  __m128i v38; // xmm0
  unsigned int v39; // ebx
  __int64 v40; // rax
  size_t v41; // rbx
  int IsPersistentPacket; // r10d
  int v43; // r9d
  unsigned int v44; // edx
  int v45; // [rsp+30h] [rbp-99h]
  DXGDIAGNOSTICS *v46; // [rsp+38h] [rbp-91h]
  int v47; // [rsp+40h] [rbp-89h]
  char *v48; // [rsp+48h] [rbp-81h]
  unsigned __int8 v49[16]; // [rsp+50h] [rbp-79h] BYREF
  __int128 v50; // [rsp+60h] [rbp-69h]
  __m128i v51; // [rsp+70h] [rbp-59h]
  _OWORD Src[2]; // [rsp+80h] [rbp-49h] BYREF
  __m128i v53; // [rsp+A0h] [rbp-29h]
  _OWORD v54[3]; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v55; // [rsp+E0h] [rbp+17h]

  v55 = 0LL;
  memset(v54, 0, sizeof(v54));
  if ( !a2 )
  {
    return 2147483653LL;
  }
  v4 = *((_DWORD *)a2 + 1);
  v5 = *((_DWORD *)this + 4);
  if ( v4 >= v5 || v4 < 0x30 )
  {
    return 2147483653LL;
  }
  v6 = *((_DWORD *)this + 8);
  v7 = a2;
  v8 = *((_DWORD *)this + 9);
  if ( v6 > v8 )
  {
    v8 += v5;
  }
  v46 = 0LL;
  v45 = 0;
  for ( i = 0; ; i = 1 )
  {
    if ( i )
    {
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 == *(_DWORD *)this )
    {
      break;
    }
  }
  v10 = *((_QWORD *)this + 1);
  v45 = 1;
  v46 = this;
  if ( v10 )
  {
    v46 = this;
    if ( v4 == *(_DWORD *)(v10 + 4) )
    {
      v46 = this;
      if ( RtlCompareMemory((char *)a2 + 48, (const void *)(v10 + 48), v4 - 48) == v4 - 48 )
      {
        v7 = (struct _DXGK_DIAG_HEADER *)v54;
        v45 = 0;
        *((_QWORD *)&v54[0] + 1) = *((_QWORD *)a2 + 1);
        v40 = *((_QWORD *)this + 1);
        *(_QWORD *)&v54[0] = 0x380000001CLL;
        v46 = this;
        LODWORD(v55) = *(_DWORD *)(v40 + 40);
      }
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_12:
      v11 = *((unsigned int *)this + 4);
      if ( (unsigned __int64)(v8 + *((_DWORD *)v7 + 1) - v6) + 48 < v11 )
      {
        *((_DWORD *)v7 + 10) = (*((_DWORD *)this + 10))++;
        EventOrder = WdLogGetEventOrder();
        v13 = *((_DWORD *)v7 + 1);
        v14 = 0;
        *((_DWORD *)v7 + 11) = EventOrder;
        v15 = *((unsigned int *)this + 9);
        v16 = *((_DWORD *)this + 4);
        v17 = v15 + *((_QWORD *)this + 7);
        v18 = v15 + v13;
        if ( (unsigned int)v15 + v13 > v16 )
        {
          memmove((void *)(v15 + *((_QWORD *)this + 7)), v7, v16 - (unsigned int)v15);
          memmove(
            *((void **)this + 7),
            (char *)v7 + (unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 9)),
            v18 - *((_DWORD *)this + 4));
          v14 = 1;
        }
        else
        {
          memmove((void *)(v15 + *((_QWORD *)this + 7)), v7, v13);
        }
        v21 = v18 % *((_DWORD *)this + 4);
        *((_DWORD *)this + 9) = v21;
        if ( v45 )
        {
          if ( !v14 )
          {
            *((_QWORD *)v46 + 1) = v17;
          }
        }
        WriteDxgDiagnosticsEvent(a2, v21, v19, v20);
        return 0LL;
      }
      v23 = *((_DWORD *)this + 9);
      v24 = 0LL;
      v25 = *((unsigned int *)this + 8);
      *(_OWORD *)v49 = 0LL;
      v26 = v23 + v11;
      if ( (unsigned int)v25 <= v23 )
      {
        v26 = v23;
      }
      v50 = 0LL;
      v51 = 0LL;
      if ( v26 > (unsigned int)v25 )
      {
        v27 = v26 - v25;
        if ( v27 > 0x30 )
        {
          v27 = 48;
        }
        v48 = (char *)*((_QWORD *)this + 7);
        v47 = v27 + v25;
        v28 = &v48[v25];
        if ( v27 + (unsigned int)v25 > (unsigned int)v11 )
        {
          v41 = (unsigned int)(v11 - v25);
          memmove(v49, v28, v41);
          v28 = v48;
          v29 = (unsigned int)(v47 - v11);
          v30 = &v49[v41];
        }
        else
        {
          v29 = v27;
          v30 = v49;
        }
        memmove(v30, v28, v29);
        v24 = *(__m128i *)v49;
      }
      if ( *((_QWORD *)v7 + 1) - _mm_srli_si128(v24, 8).m128i_u64[0] >= *((_QWORD *)this + 3) )
      {
        break;
      }
      if ( (unsigned int)DXGDIAGNOSTICS::ExpandDiagnosticsBuffer(this) )
      {
        v24.m128i_i64[1] = *(_QWORD *)&v49[8];
        break;
      }
      v6 = *((_DWORD *)this + 8);
      v8 = *((_DWORD *)this + 9);
    }
    for ( j = 0; ; j = 1 )
    {
      if ( j )
      {
        v32 = 0;
        goto LABEL_33;
      }
      if ( *((_QWORD *)this + 7) + *((unsigned int *)this + 8) == *((_QWORD *)this + 1) )
      {
        break;
      }
    }
    v32 = 1;
LABEL_33:
    v33 = *((_DWORD *)this + 4);
    if ( v32 )
    {
      break;
    }
    v6 += *(_DWORD *)&v49[4];
    *((_DWORD *)this + 8) = (*(_DWORD *)&v49[4] + *((_DWORD *)this + 8)) % v33;
  }
  v34 = *((_DWORD *)this + 9);
  v35 = v50;
  v53 = v51;
  v36 = v34 + 48;
  *((_QWORD *)&Src[0] + 1) = v24.m128i_i64[1];
  LODWORD(Src[0]) = 27;
  Src[1] = v50;
  v53.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8)) - 1;
  DWORD1(Src[0]) = v6 + v33 - v8;
  v37 = (_OWORD *)(*((_QWORD *)this + 7) + v34);
  if ( v34 + 48 > v33 )
  {
    memmove((void *)(*((_QWORD *)this + 7) + v34), Src, v33 - v34);
    memmove(
      *((void **)this + 7),
      (char *)Src + (unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 9)),
      v36 - *((_DWORD *)this + 4));
  }
  else
  {
    *v37 = Src[0];
    v38 = v53;
    v37[1] = v35;
    v37[2] = v38;
  }
  v39 = *((_DWORD *)this + 8);
  while ( (int)DXGDIAGNOSTICS::ReadDiagnosticsInternal(this, -1, 0x30u, v49, 0LL) >= 0 )
  {
    IsPersistentPacket = DXGDIAGNOSTICS::IsPersistentPacket(
                           (struct _DXGK_DIAG_HEADER **)this,
                           (struct _DXGK_DIAG_HEADER *)(*((_QWORD *)this + 7) + *((unsigned int *)this + 8)));
    v44 = (unsigned int)(v43 + *(_DWORD *)&v49[4]) % *((_DWORD *)this + 4);
    *((_DWORD *)this + 8) = v44;
    if ( !IsPersistentPacket )
    {
      v44 = v39;
    }
    v39 = v44;
    if ( !IsPersistentPacket )
    {
      goto LABEL_41;
    }
  }
  WdLogSingleEntry3(3LL, v6, (__int64)v7, *((unsigned int *)v7 + 1));
  WdLogGlobalForLineNumber = 2111;
LABEL_41:
  *((_DWORD *)this + 9) = v39;
  return 3221226029LL;
}
