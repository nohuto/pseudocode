/*
 * XREFs of TcpCovetNetBufferList
 * Callers:
 *     TcpDeliverInput
 *     TcpInspectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     TcpBuildMdlChain
 *     TcpDestroyMdlChain
 */

__int64 __fastcall TcpCovetNetBufferList(__int64 a1, __int64 *a2, __int64 *a3, _QWORD *a4, __int64 *a5, _QWORD *a6)
{
  _QWORD *v7; // rdx
  int v9; // r15d
  int LockArray_high; // r8d
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  void (__fastcall *v16)(__int64, __int128 *, __int64, _QWORD); // r12
  __int64 *v17; // rax
  _DWORD *v18; // rdx
  __int64 v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rax
  _DWORD *v22; // r8
  __int64 v23; // rcx
  int v24; // eax
  _KPROCESS *v25; // rcx
  unsigned int ProcessId; // eax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r8
  int v30; // eax
  __int128 *v31; // rdx
  unsigned int v32; // edx
  __int64 v33; // rax
  __int64 result; // rax
  int v35; // eax
  unsigned int v36; // eax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rax
  __int64 v40; // r9
  _QWORD *v41; // rax
  _QWORD *v42; // r12
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // [rsp+28h] [rbp-E0h]
  __int64 v47; // [rsp+30h] [rbp-D8h]
  __int64 v48; // [rsp+30h] [rbp-D8h]
  __int16 v49; // [rsp+48h] [rbp-C0h]
  __int16 v50; // [rsp+4Ah] [rbp-BEh]
  int v51; // [rsp+4Ch] [rbp-BCh]
  int v52; // [rsp+50h] [rbp-B8h] BYREF
  int v53; // [rsp+54h] [rbp-B4h]
  __int64 v54; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD *v57; // [rsp+70h] [rbp-98h]
  _DWORD *v58; // [rsp+78h] [rbp-90h]
  _QWORD *v59; // [rsp+80h] [rbp-88h]
  _QWORD *v60; // [rsp+88h] [rbp-80h] BYREF
  __int64 v61; // [rsp+90h] [rbp-78h] BYREF
  __int64 v62; // [rsp+98h] [rbp-70h]
  __int64 *v63; // [rsp+A0h] [rbp-68h]
  _OWORD v64[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v65; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v66; // [rsp+D8h] [rbp-30h]
  _BYTE v67[20]; // [rsp+E8h] [rbp-20h] BYREF

  v7 = a6;
  v9 = 4032;
  if ( TcpAllocHooksDispatch )
  {
    v9 = 4096;
  }
  v63 = a3;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = 0;
  v12 = *a2;
  v13 = 0LL;
  v59 = a4;
  v62 = (__int64)a6;
  v51 = LockArray_high;
  while ( (*(_DWORD *)(v12 + 136) & 0x10000000) != 0 )
  {
    v13 = v12;
LABEL_18:
    v12 = *(_QWORD *)v13;
    a2 = (__int64 *)v13;
    if ( !*(_QWORD *)v13 )
    {
      *v63 = v13;
      goto LABEL_20;
    }
  }
  if ( v7 && !*v7 )
  {
    *v7 = v13;
  }
  if ( !TcpAllocHooksDispatch )
  {
    v14 = NetioAllocateAndReferenceCopyNetBufferListEx(*a2, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
    v13 = v14;
    if ( !v14 )
    {
      goto LABEL_29;
    }
    v15 = v14;
    goto LABEL_9;
  }
  v39 = *a2;
  v40 = *(_QWORD *)(a1 + 848);
  v54 = 0LL;
  v41 = TcpBuildMdlChain(*(_DWORD *)(*(_QWORD *)(v39 + 8) + 24LL), &v54, LockArray_high, v40);
  v42 = v41;
  if ( !v41 )
  {
    goto LABEL_29;
  }
  v61 = *(_QWORD *)(*(_QWORD *)(*a2 + 8) + 8LL);
  LODWORD(v55) = *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 16LL);
  v60 = v41;
  v52 = 0;
  v56 = 0LL;
  LOBYTE(v47) = 0;
  RtlCopyMdlToMdlIndirect(
    (__int64)&v61,
    (__int64)&v55,
    (__int64)&v60,
    (__int64)&v52,
    *(unsigned int *)(*(_QWORD *)(*a2 + 8) + 24LL),
    v47,
    (__int64)&v56);
  if ( v56 == *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 24LL) )
  {
    v43 = v52;
    LOBYTE(v48) = 0;
    if ( !v52 )
    {
      v43 = v9;
    }
    *(_DWORD *)(v54 + 40) = v43;
    LODWORD(v46) = *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 24LL);
    v44 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            (__int64)TcpDelayedDeliveryCompletionRoutine,
            0LL,
            (__int64)v42,
            0LL,
            v46,
            v48);
    v13 = v44;
    if ( v44 )
    {
      v15 = v44;
      *(_QWORD *)(*(_QWORD *)(v44 + 8) + 80LL) = 0LL;
      v45 = v54;
      *(_DWORD *)(v13 + 136) |= 0x10000000u;
      *(_QWORD *)(v13 + 112) = v45;
LABEL_9:
      NetioCopyNetBufferListInformation(v15, *a2);
      v16 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1402334A0;
      if ( qword_1402334A0 )
      {
        v50 = *(_WORD *)(a1 + 118);
        v49 = *(_WORD *)(a1 + 116);
        v17 = *(__int64 **)(a1 + 32);
        v18 = (_DWORD *)v17[2];
        v19 = *v17;
        v57 = v18;
        memset(v64, 0, 28);
        v20 = *(_QWORD **)(v19 + 16);
        v21 = *a2;
        v65 = 0LL;
        v22 = (_DWORD *)*v20;
        v23 = *(_QWORD *)(v21 + 8);
        v58 = v22;
        v66 = 0LL;
        v24 = *(_DWORD *)(v23 + 24);
        v25 = *(_KPROCESS **)(a1 + 848);
        v53 = v24;
        memset(v67, 0, sizeof(v67));
        if ( *(_WORD *)(a1 + 818) == 2 )
        {
          if ( v25 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v25);
            v18 = v57;
            v22 = v58;
            LODWORD(v64[0]) = ProcessId;
            v24 = v53;
          }
          DWORD1(v64[0]) = v24;
          v27 = 1554LL;
          v28 = *v22;
          v29 = 28LL;
          HIDWORD(v64[0]) = v28;
          v30 = *v18;
          v31 = v64;
          DWORD2(v64[0]) = v30;
          WORD1(v64[1]) = v49;
          LOWORD(v64[1]) = v50;
          *(_QWORD *)((char *)&v64[1] + 4) = 0LL;
        }
        else
        {
          v35 = 1554;
          if ( dword_140233150 == 6 )
          {
            v35 = 1570;
          }
          LODWORD(v54) = v35;
          if ( v25 )
          {
            v36 = (unsigned int)PsGetProcessId(v25);
            v18 = v57;
            v22 = v58;
            LODWORD(v65) = v36;
          }
          v27 = (unsigned int)v54;
          DWORD1(v65) = v53;
          DWORD2(v66) = *v22;
          DWORD2(v65) = *v18;
          HIDWORD(v66) = v22[1];
          HIDWORD(v65) = v18[1];
          *(_DWORD *)v67 = v22[2];
          LODWORD(v66) = v18[2];
          v37 = v22[3];
          v29 = 52LL;
          *(_DWORD *)&v67[4] = v37;
          v38 = v18[3];
          v31 = &v65;
          DWORD1(v66) = v38;
          *(_WORD *)&v67[10] = v49;
          *(_WORD *)&v67[8] = v50;
          *(_QWORD *)&v67[12] = 0LL;
        }
        v16(v27, v31, v29, 0LL);
      }
      LockArray_high = v51;
      v32 = *(_DWORD *)(v13 + 136) | 0x80000000;
      if ( *(int *)(*a2 + 136) >= 0 )
      {
        v32 = *(_DWORD *)(v13 + 136) & 0x7FFFFFFF;
      }
      *(_DWORD *)(v13 + 136) = v32;
      v7 = (_QWORD *)v62;
      *(_QWORD *)v13 = *(_QWORD *)*a2;
      *v59 = *a2;
      v33 = *a2;
      *a5 = *a2;
      *a2 = v13;
      v59 = (_QWORD *)v33;
      goto LABEL_18;
    }
  }
  TcpDestroyMdlChain(v42, v51);
LABEL_29:
  v11 = -1073741801;
LABEL_20:
  result = v11;
  if ( *a5 )
  {
    *(_QWORD *)*a5 = 0LL;
  }
  return result;
}
