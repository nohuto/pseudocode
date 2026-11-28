/*
 * XREFs of TcpIndicateData @ 0x14002CF60
 * Callers:
 *     TcpDeliverDataToClient @ 0x1400A543C (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpScheduleFlushDelay @ 0x14002DEA0 (TcpScheduleFlushDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpIndicateData(__int64 a1, __int64 a2, _QWORD **a3, __int64 *a4, LARGE_INTEGER a5, unsigned int a6)
{
  _QWORD *v7; // rdi
  _QWORD *v8; // r13
  PNET_BUFFER *p_NetBuffer; // rsi
  _QWORD **v11; // r8
  struct _NET_BUFFER *v12; // rcx
  SIZE_T DataLength; // rax
  int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // eax
  PNET_BUFFER v17; // r14
  _QWORD *v18; // r12
  unsigned int v19; // esi
  __int64 v20; // r8
  struct _NET_BUFFER *Alignment; // rdi
  _QWORD *v22; // r13
  __int64 v23; // r14
  void (__fastcall *v24)(__int64, __int128 *, __int64, _QWORD); // r12
  __int64 *v25; // rax
  _DWORD *v26; // rdx
  __int64 v27; // rax
  _QWORD *v28; // rcx
  int v29; // eax
  _DWORD *v30; // r8
  struct _KPROCESS *v31; // rcx
  unsigned int ProcessId; // eax
  int v33; // ecx
  __int64 v34; // r8
  int v35; // ecx
  __int128 *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rbx
  char *v39; // rdx
  char *v40; // rdi
  __int64 v41; // rbx
  unsigned int v43; // eax
  int v44; // eax
  int v45; // eax
  _QWORD *v46; // rbx
  unsigned __int64 v47; // rdx
  _QWORD *v48; // r14
  _QWORD *v49; // rax
  _QWORD *v50; // rcx
  struct _NET_BUFFER *v51; // rcx
  unsigned __int64 v52; // r8
  ULONG v53; // r9d
  char *v54; // rdx
  _QWORD **v55; // rax
  LARGE_INTEGER v56; // rax
  LARGE_INTEGER v57; // r8
  unsigned __int64 v58; // rcx
  __int16 v59; // [rsp+30h] [rbp-B9h]
  __int16 v60; // [rsp+32h] [rbp-B7h]
  _QWORD *v61; // [rsp+38h] [rbp-B1h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-A9h] BYREF
  __int64 v63; // [rsp+48h] [rbp-A1h]
  _QWORD *v64; // [rsp+50h] [rbp-99h]
  _QWORD *v65; // [rsp+58h] [rbp-91h]
  __int64 v66; // [rsp+60h] [rbp-89h] BYREF
  __int64 v67; // [rsp+68h] [rbp-81h]
  PNET_BUFFER NetBuffer; // [rsp+70h] [rbp-79h] BYREF
  __int64 v69; // [rsp+78h] [rbp-71h]
  __int64 v70; // [rsp+80h] [rbp-69h]
  __int64 v71; // [rsp+88h] [rbp-61h]
  int v72; // [rsp+90h] [rbp-59h]
  _DWORD *v73; // [rsp+98h] [rbp-51h]
  _OWORD v74[2]; // [rsp+A0h] [rbp-49h] BYREF
  __int128 v75; // [rsp+C0h] [rbp-29h] BYREF
  __int128 v76; // [rsp+D0h] [rbp-19h]
  _BYTE v77[20]; // [rsp+E0h] [rbp-9h] BYREF

  v7 = *a3;
  PerformanceFrequency = a5;
  v8 = a3;
  v64 = a3;
  v66 = 8LL;
  NetBuffer = 0LL;
  v69 = 0LL;
  v61 = v7;
  if ( a2 == a1 + 552 )
  {
    if ( *(_BYTE *)(a1 + 132) )
      LODWORD(v66) = 24;
  }
  else
  {
    LODWORD(v66) = 9;
  }
  v70 = -1LL;
  p_NetBuffer = &NetBuffer;
  v67 = 0LL;
  v71 = 0LL;
  v72 = 0;
  for ( *a4 = 0LL; v7; v61 = v7 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v11 = (_QWORD **)v61;
      if ( (v61[31] & 0x7FFFFFFFFFFFFFFFLL) == 0 )
        goto LABEL_7;
      if ( !v67 )
      {
        v67 = v61[31] & 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_7;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipEtwTransferActivity(v67, v61[31] & 0x7FFFFFFFFFFFFFFFLL, 9);
    }
    v11 = (_QWORD **)v61;
LABEL_7:
    *a4 += *((unsigned int *)v11[1] + 6);
    v12 = (struct _NET_BUFFER *)v11[1];
    DataLength = v12->DataLength;
    v12->stDataLength = DataLength;
    v12->ProtocolReserved[2] = (PVOID)DataLength;
    v12->ProtocolReserved[3] = v11;
    *p_NetBuffer = v12;
    v14 = v66;
    if ( *((int *)v11 + 34) < 0 )
    {
      v14 = v66 | 2;
      LODWORD(v66) = v66 | 2;
    }
    if ( ((_DWORD)v11[17] & 0x10000000) == 0 )
      LODWORD(v66) = v14 | 4;
    v7 = *v11;
    *v11 = 0LL;
    p_NetBuffer = (PNET_BUFFER *)*p_NetBuffer;
  }
  v15 = *(_QWORD *)(a1 + 104);
  v69 = *a4;
  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 96) + 16LL))(v15, &v66);
  v17 = NetBuffer;
  v18 = &v61;
  v19 = v16;
  v65 = 0LL;
  v20 = 0LL;
  v63 = 0LL;
  if ( NetBuffer )
  {
    do
    {
      Alignment = (struct _NET_BUFFER *)v17->Link.Alignment;
      v17->Link.Alignment = 0LL;
      v17->DataLength = (ULONG)v17->ProtocolReserved[2];
      if ( v19 != -1073741285 )
      {
        NdisAdjustNetBufferCurrentMdl(v17);
        v20 = v63;
      }
      v22 = v17->ProtocolReserved[3];
      v17 = Alignment;
      *v18 = v22;
      v18 = v22;
      v65 = v22;
      v20 += *(unsigned int *)(v22[1] + 24LL);
      v63 = v20;
    }
    while ( Alignment );
    v7 = v61;
    v8 = v64;
  }
  if ( v19 == -1073741285 )
  {
    *(_QWORD *)PerformanceFrequency.QuadPart = 0LL;
    LODWORD(v23) = 0;
  }
  else
  {
    v23 = v70;
    if ( v70 == -1 )
      v23 = *a4;
    *(_QWORD *)PerformanceFrequency.QuadPart = v23;
  }
  v24 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1402335C0;
  if ( qword_1402335C0 )
  {
    v60 = *(_WORD *)(a1 + 118);
    v59 = *(_WORD *)(a1 + 116);
    v25 = *(__int64 **)(a1 + 32);
    v26 = (_DWORD *)v25[2];
    v27 = *v25;
    v73 = v26;
    memset(v74, 0, 28);
    v28 = *(_QWORD **)(v27 + 16);
    v29 = 1547;
    v75 = 0LL;
    v76 = 0LL;
    v30 = (_DWORD *)*v28;
    v31 = *(struct _KPROCESS **)(a1 + 848);
    v64 = v30;
    memset(v77, 0, sizeof(v77));
    if ( *(_WORD *)(a1 + 818) == 2 )
    {
      if ( v31 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v31);
        v26 = v73;
        v30 = v64;
        LODWORD(v74[0]) = ProcessId;
      }
      v33 = *v30;
      v34 = 28LL;
      HIDWORD(v74[0]) = v33;
      v35 = *v26;
      v36 = v74;
      DWORD2(v74[0]) = v35;
      WORD1(v74[1]) = v59;
      LOWORD(v74[1]) = v60;
      v37 = 1547LL;
      DWORD1(v74[0]) = v23;
      *(_QWORD *)((char *)&v74[1] + 4) = 0LL;
    }
    else
    {
      if ( dword_140233270 == 6 )
        v29 = 1563;
      LODWORD(v61) = v29;
      if ( v31 )
      {
        v43 = (unsigned int)PsGetProcessId(v31);
        v26 = v73;
        v30 = v64;
        LODWORD(v75) = v43;
      }
      DWORD2(v76) = *v30;
      DWORD2(v75) = *v26;
      HIDWORD(v76) = v30[1];
      HIDWORD(v75) = v26[1];
      *(_DWORD *)v77 = v30[2];
      LODWORD(v76) = v26[2];
      v44 = v30[3];
      v34 = 52LL;
      *(_WORD *)&v77[10] = v59;
      *(_DWORD *)&v77[4] = v44;
      v45 = v26[3];
      v36 = &v75;
      *(_WORD *)&v77[8] = v60;
      v37 = (unsigned int)v61;
      DWORD1(v76) = v45;
      DWORD1(v75) = v23;
      *(_QWORD *)&v77[12] = 0LL;
    }
    v24(v37, v36, v34, 0LL);
    v20 = v63;
  }
  if ( v19 != -1073741285 )
  {
    if ( *(_QWORD *)PerformanceFrequency.QuadPart == *a4 )
    {
      if ( v7 )
      {
        v38 = a6;
        v39 = (char *)qword_14022D718 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v39 + 5) )
          **((_QWORD **)v39 + 6) = v7;
        else
          *((_QWORD *)v39 + 5) = v7;
        *((_QWORD *)v39 + 6) = v65;
        if ( !*(_DWORD *)v39 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v40 = (char *)TimerTable + 240 * a6;
            v41 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v40 + 3) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v56 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v57 = PerformanceFrequency;
              *((_QWORD *)v40 + 3) = v41;
              v58 = ((1000000 * HIDWORD(v56.QuadPart) / (unsigned __int64)v57.QuadPart) << 32)
                  + (1000000LL * v56.LowPart + ((1000000 * HIDWORD(v56.QuadPart) % (unsigned __int64)v57.QuadPart) << 32))
                  / v57.QuadPart;
              if ( (__int64)(*((_QWORD *)v40 + 2) - v58) > 0 )
                v58 = *((_QWORD *)v40 + 2);
              *((_QWORD *)v40 + 2) = v58;
            }
            v38 = a6;
          }
          else
          {
            TcpConvertPerformanceCounterToMicroseconds(0LL);
          }
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v38);
        }
        v7 = 0LL;
      }
    }
    else
    {
      v46 = v7;
      v47 = v20 + *(_QWORD *)PerformanceFrequency.QuadPart - *a4;
      v48 = v7;
      v49 = v7;
      v50 = v7;
      while ( v47 )
      {
        v51 = (struct _NET_BUFFER *)v50[1];
        v52 = v51->DataLength;
        if ( v47 < v52 )
        {
          if ( (_DWORD)v47 )
          {
            v53 = v47 + v51->CurrentMdlOffset;
            if ( v53 >= *(_DWORD *)(v51->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v51, v47, 0, 0LL);
            }
            else
            {
              v51->DataOffset += v47;
              v51->CurrentMdlOffset = v53;
              v51->DataLength = v52 - v47;
            }
          }
          break;
        }
        v46 = v49;
        v47 -= v52;
        v49 = (_QWORD *)*v7;
        v7 = v49;
        v50 = v49;
      }
      if ( v48 != v7 )
      {
        v54 = (char *)qword_14022D718 + 64 * (unsigned __int64)a6;
        *v46 = 0LL;
        v55 = (_QWORD **)(v54 + 48);
        if ( *((_QWORD *)v54 + 5) )
          **v55 = v48;
        else
          *((_QWORD *)v54 + 5) = v48;
        *v55 = v46;
        TcpScheduleFlushDelay(a6);
      }
    }
  }
  *v8 = v7;
  return v19;
}
