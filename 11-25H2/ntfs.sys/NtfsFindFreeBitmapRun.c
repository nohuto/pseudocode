/*
 * XREFs of NtfsFindFreeBitmapRun
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsInitializeMftZone
 * Callees:
 *     __security_check_cookie
 *     NtfsAddCachedRunMult
 *     NtfsAddRecentlyDeallocated
 *     NtfsMapOrPinPageInBitmap
 *     NtfsScanBitmapRange
 */

bool __fastcall NtfsFindFreeBitmapRun(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        signed __int64 a5,
        unsigned int a6,
        signed __int64 *a7,
        __int64 *a8)
{
  __int64 v8; // r11
  __int64 v9; // r9
  signed __int64 *v11; // r13
  __int64 *v12; // r15
  __int64 v13; // rcx
  PVOID v14; // r8
  char v15; // bl
  __int64 v16; // rax
  signed __int64 v17; // rax
  signed __int64 v18; // rsi
  __int64 v19; // r14
  __int16 v20; // r10
  _QWORD *v21; // rcx
  _QWORD *v22; // r12
  signed __int64 v23; // r9
  signed __int64 v24; // r15
  signed __int64 v25; // r15
  ULONG v26; // r13d
  unsigned int v27; // edx
  __int64 v28; // rsi
  ULONG SizeOfBitMap; // edx
  signed __int64 v30; // rcx
  signed __int64 v31; // r8
  ULONG v32; // r12d
  ULONG ClearBits; // r15d
  ULONG v34; // r8d
  unsigned int v35; // ecx
  ULONG StartingIndex; // ecx
  __int64 NumberOfBits; // rdx
  unsigned int v38; // eax
  RTL_BITMAP_RUN *p_RunArray; // r9
  unsigned int v40; // ecx
  signed __int64 v41; // rcx
  signed __int64 v42; // r12
  ULONG NextForwardRunClear; // eax
  ULONG v44; // ecx
  signed __int64 v45; // rcx
  signed __int64 v46; // rdx
  ULONG ClearRuns; // eax
  signed __int64 v48; // rax
  RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-2D0h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-2C0h] BYREF
  __int16 v53; // [rsp+60h] [rbp-2B8h]
  int v54; // [rsp+64h] [rbp-2B4h]
  ULONG StartingRunIndex; // [rsp+68h] [rbp-2B0h] BYREF
  unsigned int v56; // [rsp+6Ch] [rbp-2ACh]
  int v57[2]; // [rsp+70h] [rbp-2A8h] BYREF
  __int64 v58; // [rsp+78h] [rbp-2A0h]
  int v59[2]; // [rsp+80h] [rbp-298h]
  signed __int64 *v60; // [rsp+88h] [rbp-290h]
  _QWORD *v61; // [rsp+90h] [rbp-288h]
  signed __int64 v62; // [rsp+98h] [rbp-280h]
  __int64 *v63; // [rsp+A0h] [rbp-278h]
  __int64 v64; // [rsp+A8h] [rbp-270h]
  signed __int64 v65; // [rsp+B0h] [rbp-268h]
  __int64 v66; // [rsp+B8h] [rbp-260h]
  __int64 v67; // [rsp+C0h] [rbp-258h]
  RTL_BITMAP_RUN RunArray; // [rsp+D0h] [rbp-248h] BYREF
  char v69; // [rsp+D8h] [rbp-240h] BYREF

  v8 = a4;
  v64 = a4;
  v9 = a3;
  v67 = a3;
  *(_QWORD *)v59 = a1;
  v11 = a7;
  v60 = a7;
  v12 = a8;
  v63 = a8;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  *(_QWORD *)v57 = 0LL;
  v13 = *(_QWORD *)(a2 + 296);
  StartingRunIndex = 0;
  v14 = 0LL;
  Bcb = 0LL;
  v15 = a6 & 1 | (a6 >> 1) & 4 | ((a6 & 6) != 0 ? 2 : 0);
  v16 = *(_QWORD *)(a2 + 5368);
  if ( v16 >= v13 )
  {
    v16 = v13;
  }
  v17 = v16 - 1;
  v65 = v17;
  v18 = a5;
  v19 = a5;
  if ( a5 == -1 || a5 > v17 )
  {
    v18 = 0LL;
    a5 = 0LL;
    v19 = 0LL;
  }
  v20 = 1;
LABEL_6:
  v53 = v20;
  if ( (unsigned __int16)v20 <= 2u )
  {
    v21 = (_QWORD *)(v9 + 72);
    v66 = v9 + 72;
    v22 = *(_QWORD **)(v9 + 72);
    while ( 1 )
    {
      v61 = v22;
      if ( v22 == v21 )
      {
        ++v20;
        v9 = v67;
        goto LABEL_6;
      }
      if ( !v22[4] )
      {
        goto LABEL_108;
      }
      v23 = v22[2];
      if ( v17 < v23 || v20 == 1 && v19 > v22[3] )
      {
        goto LABEL_108;
      }
      if ( v20 == 2 && v18 <= v23 )
      {
        goto LABEL_108;
      }
      v24 = v65;
      if ( v22[3] + 1LL <= v17 + 1 )
      {
        v24 = v22[3];
      }
      v25 = v24 + 1;
      v62 = v25;
      if ( v20 == 2 )
      {
        if ( v25 >= v18 + 1 )
        {
          v25 = v18;
        }
        v62 = v25;
      }
      if ( v19 < v23 || v20 == 2 )
      {
        v19 = v23;
      }
      if ( v8 > 0xFFFFFFFFLL )
      {
        v26 = -1;
        v54 = -1;
        v27 = -1;
        v56 = -1;
      }
      else
      {
        v26 = v8;
        v54 = v8;
        v27 = v8;
        v56 = v8;
      }
      if ( v25 - v19 < v27 )
      {
        v56 = v25 - v19;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v19 >= v25 )
          {
            v12 = v63;
LABEL_64:
            v11 = v60;
            goto LABEL_95;
          }
          v15 &= ~0x20u;
          NtfsMapOrPinPageInBitmap(*(__int64 *)v59, a2, v19, (__int64)v57, &BitMapHeader, &Bcb, 0);
          v28 = *(_QWORD *)v57;
          NtfsAddRecentlyDeallocated(*(__int64 *)v59, a2, *(signed __int64 *)v57, &BitMapHeader);
          if ( v28 < v22[2] )
          {
            v40 = *((_DWORD *)v22 + 4) - v28;
            BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)v40 >> 3));
            SizeOfBitMap = BitMapHeader.SizeOfBitMap - v40;
            BitMapHeader.SizeOfBitMap -= v40;
            v28 = v22[2];
            *(_QWORD *)v57 = v28;
            v19 = v28;
            v58 = v28;
          }
          else
          {
            SizeOfBitMap = BitMapHeader.SizeOfBitMap;
          }
          if ( v28 + SizeOfBitMap > v25 )
          {
            SizeOfBitMap = v25 - v28;
            BitMapHeader.SizeOfBitMap = v25 - v28;
          }
          if ( (v15 & 2) != 0 )
          {
            goto LABEL_32;
          }
          v30 = *(_QWORD *)(a2 + 1488);
          if ( v30 > v28 )
          {
            goto LABEL_43;
          }
          if ( *(_QWORD *)(a2 + 1496) < v28 + SizeOfBitMap )
          {
            break;
          }
          v14 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v14 = 0LL;
            Bcb = 0LL;
          }
          v19 = (v28 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
          v58 = v19;
        }
        if ( v30 <= v28 )
        {
          goto LABEL_31;
        }
LABEL_43:
        v31 = *(_QWORD *)(a2 + 1496);
        if ( v31 >= v28 + SizeOfBitMap )
        {
          if ( v30 > v28 && v30 < v28 + SizeOfBitMap )
          {
            SizeOfBitMap = v30 - v28;
            BitMapHeader.SizeOfBitMap = v30 - v28;
            goto LABEL_32;
          }
LABEL_31:
          v31 = *(_QWORD *)(a2 + 1496);
          if ( v31 > v28 && v31 < v28 + SizeOfBitMap )
          {
LABEL_48:
            v35 = *(_DWORD *)(a2 + 1496) - v28;
            BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)v35 >> 3));
            SizeOfBitMap -= v35;
            BitMapHeader.SizeOfBitMap = SizeOfBitMap;
            *(_QWORD *)v57 = v31;
            v58 = v31;
            v19 = v31;
            v28 = v31;
            goto LABEL_32;
          }
          goto LABEL_32;
        }
        if ( v19 >= v30 )
        {
          goto LABEL_48;
        }
        SizeOfBitMap = v30 - v28;
        BitMapHeader.SizeOfBitMap = v30 - v28;
        v15 |= 0x20u;
LABEL_32:
        if ( v28 + SizeOfBitMap > v25 )
        {
          BitMapHeader.SizeOfBitMap = v25 - v28;
        }
        v32 = v19 - v28;
        if ( v19 != a5
          || (v15 & 1) == 0
          || (ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v32), StartingRunIndex = ClearBits, ClearBits != -1)
          && ClearBits != v32 )
        {
          ClearBits = RtlFindClearBits(&BitMapHeader, v26, v32);
        }
        if ( ClearBits != -1 )
        {
          v41 = v28 + ClearBits;
          *v60 = v41;
          if ( (v15 & 1) != 0 && v41 == a5 )
          {
            v26 = 0;
            v54 = 0;
            v42 = v62;
            while ( 1 )
            {
              NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, ClearBits, &StartingRunIndex);
              if ( !NextForwardRunClear || ClearBits != StartingRunIndex )
              {
                break;
              }
              v44 = NextForwardRunClear;
              if ( v26 + NextForwardRunClear >= v56 )
              {
                v44 = v56 - v26;
              }
              v26 += v44;
              v54 = v26;
              if ( (v15 & 2) == 0 )
              {
                v45 = *v60;
                v46 = *(_QWORD *)(a2 + 1488);
                if ( *v60 < v46 && v45 + v26 >= v46 )
                {
                  v26 = v46 - v45;
                  v54 = v46 - v45;
                  break;
                }
              }
              if ( v26 == v56
                || (v15 & 0x20) != 0
                || StartingRunIndex + NextForwardRunClear != BitMapHeader.SizeOfBitMap
                || v28 + BitMapHeader.SizeOfBitMap >= v42 )
              {
                break;
              }
              v19 = (v28 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
              v58 = v19;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              NtfsMapOrPinPageInBitmap(
                *(__int64 *)v59,
                a2,
                (v28 + 0x8000) & 0xFFFFFFFFFFFF8000uLL,
                (__int64)v57,
                &BitMapHeader,
                &Bcb,
                0);
              v28 = *(_QWORD *)v57;
              NtfsAddRecentlyDeallocated(*(__int64 *)v59, a2, *(signed __int64 *)v57, &BitMapHeader);
              ClearBits = 0;
              if ( v19 >= v42 )
              {
                BitMapHeader.SizeOfBitMap = 0;
                break;
              }
              if ( v28 + BitMapHeader.SizeOfBitMap > v42 )
              {
                BitMapHeader.SizeOfBitMap = v42 - v28;
              }
            }
          }
          v12 = v63;
          *v63 = v26;
          if ( BitMapHeader.SizeOfBitMap )
          {
            ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x40u, 1u);
            if ( ClearRuns )
            {
              NtfsAddCachedRunMult(*(__int64 ***)v59, (_QWORD *)a2, v28, (__int64)&RunArray, ClearRuns, 0);
            }
          }
          v15 |= 0x10u;
          v14 = Bcb;
          v22 = v61;
          goto LABEL_64;
        }
        v34 = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x40u, 1u);
        if ( v34 )
        {
          break;
        }
        v14 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v14 = 0LL;
          Bcb = 0LL;
        }
        if ( (v15 & 0x20) != 0 )
        {
          v19 = *(_QWORD *)(a2 + 1496);
        }
        else
        {
          v19 = (v28 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
        }
        v58 = v19;
        v25 = v62;
        v22 = v61;
      }
      StartingIndex = RunArray.StartingIndex;
      v11 = v60;
      *v60 = v28 + RunArray.StartingIndex;
      NumberOfBits = RunArray.NumberOfBits;
      v12 = v63;
      *v63 = RunArray.NumberOfBits;
      if ( NumberOfBits <= v64 )
      {
        v38 = 1;
        p_RunArray = (RTL_BITMAP_RUN *)&v69;
      }
      else
      {
        RunArray.StartingIndex = v64 + StartingIndex;
        RunArray.NumberOfBits = NumberOfBits - v64;
        *v12 = v64;
        v38 = 0;
        p_RunArray = &RunArray;
      }
      if ( v34 > v38 )
      {
        NtfsAddCachedRunMult(*(__int64 ***)v59, (_QWORD *)a2, v28, (__int64)p_RunArray, v34 - v38, 0);
      }
      v15 |= 0x10u;
      v14 = Bcb;
      v22 = v61;
LABEL_95:
      if ( v14 )
      {
        CcUnpinData(v14);
        v14 = 0LL;
        Bcb = 0LL;
      }
      if ( (v15 & 0x10) != 0 )
      {
        v48 = *v11;
        if ( *v11 >= *(_QWORD *)(a2 + 1488) && v48 < *(_QWORD *)(a2 + 1496) )
        {
          v15 |= 8u;
        }
        if ( *v12 > 0 )
        {
          if ( (a6 & 2) != 0 )
          {
            if ( !a5 || a5 == v48 )
            {
              ++*(_DWORD *)(a2 + 1384);
            }
          }
          else if ( (a6 & 4) != 0 )
          {
            ++*(_DWORD *)(a2 + 1388);
          }
          else
          {
            ++*(_DWORD *)(a2 + 1392);
          }
        }
        return (v15 & 8) != 0;
      }
      v20 = v53;
      v8 = v64;
      v17 = v65;
      v21 = (_QWORD *)v66;
LABEL_108:
      v22 = (_QWORD *)*v22;
      v18 = a5;
    }
  }
  *v12 = 0LL;
  if ( (v15 & 4) != 0
    && NtfsScanBitmapRange(
         *(__int64 ***)v59,
         (_QWORD *)a2,
         *(_QWORD *)(a2 + 1488),
         *(_QWORD *)(a2 + 1496),
         v8,
         v11,
         v12) )
  {
    v15 |= 0x18u;
  }
  if ( *v12 > 0 )
  {
    if ( (a6 & 2) != 0 )
    {
      if ( !v18 || v18 == *v11 )
      {
        ++*(_DWORD *)(a2 + 1384);
      }
    }
    else if ( (a6 & 4) != 0 )
    {
      ++*(_DWORD *)(a2 + 1388);
    }
    else
    {
      ++*(_DWORD *)(a2 + 1392);
    }
  }
  return (v15 & 8) != 0;
}
