/*
 * XREFs of NtfsStartCorruptLog @ 0x140223984
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x140222F74 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x14000C7C0 (NtfsPerformPrefetch.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1400BC5D4 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1400BC914 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsPinStream @ 0x14013B650 (NtfsPinStream.c)
 *     NtfsValidateCorruptLogInfo @ 0x140223FA4 (NtfsValidateCorruptLogInfo.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1402240D8 (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1402241BC (NtfsValidateCorruptLogChecksum.c)
 *     NtfsSetCurrentCorruptLogHeader @ 0x1402894D8 (NtfsSetCurrentCorruptLogHeader.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  unsigned int v8; // r13d
  __int64 v9; // rax
  __int64 v10; // rcx
  signed int v11; // ebx
  __int64 v12; // rcx
  LARGE_INTEGER v13; // r8
  unsigned int v14; // eax
  ULONG v15; // r15d
  ULONG i; // r13d
  __int64 v17; // r13
  int v18; // r9d
  __int64 v19; // r13
  __int64 v20; // r9
  unsigned int v21; // r8d
  unsigned int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rdx
  unsigned __int64 v25; // r11
  unsigned __int64 v26; // rax
  BOOL v27; // eax
  __int64 v28; // r10
  unsigned __int64 v29; // rax
  BOOL v30; // eax
  __int64 v31; // r10
  __int64 v32; // r9
  unsigned __int64 v33; // rax
  BOOL v34; // eax
  unsigned __int64 v35; // rax
  BOOL v36; // eax
  ULONG v38; // [rsp+30h] [rbp-98h]
  PVOID Bcb; // [rsp+38h] [rbp-90h] BYREF
  unsigned int v40; // [rsp+40h] [rbp-88h]
  char v41; // [rsp+44h] [rbp-84h]
  int *v42; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v43; // [rsp+50h] [rbp-78h]
  int v44; // [rsp+54h] [rbp-74h]
  int v45; // [rsp+58h] [rbp-70h]
  __int128 v46; // [rsp+60h] [rbp-68h] BYREF
  __int64 v47; // [rsp+70h] [rbp-58h]
  unsigned int v48; // [rsp+78h] [rbp-50h]
  LARGE_INTEGER v49; // [rsp+80h] [rbp-48h]
  char v51; // [rsp+E0h] [rbp+18h]
  __int16 v52; // [rsp+E8h] [rbp+20h]

  v46 = 0LL;
  v47 = 0LL;
  v40 = 0;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 176);
  else
    v6 = *(_QWORD *)(a2 + 184);
  v7 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7136;
  Bcb = 0LL;
  v42 = 0LL;
  v8 = 0;
  v43 = 0;
  v51 = 0;
  if ( !*(_DWORD *)(v6 + 36) )
  {
    v9 = *(_QWORD *)(v6 + 32);
    if ( v9 >= 0x40000 )
    {
      if ( *(_QWORD *)(v6 + 40) != v9 )
      {
        v11 = -1073739766;
        if ( NtfsStatusDebugFlags )
        {
          v21 = 4393067;
          goto LABEL_27;
        }
        goto LABEL_80;
      }
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v6 + 280), 0LL, 0x5000u);
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v6 + 280), *(_QWORD *)(v6 + 32) - 0x4000LL, 0x4000u);
      NtfsPinStream(a1, v6, 0LL, 0x1000u, &Bcb, (PVOID *)&v42);
      LOBYTE(v10) = a3;
      v11 = NtfsValidateCorruptLogInfo(v10, v42, *(_QWORD *)(v6 + 32));
      if ( v11 < 0 )
        goto LABEL_80;
      NtfsReadCorruptLogHeaderUnit(v42, a3 != 0 ? 1716933460 : 1917014868, 0x1000u, (int **)&v46);
      v12 = v46;
      *(_DWORD *)(v7 + a2) = *(_DWORD *)(v46 + 8);
      *(_DWORD *)(v7 + a2 + 4) = *(_DWORD *)(v12 + 12);
      v52 = *(_WORD *)(v12 + 6);
      *(_DWORD *)(v7 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      Bcb = 0LL;
      v13.QuadPart = *(unsigned int *)(v7 + a2);
      v14 = *(_DWORD *)(v7 + a2 + 4);
      v15 = v13.LowPart * ((v14 + 1) >> 1);
      v49.QuadPart = *(_QWORD *)(v6 + 32) - v13.LowPart * (v14 >> 1);
LABEL_10:
      if ( v8 >= 2 )
      {
        if ( v51 )
        {
          if ( v52 )
          {
            if ( *(_DWORD *)(v7 + a2 + 32) )
            {
              v11 = -1073739759;
              if ( NtfsStatusDebugFlags )
              {
                v21 = 4393366;
                goto LABEL_27;
              }
            }
            else
            {
              v11 = -1073739763;
              if ( NtfsStatusDebugFlags )
              {
                v21 = 4393361;
                goto LABEL_27;
              }
            }
          }
          else
          {
            v22 = *(_DWORD *)(v7 + a2 + 36);
            if ( v22 > *(_DWORD *)(a2 + 7048) )
              *(_DWORD *)(a2 + 7048) = v22;
            NtfsUpdateCorruptLogBytesUsed(a2, a3 == 0);
          }
        }
        else
        {
          v11 = -1073739766;
          if ( NtfsStatusDebugFlags )
          {
            v21 = 4393344;
            goto LABEL_27;
          }
        }
        goto LABEL_80;
      }
      NtfsPinStream(a1, v6, v13, v15, &Bcb, (PVOID *)&v42);
      for ( i = 0; ; i += *(_DWORD *)(v7 + a2) )
      {
        v38 = i;
        if ( i >= v15 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          Bcb = 0LL;
          v42 = 0LL;
          v13 = v49;
          v15 = (unsigned int)(*(_DWORD *)(v7 + a2) * *(_DWORD *)(v7 + a2 + 4)) >> 1;
          v40 = 1;
          v45 = 1;
          v8 = v43 + 1;
          v43 = v8;
          v48 = v8;
          goto LABEL_10;
        }
        if ( NtfsReadCorruptLogHeaderUnit(
               (int *)((char *)v42 + i),
               a3 != 0 ? 1682466390 : 1682469443,
               *(_DWORD *)(v7 + a2),
               (int **)&v46) )
        {
          break;
        }
LABEL_25:
        v40 += 2;
        v45 = v40;
      }
      v17 = v46;
      if ( (unsigned __int8)NtfsValidateCorruptLogChecksum(v46) )
      {
        v18 = *(_DWORD *)(v7 + a2 + 16);
        if ( v18 == -1 )
        {
          v18 = *(_DWORD *)(v17 + 12);
          *(_DWORD *)(v7 + a2 + 16) = v18;
        }
        else if ( v18 != *(_DWORD *)(v17 + 12) )
        {
          v11 = -1073739766;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_80;
          v21 = 4393226;
LABEL_27:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v21);
          goto LABEL_80;
        }
        v44 = *(_DWORD *)(v7 + a2 + 4);
        v19 = v47;
        if ( (unsigned __int8)NtfsValidateCorruptLogHeaderClsns(
                                v47,
                                *(_DWORD *)(v7 + a2),
                                v44,
                                v18,
                                *(_QWORD *)(v6 + 32)) )
        {
          if ( v51 )
          {
            v23 = *(unsigned __int16 *)(v7 + a2 + 54);
            v24 = *(unsigned __int16 *)(v19 + 22);
            v25 = (unsigned int)(v44 + 5);
            v26 = v24 - v23;
            if ( (unsigned __int16)v23 >= (unsigned __int16)v24 )
              v26 = *(unsigned __int16 *)(v7 + a2 + 54) - v24;
            v27 = v26 <= v25
                ? (unsigned __int16)v23 < (unsigned __int16)v24
                : (unsigned __int16)v23 > (unsigned __int16)v24;
            if ( !v27
              && ((_WORD)v23 != (_WORD)v24
               || (*(_QWORD *)(v7 + a2 + 48) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v19 + 16) & 0xFFFFFFFFFFFFuLL)) )
            {
              goto LABEL_54;
            }
            v20 = *(unsigned __int16 *)(v19 + 14);
            v28 = *(unsigned __int16 *)(v7 + a2 + 46);
            v29 = v28 - v20;
            if ( (unsigned __int16)v20 >= (unsigned __int16)v28 )
              v29 = *(unsigned __int16 *)(v19 + 14) - v28;
            v30 = v29 <= v25
                ? (unsigned __int16)v20 < (unsigned __int16)v28
                : (unsigned __int16)v20 > (unsigned __int16)v28;
            if ( v30
              || (_WORD)v20 == (_WORD)v28
              && (v20 = 0xFFFFFFFFFFFFLL,
                  (*(_QWORD *)(v19 + 8) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v7 + a2 + 40) & 0xFFFFFFFFFFFFuLL)) )
            {
LABEL_54:
              v31 = *(unsigned __int16 *)(v7 + a2 + 46);
              v32 = *(unsigned __int16 *)(v19 + 14);
              v33 = v32 - v31;
              if ( (unsigned __int16)v31 >= (unsigned __int16)v32 )
                v33 = *(unsigned __int16 *)(v7 + a2 + 46) - v32;
              if ( v33 <= v25 )
                v34 = (unsigned __int16)v31 < (unsigned __int16)v32;
              else
                v34 = (unsigned __int16)v31 > (unsigned __int16)v32;
              if ( v34 )
              {
                v20 = 0xFFFFFFFFFFFFLL;
              }
              else
              {
                if ( (_WORD)v31 != (_WORD)v32 )
                  goto LABEL_24;
                v20 = 0xFFFFFFFFFFFFLL;
                if ( (*(_QWORD *)(v7 + a2 + 40) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v19 + 8) & 0xFFFFFFFFFFFFuLL) )
                  goto LABEL_24;
              }
              v35 = v23 - v24;
              if ( (unsigned __int16)v24 >= (unsigned __int16)v23 )
                v35 = v24 - v23;
              if ( v35 <= v25 )
                v36 = (unsigned __int16)v24 < (unsigned __int16)v23;
              else
                v36 = (unsigned __int16)v24 > (unsigned __int16)v23;
              if ( v36
                || (_WORD)v24 == (_WORD)v23
                && (*(_QWORD *)(v19 + 16) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v7 + a2 + 48) & 0xFFFFFFFFFFFFuLL) )
              {
                goto LABEL_24;
              }
            }
          }
          LOBYTE(v20) = a3;
          NtfsSetCurrentCorruptLogHeader(a2, v19, v40, v20);
          v51 = 1;
          v41 = 1;
        }
      }
LABEL_24:
      i = v38;
      goto LABEL_25;
    }
  }
  v11 = -1073739766;
  if ( NtfsStatusDebugFlags )
  {
    v21 = 4393056;
    goto LABEL_27;
  }
LABEL_80:
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v11;
}
