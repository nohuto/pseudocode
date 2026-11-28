/*
 * XREFs of NtfsReadFromPlex @ 0x140299C00
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsFreeIoContext @ 0x1400033D0 (NtfsFreeIoContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsInitializeIoContext @ 0x14001D400 (NtfsInitializeIoContext.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsDeviceIoControl @ 0x140187E50 (NtfsDeviceIoControl.c)
 *     NtfsPrepareBuffers @ 0x1401F37F0 (NtfsPrepareBuffers.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // r8d
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // r9
  __int64 v14; // r12
  __int64 v15; // rsi
  signed int v16; // ebx
  unsigned int v17; // r8d
  PVOID v18; // rax
  _QWORD *v19; // r12
  __int64 v20; // rcx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rdi
  __int64 v25; // rbx
  char *v26; // rax
  unsigned int v27; // edi
  int v28; // edx
  char *v29; // rax
  size_t v30; // [rsp+78h] [rbp-288h]
  unsigned int v31; // [rsp+A8h] [rbp-258h]
  unsigned int v32; // [rsp+ACh] [rbp-254h]
  unsigned int v33; // [rsp+B4h] [rbp-24Ch]
  unsigned int v34; // [rsp+B8h] [rbp-248h]
  __int64 v35; // [rsp+BCh] [rbp-244h] BYREF
  unsigned int v36; // [rsp+C4h] [rbp-23Ch]
  __int64 v37; // [rsp+C8h] [rbp-238h]
  __int64 v38; // [rsp+D0h] [rbp-230h]
  unsigned int v39; // [rsp+D8h] [rbp-228h]
  int v40; // [rsp+DCh] [rbp-224h]
  ULONG_PTR v41; // [rsp+E0h] [rbp-220h] BYREF
  __int64 v42; // [rsp+E8h] [rbp-218h]
  __int64 v43; // [rsp+F0h] [rbp-210h]
  __int64 v44; // [rsp+F8h] [rbp-208h]
  unsigned __int64 v45; // [rsp+100h] [rbp-200h]
  __int64 v46; // [rsp+108h] [rbp-1F8h]
  __int64 v47[24]; // [rsp+118h] [rbp-1E8h] BYREF
  _OWORD v48[6]; // [rsp+1D8h] [rbp-128h] BYREF
  __int128 v49; // [rsp+238h] [rbp-C8h] BYREF
  char v50; // [rsp+248h] [rbp-B8h] BYREF

  v38 = a1;
  v45 = a2;
  v35 = 0LL;
  memset(v47, 0, 0xB8uLL);
  memset(v48, 0, 0x5CuLL);
  v49 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  v46 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v37 = v8;
    if ( v7 )
      v9 = *(unsigned __int8 *)(v7 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v37 = 0LL;
    v7 = 0LL;
    v9 = 1;
  }
  if ( ((v9 - 2) & 0xFFFFFFFD) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5504u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v11 = 808197;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(a1, v10, v11);
LABEL_23:
    NtfsExtendedCompleteRequestInternal(a1, a2, v10, a2 != 0, 0);
    return v10;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5513u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v11 = 808212;
    goto LABEL_22;
  }
  v12 = *(_QWORD *)(a2 + 24);
  v43 = v12;
  v44 = v12;
  if ( !v12 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5523u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v11 = 808228;
    goto LABEL_22;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xC552Eu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v11 = 808239;
    goto LABEL_22;
  }
  v14 = *(_QWORD *)v12;
  v15 = *(unsigned int *)(v12 + 8);
  v32 = 0;
  v33 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v9 == 2 )
  {
    if ( (((unsigned int)v15 | (unsigned int)v14) & *(_DWORD *)(v8 + 480)) != 0 )
    {
      v16 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 808269;
LABEL_34:
        NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
        goto LABEL_35;
      }
      goto LABEL_35;
    }
  }
  else if ( v9 == 4
         && (((*(_DWORD *)(v8 + 364) - 1) & (unsigned int)v14) != 0LL
          || ((*(_DWORD *)(v8 + 364) - 1) & (unsigned int)v15) != 0) )
  {
    v16 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v17 = 808281;
    goto LABEL_34;
  }
  if ( v14 < 0 )
  {
    v16 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v17 = 808292;
    goto LABEL_34;
  }
  v16 = v14 + v15 < (unsigned __int64)v14 ? 0xC0000095 : 0;
  v31 = v16;
  if ( v14 + v15 < (unsigned __int64)v14 )
  {
    v16 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v17 = 808300;
    goto LABEL_34;
  }
  if ( !(_DWORD)v15 )
    goto LABEL_84;
  if ( (unsigned int)v15 >= 0x10000 )
  {
    v16 = -1073741306;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v17 = 808322;
    goto LABEL_34;
  }
  v36 = *(_DWORD *)(v4 + 8);
  v39 = v36;
  if ( v36 < (unsigned int)v15 )
  {
    v16 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v17 = 808334;
    goto LABEL_34;
  }
  if ( v9 != 4 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v6 + 184), v6, 0);
    HIDWORD(v35) = 1;
    if ( (*(_DWORD *)(v6 + 512) & 0x10000) != 0 )
    {
      v16 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v17 = 808371;
      goto LABEL_34;
    }
    if ( (*(_WORD *)(v6 + 460) & 0xC0FF) != 0 )
    {
      v16 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_35;
      v17 = 808384;
      goto LABEL_34;
    }
    FsRtlAcquireHeaderMutex(v6 + 120, v6 + 160);
    if ( v14 < *(_QWORD *)(v6 + 32) )
    {
      v20 = *(_QWORD *)(v6 + 40);
      if ( v14 < v20 )
      {
        v33 = v20 - v14;
        v21 = -*(_DWORD *)(v37 + 364) & (*(_DWORD *)(v37 + 364) + v20 - v14 - 1);
        if ( (unsigned int)v15 > v21 )
          LODWORD(v15) = v21;
        v40 = v15;
        FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
        if ( (*(_DWORD *)(v6 + 200) & 8) == 0 )
        {
          v47[10] = (__int64)&v50;
          LODWORD(v47[11]) = 8;
          BYTE4(v47[13]) = 0;
          v47[0] = v14;
          LODWORD(v47[1]) = v15;
          v47[2] = v14;
          v47[3] = v14 + (unsigned int)v15;
          *(_DWORD *)(a1 + 12) |= 1u;
          NtfsInitializeIoContext(a1, v48, 0);
          *(_QWORD *)(a2 + 24) = 0LL;
LABEL_73:
          v41 = 0LL;
          *(_DWORD *)(a2 + 48) = 0;
          LODWORD(v30) = v15;
          LODWORD(v42) = NtfsPrepareBuffers(a1, a2, v6, v14, v30, 0, (int *)&v35, (__int64)v47);
          v22 = v35;
          if ( (unsigned int)v35 > 1 )
            *(_DWORD *)(a2 + 24) += v35;
          v23 = 0;
          while ( 1 )
          {
            v34 = v23;
            if ( v23 >= v22 )
            {
              v28 = v42;
              if ( (_DWORD)v42 == (_DWORD)v15 )
                goto LABEL_84;
              v14 += (unsigned int)v42;
              v42 = v14;
              LODWORD(v47[8]) += v28;
              LODWORD(v15) = v15 - v28;
              v40 = v15;
              goto LABEL_73;
            }
            v24 = 2LL * v23;
            v25 = v47[10];
            *(_QWORD *)&v49 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47[10] + 16LL * v23 + 8) + 184LL) - 48LL);
            DWORD2(v49) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v47[10] + 16LL * v23 + 8) + 184LL) - 64LL);
            HIDWORD(v49) = *(_DWORD *)(v43 + 12);
            v41 = 0LL;
            v26 = (char *)NtfsMapUserBuffer(a2, 16);
            v16 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v37 + 224),
                    0x56402Eu,
                    0,
                    &v49,
                    0x10u,
                    &v26[v32],
                    *(_DWORD *)(v25 + 8 * v24 + 4),
                    &v41);
            v31 = v16;
            if ( v16 < 0 )
              break;
            v32 += v41;
            v27 = v36;
            if ( v36 <= (unsigned int)v41 )
              goto LABEL_84;
            v36 -= v41;
            v39 = v27 - v41;
            v23 = v34 + 1;
            v22 = v35;
          }
          if ( !v32 )
            goto LABEL_84;
          v16 = 0;
          goto LABEL_35;
        }
        v16 = -1073741822;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 808437;
          goto LABEL_34;
        }
LABEL_35:
        v31 = v16;
LABEL_84:
        v19 = (_QWORD *)(a2 + 56);
        goto LABEL_85;
      }
      v16 = -1073740750;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000432, 0xC55D8u);
    }
    else
    {
      v16 = -1073741807;
    }
    v31 = v16;
    FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
    goto LABEL_84;
  }
  *(_QWORD *)&v49 = v14;
  DWORD2(v49) = v15;
  HIDWORD(v49) = *(_DWORD *)(v12 + 12);
  v18 = NtfsMapUserBuffer(a2, 16);
  v19 = (_QWORD *)(a2 + 56);
  v16 = NtfsDeviceIoControl(
          a1,
          *(_DEVICE_OBJECT **)(v37 + 224),
          0x56402Eu,
          0,
          &v49,
          0x10u,
          v18,
          v15,
          (ULONG_PTR *)(a2 + 56));
  v31 = v16;
LABEL_85:
  *(_QWORD *)(a2 + 24) = v43;
  if ( HIDWORD(v35) )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  NtfsFreeIoContext(a1);
  if ( v16 >= 0 )
  {
    if ( v32 <= v33 )
    {
      *v19 = v32;
    }
    else
    {
      v29 = (char *)NtfsMapUserBuffer(a2, 16);
      memset(&v29[v33], 0, v32 - v33);
      *v19 = v33;
    }
  }
  v10 = v31;
  if ( NtfsStatusDebugFlags
    && v31 != 294
    && v31
    && v31 - 298 > 1
    && v31 < 0xFFFFFFED
    && v31 != -1073741608
    && v31 != -1073741802
    && v31 != -1073741807
    && v31 + 2147483643 > 1
    && v31 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v31, 0xC56BBu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v31, a2 != 0, (v31 & 0x80000000) == 0);
  return v10;
}
