/*
 * XREFs of NtfsBuildCorruptionCtx_CallStack @ 0x140276C54
 * Callers:
 *     NtfsForceProactiveScan @ 0x1400B83F8 (NtfsForceProactiveScan.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1400C99B4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C9BC8 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1400C9DC4 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsForceFullChkdsk @ 0x1400CB504 (NtfsForceFullChkdsk.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14028B23C (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14028B43C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14028D9A4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DF70 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_Connect @ 0x1402A5A18 (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsResizeCorruptionBuffer @ 0x1400B9A74 (NtfsResizeCorruptionBuffer.c)
 *     NtfsQueryModuleInformation @ 0x1400CC790 (NtfsQueryModuleInformation.c)
 *     NtfsLookupModuleForAddress @ 0x140277170 (NtfsLookupModuleForAddress.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_CallStack(
        __int64 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        USHORT a6)
{
  PVOID v8; // r14
  __int64 v9; // rdi
  PVOID PoolWithTag; // r13
  signed int v11; // ebx
  unsigned int v12; // r8d
  _WORD *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r12
  __int64 v18; // rax
  _WORD *v19; // rax
  __int64 v20; // r15
  USHORT v21; // r12
  unsigned int v22; // r12d
  unsigned int v23; // r12d
  __int64 v24; // rax
  _WORD *v25; // rdx
  bool v26; // al
  char *v27; // r10
  int v28; // eax
  unsigned __int16 *v29; // rcx
  __int64 v31; // [rsp+28h] [rbp-D0h]
  char v32; // [rsp+40h] [rbp-B8h]
  int v33; // [rsp+4Ch] [rbp-ACh]
  __int64 v34; // [rsp+50h] [rbp-A8h]
  PVOID v35; // [rsp+58h] [rbp-A0h] BYREF
  _WORD *v36; // [rsp+60h] [rbp-98h]
  int v37; // [rsp+68h] [rbp-90h] BYREF
  PVOID v38; // [rsp+70h] [rbp-88h]
  int v39; // [rsp+78h] [rbp-80h]
  __int64 v40; // [rsp+80h] [rbp-78h]
  __int64 v41; // [rsp+88h] [rbp-70h]
  unsigned __int64 HighLimit; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int64 LowLimit; // [rsp+98h] [rbp-60h] BYREF
  _STRING v44; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-48h]
  unsigned int v48; // [rsp+118h] [rbp+20h]

  v38 = 0LL;
  v8 = 0LL;
  v35 = 0LL;
  a5 = 0;
  v44 = 0LL;
  v37 = 0;
  v32 = 0;
  v9 = *a1;
  v34 = *a1;
  RtlInitAnsiString(&v44, 0LL);
  v33 = *(_DWORD *)(v9 + 4);
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x200uLL, 0x6346744Eu);
  v38 = PoolWithTag;
  if ( PoolWithTag )
  {
    v32 = 1;
    a6 = RtlCaptureStackBackTrace(a3 + 1, 0x40u, (PVOID *)PoolWithTag, 0LL);
    v40 = *(unsigned int *)(v9 + 4);
    v13 = (_WORD *)(v40 + v9);
    v41 = v40 + v9;
    v11 = NtfsResizeCorruptionBuffer((__int64)a1, (int)v40 + 4);
    if ( v11 >= 0 )
    {
      v14 = *a1;
      v15 = v9;
      v16 = v40 + v9;
      v17 = v40 + v9;
      v36 = (_WORD *)(v40 + v9);
      if ( v14 != v9 )
      {
        v9 = v14;
        v34 = v14;
        v13 = (_WORD *)(v14 + v40);
        v16 = v14 + v40;
        v41 = v14 + v40;
        v15 = v14;
        v17 = v14 + v40;
        v36 = (_WORD *)(v14 + v40);
      }
      *(_DWORD *)(v15 + 4) = v40 + 4;
      *v13 = 0;
      *(_WORD *)(v16 + 2) = 4;
      v48 = (_DWORD)v13 - v9 + 14;
      v11 = NtfsResizeCorruptionBuffer((__int64)a1, v48);
      if ( v11 >= 0 )
      {
        v18 = *a1;
        if ( *a1 == v9 )
        {
          v19 = v36;
        }
        else
        {
          v9 = *a1;
          v34 = *a1;
          v13 = (_WORD *)(v18 + v40);
          v17 = v18 + v40;
          v41 = v18 + v40;
          v19 = (_WORD *)(v18 + v40);
        }
        *(_DWORD *)(v9 + 4) = v48;
        *(_WORD *)(v17 + 2) = 14;
        v20 = (__int64)(v19 + 2);
        v45 = (__int64)(v19 + 2);
        v19[2] = WORD1(a2);
        v19[3] = a2;
        *((_DWORD *)v19 + 2) = HIDWORD(a2);
        v19[6] = 0;
        v21 = a6;
        if ( a6 )
        {
          HighLimit = 0LL;
          LowLimit = 0LL;
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x1000 )
          {
            v11 = NtfsQueryModuleInformation(&v35, &a5);
            v8 = v35;
          }
          while ( *(_WORD *)(v20 + 8) < v21 )
          {
            v22 = (unsigned __int16)v13[1] + 290;
            if ( v22 > 0xFFFF )
            {
              v11 = -1073740761;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_5;
              v12 = 4330897;
              goto LABEL_4;
            }
            v23 = (_DWORD)v13 + v22 - v9;
            v11 = NtfsResizeCorruptionBuffer((__int64)a1, v23);
            if ( v11 < 0 )
              break;
            v24 = *a1;
            if ( *a1 != v9 )
            {
              v9 = *a1;
              v34 = *a1;
              v13 = (_WORD *)(v24 + v40);
              v41 = v24 + v40;
              v20 = v24 + v40 + 4;
              v45 = v20;
            }
            v25 = (_WORD *)((char *)v13 + (unsigned __int16)v13[1]);
            v36 = v25;
            *v25 = 0;
            v26 = 0;
            if ( v8 )
            {
              v11 = NtfsLookupModuleForAddress(
                      *((_QWORD *)PoolWithTag + *(unsigned __int16 *)(v20 + 8)),
                      (_DWORD)v8,
                      a5,
                      (unsigned int)&v44,
                      (__int64)&v37);
              v26 = v11 >= 0;
              v25 = v36;
            }
            v27 = (char *)(v25 + 1);
            if ( v26 )
            {
              LODWORD(v31) = v37;
              v28 = _snprintf_s(v27, v23 + (_DWORD)v9 - (_DWORD)v25 - 2, 0xFFFFFFFFFFFFFFFFuLL, "%Z+0x%lx", &v44, v31);
            }
            else
            {
              v28 = _snprintf_s(
                      v27,
                      v23 + (_DWORD)v9 - (_DWORD)v25 - 2,
                      0xFFFFFFFFFFFFFFFFuLL,
                      "0x%p",
                      *((const void **)PoolWithTag + *(unsigned __int16 *)(v20 + 8)));
            }
            v39 = v28;
            if ( v28 < 0 )
            {
              v11 = -2147483643;
              goto LABEL_5;
            }
            v29 = v36;
            *v36 += v28;
            v36 = (unsigned __int16 *)((char *)v29 + *v29 + 2);
            LOWORD(v29) = (_WORD)v36 - (_WORD)v13;
            *(_DWORD *)(v9 + 4) = (_DWORD)v36 - v9;
            v13[1] = (_WORD)v29;
            ++*(_WORD *)(v20 + 8);
            v21 = a6;
          }
        }
      }
    }
  }
  else
  {
    v11 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4330771;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    }
LABEL_5:
    PoolWithTag = v38;
    v9 = v34;
    v8 = v35;
  }
  if ( v44.Buffer )
    ExFreePoolWithTag(v44.Buffer, 0);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( v32 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v11 < 0 )
    *(_DWORD *)(v9 + 4) = v33;
  return (unsigned int)v11;
}
