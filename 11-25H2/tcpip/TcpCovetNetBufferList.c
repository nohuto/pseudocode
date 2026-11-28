/*
 * XREFs of TcpCovetNetBufferList @ 0x14002CC10
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpDeliverInput @ 0x1400A6C80 (TcpDeliverInput.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 * Callees:
 *     TcpBuildMdlChain @ 0x1400EBAD0 (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1400EBC40 (TcpDestroyMdlChain.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCovetNetBufferList(
        __int64 a1,
        _QWORD **a2,
        unsigned __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  _QWORD *v7; // rdx
  int v9; // r15d
  unsigned int v10; // esi
  _QWORD *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  void (__fastcall *v15)(__int64, __int128 *, __int64, _QWORD); // r12
  __int64 *v16; // rax
  _DWORD *v17; // rdx
  __int64 v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // r8
  __int64 v22; // rcx
  int v23; // eax
  struct _KPROCESS *v24; // rcx
  unsigned int ProcessId; // eax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // r8
  int v29; // eax
  __int128 *v30; // rdx
  unsigned int v31; // edx
  _QWORD *v32; // rax
  __int64 result; // rax
  int v34; // eax
  unsigned int v35; // eax
  int v36; // eax
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // r12
  int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rax
  int v45; // [rsp+30h] [rbp-D8h]
  int v46; // [rsp+30h] [rbp-D8h]
  __int16 v47; // [rsp+48h] [rbp-C0h]
  __int16 v48; // [rsp+4Ah] [rbp-BEh]
  unsigned int v49; // [rsp+4Ch] [rbp-BCh]
  int v50; // [rsp+50h] [rbp-B8h] BYREF
  int v51; // [rsp+54h] [rbp-B4h]
  __int64 v52; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD *v55; // [rsp+70h] [rbp-98h]
  _DWORD *v56; // [rsp+78h] [rbp-90h]
  _QWORD *v57; // [rsp+80h] [rbp-88h]
  __int64 v58; // [rsp+88h] [rbp-80h] BYREF
  __int64 v59; // [rsp+90h] [rbp-78h] BYREF
  __int64 v60; // [rsp+98h] [rbp-70h]
  __int64 *v61; // [rsp+A0h] [rbp-68h]
  _OWORD v62[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v63; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v64; // [rsp+D8h] [rbp-30h]
  _BYTE v65[20]; // [rsp+E8h] [rbp-20h] BYREF

  v7 = a6;
  v9 = 4032;
  if ( TcpAllocHooksDispatch )
    v9 = 4096;
  v61 = (__int64 *)a3;
  LODWORD(a3) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = 0;
  v11 = *a2;
  v12 = 0LL;
  v57 = a4;
  v60 = (__int64)a6;
  v49 = a3;
  while ( (v11[17] & 0x10000000) != 0 )
  {
    v12 = (__int64)v11;
LABEL_18:
    v11 = *(_QWORD **)v12;
    a2 = (_QWORD **)v12;
    if ( !*(_QWORD *)v12 )
    {
      *v61 = v12;
      goto LABEL_20;
    }
  }
  if ( v7 && !*v7 )
    *v7 = v12;
  if ( !TcpAllocHooksDispatch )
  {
    v13 = NetioAllocateAndReferenceCopyNetBufferListEx(*a2, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
    v12 = v13;
    if ( !v13 )
      goto LABEL_29;
    v14 = v13;
    goto LABEL_9;
  }
  v38 = (__int64)*a2;
  v39 = *(_QWORD *)(a1 + 848);
  v52 = 0LL;
  v40 = TcpBuildMdlChain(*(unsigned int *)(*(_QWORD *)(v38 + 8) + 24LL), &v52, a3, v39);
  v41 = v40;
  if ( !v40 )
    goto LABEL_29;
  v59 = *(_QWORD *)((*a2)[1] + 8LL);
  LODWORD(v53) = *(_DWORD *)((*a2)[1] + 16LL);
  v58 = v40;
  v50 = 0;
  v54 = 0LL;
  LOBYTE(v45) = 0;
  RtlCopyMdlToMdlIndirect(&v59, &v53, &v58, &v50, *(unsigned int *)((*a2)[1] + 24LL), v45, &v54);
  if ( v54 == *(_DWORD *)((*a2)[1] + 24LL) )
  {
    v42 = v50;
    LOBYTE(v46) = 0;
    if ( !v50 )
      v42 = v9;
    *(_DWORD *)(v52 + 40) = v42;
    v43 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            TcpDelayedDeliveryCompletionRoutine,
            0LL,
            v41,
            0LL,
            *(_DWORD *)((*a2)[1] + 24LL),
            v46);
    v12 = v43;
    if ( v43 )
    {
      v14 = v43;
      *(_QWORD *)(*(_QWORD *)(v43 + 8) + 80LL) = 0LL;
      v44 = v52;
      *(_DWORD *)(v12 + 136) |= 0x10000000u;
      *(_QWORD *)(v12 + 112) = v44;
LABEL_9:
      NetioCopyNetBufferListInformation(v14, *a2);
      v15 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1402334A0;
      if ( qword_1402334A0 )
      {
        v48 = *(_WORD *)(a1 + 118);
        v47 = *(_WORD *)(a1 + 116);
        v16 = *(__int64 **)(a1 + 32);
        v17 = (_DWORD *)v16[2];
        v18 = *v16;
        v55 = v17;
        memset(v62, 0, 28);
        v19 = *(_QWORD **)(v18 + 16);
        v20 = (__int64)*a2;
        v63 = 0LL;
        v21 = (_DWORD *)*v19;
        v22 = *(_QWORD *)(v20 + 8);
        v56 = v21;
        v64 = 0LL;
        v23 = *(_DWORD *)(v22 + 24);
        v24 = *(struct _KPROCESS **)(a1 + 848);
        v51 = v23;
        memset(v65, 0, sizeof(v65));
        if ( *(_WORD *)(a1 + 818) == 2 )
        {
          if ( v24 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v24);
            v17 = v55;
            v21 = v56;
            LODWORD(v62[0]) = ProcessId;
            v23 = v51;
          }
          DWORD1(v62[0]) = v23;
          v26 = 1554LL;
          v27 = *v21;
          v28 = 28LL;
          HIDWORD(v62[0]) = v27;
          v29 = *v17;
          v30 = v62;
          DWORD2(v62[0]) = v29;
          WORD1(v62[1]) = v47;
          LOWORD(v62[1]) = v48;
          *(_QWORD *)((char *)&v62[1] + 4) = 0LL;
        }
        else
        {
          v34 = 1554;
          if ( dword_140233150 == 6 )
            v34 = 1570;
          LODWORD(v52) = v34;
          if ( v24 )
          {
            v35 = (unsigned int)PsGetProcessId(v24);
            v17 = v55;
            v21 = v56;
            LODWORD(v63) = v35;
          }
          v26 = (unsigned int)v52;
          DWORD1(v63) = v51;
          DWORD2(v64) = *v21;
          DWORD2(v63) = *v17;
          HIDWORD(v64) = v21[1];
          HIDWORD(v63) = v17[1];
          *(_DWORD *)v65 = v21[2];
          LODWORD(v64) = v17[2];
          v36 = v21[3];
          v28 = 52LL;
          *(_DWORD *)&v65[4] = v36;
          v37 = v17[3];
          v30 = &v63;
          DWORD1(v64) = v37;
          *(_WORD *)&v65[10] = v47;
          *(_WORD *)&v65[8] = v48;
          *(_QWORD *)&v65[12] = 0LL;
        }
        v15(v26, v30, v28, 0LL);
      }
      a3 = v49;
      v31 = *(_DWORD *)(v12 + 136) | 0x80000000;
      if ( *((int *)*a2 + 34) >= 0 )
        v31 = *(_DWORD *)(v12 + 136) & 0x7FFFFFFF;
      *(_DWORD *)(v12 + 136) = v31;
      v7 = (_QWORD *)v60;
      *(_QWORD *)v12 = **a2;
      *v57 = *a2;
      v32 = *a2;
      *a5 = *a2;
      *a2 = (_QWORD *)v12;
      v57 = v32;
      goto LABEL_18;
    }
  }
  TcpDestroyMdlChain(v41, v49);
LABEL_29:
  v10 = -1073741801;
LABEL_20:
  result = v10;
  if ( *a5 )
    *(_QWORD *)*a5 = 0LL;
  return result;
}
