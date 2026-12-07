/*
 * XREFs of NtfsStartCorruptLog
 * Callers:
 *     NtfsInitializeCorruptLog
 * Callees:
 *     NtfsPerformPrefetch
 *     NtfsPinStream
 *     NtfsReadCorruptLogHeaderUnit
 *     NtfsSetCurrentCorruptLogHeader
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateCorruptLogBytesUsed
 *     NtfsValidateCorruptLogChecksum
 *     NtfsValidateCorruptLogHeaderClsns
 *     NtfsValidateCorruptLogInfo
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  unsigned int v8; // r13d
  __int64 v9; // rax
  signed int v10; // ebx
  __int64 v11; // rcx
  LARGE_INTEGER v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // r15d
  unsigned int i; // r13d
  __int64 v16; // r13
  int v17; // r9d
  __int64 v18; // r13
  unsigned int v19; // r8d
  unsigned int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // rax
  BOOL v25; // eax
  __int64 v26; // r9
  __int64 v27; // r10
  unsigned __int64 v28; // rax
  BOOL v29; // eax
  __int64 v30; // r10
  __int64 v31; // r9
  unsigned __int64 v32; // rax
  BOOL v33; // eax
  unsigned __int64 v34; // rax
  BOOL v35; // eax
  unsigned int v37; // [rsp+30h] [rbp-98h]
  PVOID Bcb; // [rsp+38h] [rbp-90h] BYREF
  int v39; // [rsp+40h] [rbp-88h]
  char v40; // [rsp+44h] [rbp-84h]
  UCHAR *v41; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v42; // [rsp+50h] [rbp-78h]
  unsigned int v43; // [rsp+54h] [rbp-74h]
  int v44; // [rsp+58h] [rbp-70h]
  __int128 v45; // [rsp+60h] [rbp-68h] BYREF
  __int64 v46; // [rsp+70h] [rbp-58h]
  unsigned int v47; // [rsp+78h] [rbp-50h]
  LARGE_INTEGER v48; // [rsp+80h] [rbp-48h]
  char v50; // [rsp+E0h] [rbp+18h]
  __int16 v51; // [rsp+E8h] [rbp+20h]

  v45 = 0LL;
  v46 = 0LL;
  v39 = 0;
  if ( a3 )
  {
    v6 = *(_QWORD *)(a2 + 176);
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 184);
  }
  v7 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7136;
  Bcb = 0LL;
  v41 = 0LL;
  v8 = 0;
  v42 = 0;
  v50 = 0;
  if ( !*(_DWORD *)(v6 + 36) )
  {
    v9 = *(_QWORD *)(v6 + 32);
    if ( v9 >= 0x40000 )
    {
      if ( *(_QWORD *)(v6 + 40) != v9 )
      {
        v10 = -1073739766;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 4393067;
          goto LABEL_27;
        }
        goto LABEL_78;
      }
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v6 + 280), 0LL, 0x5000u);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v6 + 280), *(_QWORD *)(v6 + 32) - 0x4000LL, 0x4000u);
      NtfsPinStream(a1, v6, 0LL, 4096LL, &Bcb, (PVOID *)&v41);
      v10 = NtfsValidateCorruptLogInfo(a3, v41, *(_QWORD *)(v6 + 32));
      if ( v10 < 0 )
      {
        goto LABEL_78;
      }
      NtfsReadCorruptLogHeaderUnit((int *)v41, a3 != 0 ? 1716933460 : 1917014868, 0x1000u, (int **)&v45);
      v11 = v45;
      *(_DWORD *)(v7 + a2) = *(_DWORD *)(v45 + 8);
      *(_DWORD *)(v7 + a2 + 4) = *(_DWORD *)(v11 + 12);
      v51 = *(_WORD *)(v11 + 6);
      *(_DWORD *)(v7 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      Bcb = 0LL;
      v12.QuadPart = *(unsigned int *)(v7 + a2);
      v13 = *(_DWORD *)(v7 + a2 + 4);
      v14 = v12.LowPart * ((v13 + 1) >> 1);
      v48.QuadPart = *(_QWORD *)(v6 + 32) - v12.LowPart * (v13 >> 1);
LABEL_10:
      if ( v8 >= 2 )
      {
        if ( v50 )
        {
          if ( v51 )
          {
            if ( *(_DWORD *)(v7 + a2 + 32) )
            {
              v10 = -1073739759;
              if ( NtfsStatusDebugFlags )
              {
                v19 = 4393366;
                goto LABEL_27;
              }
            }
            else
            {
              v10 = -1073739763;
              if ( NtfsStatusDebugFlags )
              {
                v19 = 4393361;
                goto LABEL_27;
              }
            }
          }
          else
          {
            v20 = *(_DWORD *)(v7 + a2 + 36);
            if ( v20 > *(_DWORD *)(a2 + 7048) )
            {
              *(_DWORD *)(a2 + 7048) = v20;
            }
            NtfsUpdateCorruptLogBytesUsed(a2, a3 == 0);
          }
        }
        else
        {
          v10 = -1073739766;
          if ( NtfsStatusDebugFlags )
          {
            v19 = 4393344;
            goto LABEL_27;
          }
        }
        goto LABEL_78;
      }
      NtfsPinStream(a1, v6, v12, v14, &Bcb, (PVOID *)&v41);
      for ( i = 0; ; i += *(_DWORD *)(v7 + a2) )
      {
        v37 = i;
        if ( i >= v14 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          Bcb = 0LL;
          v41 = 0LL;
          v12 = v48;
          v14 = (unsigned int)(*(_DWORD *)(v7 + a2) * *(_DWORD *)(v7 + a2 + 4)) >> 1;
          v39 = 1;
          v44 = 1;
          v8 = v42 + 1;
          v42 = v8;
          v47 = v8;
          goto LABEL_10;
        }
        if ( NtfsReadCorruptLogHeaderUnit(
               (int *)&v41[i],
               a3 != 0 ? 1682466390 : 1682469443,
               *(_DWORD *)(v7 + a2),
               (int **)&v45) )
        {
          v16 = v45;
          if ( NtfsValidateCorruptLogChecksum((_DWORD *)v45) )
          {
            v17 = *(_DWORD *)(v7 + a2 + 16);
            if ( v17 == -1 )
            {
              v17 = *(_DWORD *)(v16 + 12);
              *(_DWORD *)(v7 + a2 + 16) = v17;
            }
            else if ( v17 != *(_DWORD *)(v16 + 12) )
            {
              v10 = -1073739766;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_78;
              }
              v19 = 4393226;
LABEL_27:
              NtfsStatusTraceAndDebugInternal(0LL, v10, v19);
              goto LABEL_78;
            }
            v43 = *(_DWORD *)(v7 + a2 + 4);
            v18 = v46;
            if ( NtfsValidateCorruptLogHeaderClsns(v46, *(_DWORD *)(v7 + a2), v43, v17, *(_QWORD *)(v6 + 32)) )
            {
              if ( !v50 )
              {
                goto LABEL_70;
              }
              v21 = *(unsigned __int16 *)(v7 + a2 + 54);
              v22 = *(unsigned __int16 *)(v18 + 22);
              v23 = v43 + 5;
              v24 = v22 - v21;
              if ( (unsigned __int16)v21 >= (unsigned __int16)v22 )
              {
                v24 = *(unsigned __int16 *)(v7 + a2 + 54) - v22;
              }
              v25 = v24 <= v23
                  ? (unsigned __int16)v21 < (unsigned __int16)v22
                  : (unsigned __int16)v21 > (unsigned __int16)v22;
              if ( v25
                || (_WORD)v21 == (_WORD)v22
                && (*(_QWORD *)(v7 + a2 + 48) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v18 + 16) & 0xFFFFFFFFFFFFuLL) )
              {
                v26 = *(unsigned __int16 *)(v18 + 14);
                v27 = *(unsigned __int16 *)(v7 + a2 + 46);
                v28 = v27 - v26;
                if ( (unsigned __int16)v26 >= (unsigned __int16)v27 )
                {
                  v28 = *(unsigned __int16 *)(v18 + 14) - v27;
                }
                v29 = v28 <= v23
                    ? (unsigned __int16)v26 < (unsigned __int16)v27
                    : (unsigned __int16)v26 > (unsigned __int16)v27;
                if ( !v29
                  && ((_WORD)v26 != (_WORD)v27
                   || (*(_QWORD *)(v18 + 8) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v7 + a2 + 40) & 0xFFFFFFFFFFFFuLL)) )
                {
                  goto LABEL_70;
                }
              }
              v30 = *(unsigned __int16 *)(v7 + a2 + 46);
              v31 = *(unsigned __int16 *)(v18 + 14);
              v32 = v31 - v30;
              if ( (unsigned __int16)v30 >= (unsigned __int16)v31 )
              {
                v32 = *(unsigned __int16 *)(v7 + a2 + 46) - v31;
              }
              v33 = v32 <= v23
                  ? (unsigned __int16)v30 < (unsigned __int16)v31
                  : (unsigned __int16)v30 > (unsigned __int16)v31;
              if ( v33
                || (_WORD)v30 == (_WORD)v31
                && (*(_QWORD *)(v7 + a2 + 40) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v18 + 8) & 0xFFFFFFFFFFFFuLL) )
              {
                v34 = v21 - v22;
                if ( (unsigned __int16)v22 >= (unsigned __int16)v21 )
                {
                  v34 = v22 - v21;
                }
                v35 = v34 <= v23
                    ? (unsigned __int16)v22 < (unsigned __int16)v21
                    : (unsigned __int16)v22 > (unsigned __int16)v21;
                if ( !v35
                  && ((_WORD)v22 != (_WORD)v21
                   || (*(_QWORD *)(v18 + 16) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v7 + a2 + 48) & 0xFFFFFFFFFFFFuLL)) )
                {
LABEL_70:
                  NtfsSetCurrentCorruptLogHeader(a2, v18, v39, a3);
                  v50 = 1;
                  v40 = 1;
                }
              }
            }
          }
          i = v37;
        }
        v39 += 2;
        v44 = v39;
      }
    }
  }
  v10 = -1073739766;
  if ( NtfsStatusDebugFlags )
  {
    v19 = 4393056;
    goto LABEL_27;
  }
LABEL_78:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return (unsigned int)v10;
}
