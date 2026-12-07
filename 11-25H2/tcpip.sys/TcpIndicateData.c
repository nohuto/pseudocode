/*
 * XREFs of TcpIndicateData
 * Callers:
 *     TcpDeliverDataToClient
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpipEtwTransferActivity
 *     TcpScheduleFlushDelay
 *     TcpTimerUpdateNextExpirationTick
 */

__int64 __fastcall TcpIndicateData(__int64 a1, __int64 a2, _QWORD **a3, __int64 *a4, LARGE_INTEGER a5, unsigned int a6)
{
  _QWORD *v7; // rdi
  _QWORD *v8; // r13
  PNET_BUFFER *p_NetBuffer; // rsi
  _QWORD **v11; // r8
  _NET_BUFFER *v12; // rcx
  SIZE_T DataLength; // rax
  int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // eax
  PNET_BUFFER v17; // r14
  _QWORD *v18; // r12
  unsigned int v19; // esi
  __int64 v20; // r8
  _NET_BUFFER *Alignment; // rdi
  _QWORD *v22; // r13
  __int64 v23; // r14
  void (__fastcall *v24)(__int64, __int128 *, __int64, _QWORD); // r12
  __int64 *v25; // rax
  _DWORD *v26; // rdx
  __int64 v27; // rax
  _QWORD *v28; // rcx
  int v29; // eax
  _DWORD *v30; // r8
  _KPROCESS *v31; // rcx
  unsigned int ProcessId; // eax
  int v33; // ecx
  __int64 v34; // r8
  int v35; // ecx
  __int128 *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rbx
  char *v39; // rdx
  char *v40; // rdi
  unsigned __int64 v41; // rcx
  int v42; // ecx
  unsigned int v44; // eax
  int v45; // eax
  int v46; // eax
  _QWORD *v47; // rbx
  unsigned __int64 v48; // rdx
  _QWORD *v49; // r14
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  _NET_BUFFER *v52; // rcx
  unsigned __int64 v53; // r8
  ULONG v54; // r9d
  char *v55; // rdx
  _QWORD **v56; // rax
  LARGE_INTEGER v57; // rax
  LARGE_INTEGER v58; // r8
  unsigned __int64 v59; // rcx
  __int16 v60; // [rsp+30h] [rbp-B9h]
  __int16 v61; // [rsp+32h] [rbp-B7h]
  _QWORD *v62; // [rsp+38h] [rbp-B1h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-A9h] BYREF
  __int64 v64; // [rsp+48h] [rbp-A1h]
  _QWORD *v65; // [rsp+50h] [rbp-99h]
  _QWORD *v66; // [rsp+58h] [rbp-91h]
  __int64 v67; // [rsp+60h] [rbp-89h] BYREF
  __int64 v68; // [rsp+68h] [rbp-81h]
  PNET_BUFFER NetBuffer; // [rsp+70h] [rbp-79h] BYREF
  __int64 v70; // [rsp+78h] [rbp-71h]
  __int64 v71; // [rsp+80h] [rbp-69h]
  __int64 v72; // [rsp+88h] [rbp-61h]
  int v73; // [rsp+90h] [rbp-59h]
  _DWORD *v74; // [rsp+98h] [rbp-51h]
  _OWORD v75[2]; // [rsp+A0h] [rbp-49h] BYREF
  __int128 v76; // [rsp+C0h] [rbp-29h] BYREF
  __int128 v77; // [rsp+D0h] [rbp-19h]
  _BYTE v78[20]; // [rsp+E0h] [rbp-9h] BYREF

  v7 = *a3;
  PerformanceFrequency = a5;
  v8 = a3;
  v65 = a3;
  v67 = 8LL;
  NetBuffer = 0LL;
  v70 = 0LL;
  v62 = v7;
  if ( a2 == a1 + 552 )
  {
    if ( *(_BYTE *)(a1 + 132) )
    {
      LODWORD(v67) = 24;
    }
  }
  else
  {
    LODWORD(v67) = 9;
  }
  v71 = -1LL;
  p_NetBuffer = &NetBuffer;
  v68 = 0LL;
  v72 = 0LL;
  v73 = 0;
  for ( *a4 = 0LL; v7; v62 = v7 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v11 = (_QWORD **)v62;
      if ( (v62[31] & 0x7FFFFFFFFFFFFFFFLL) == 0 )
      {
        goto LABEL_7;
      }
      if ( !v68 )
      {
        v68 = v62[31] & 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_7;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        TcpipEtwTransferActivity(v68, v62[31] & 0x7FFFFFFFFFFFFFFFLL, 9);
      }
    }
    v11 = (_QWORD **)v62;
LABEL_7:
    *a4 += *((unsigned int *)v11[1] + 6);
    v12 = (_NET_BUFFER *)v11[1];
    DataLength = v12->DataLength;
    v12->stDataLength = DataLength;
    v12->ProtocolReserved[2] = (PVOID)DataLength;
    v12->ProtocolReserved[3] = v11;
    *p_NetBuffer = v12;
    v14 = v67;
    if ( *((int *)v11 + 34) < 0 )
    {
      v14 = v67 | 2;
      LODWORD(v67) = v67 | 2;
    }
    if ( ((_DWORD)v11[17] & 0x10000000) == 0 )
    {
      LODWORD(v67) = v14 | 4;
    }
    v7 = *v11;
    *v11 = 0LL;
    p_NetBuffer = (PNET_BUFFER *)*p_NetBuffer;
  }
  v15 = *(_QWORD *)(a1 + 104);
  v70 = *a4;
  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 96) + 16LL))(v15, &v67);
  v17 = NetBuffer;
  v18 = &v62;
  v19 = v16;
  v66 = 0LL;
  v20 = 0LL;
  v64 = 0LL;
  if ( NetBuffer )
  {
    do
    {
      Alignment = (_NET_BUFFER *)v17->Link.Alignment;
      v17->Link.Alignment = 0LL;
      v17->DataLength = (ULONG)v17->ProtocolReserved[2];
      if ( v19 != -1073741285 )
      {
        NdisAdjustNetBufferCurrentMdl(v17);
        v20 = v64;
      }
      v22 = v17->ProtocolReserved[3];
      v17 = Alignment;
      *v18 = v22;
      v18 = v22;
      v66 = v22;
      v20 += *(unsigned int *)(v22[1] + 24LL);
      v64 = v20;
    }
    while ( Alignment );
    v7 = v62;
    v8 = v65;
  }
  if ( v19 == -1073741285 )
  {
    *(_QWORD *)PerformanceFrequency.QuadPart = 0LL;
    LODWORD(v23) = 0;
  }
  else
  {
    v23 = v71;
    if ( v71 == -1 )
    {
      v23 = *a4;
    }
    *(_QWORD *)PerformanceFrequency.QuadPart = v23;
  }
  v24 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1402334A0;
  if ( qword_1402334A0 )
  {
    v61 = *(_WORD *)(a1 + 118);
    v60 = *(_WORD *)(a1 + 116);
    v25 = *(__int64 **)(a1 + 32);
    v26 = (_DWORD *)v25[2];
    v27 = *v25;
    v74 = v26;
    memset(v75, 0, 28);
    v28 = *(_QWORD **)(v27 + 16);
    v29 = 1547;
    v76 = 0LL;
    v77 = 0LL;
    v30 = (_DWORD *)*v28;
    v31 = *(_KPROCESS **)(a1 + 848);
    v65 = v30;
    memset(v78, 0, sizeof(v78));
    if ( *(_WORD *)(a1 + 818) == 2 )
    {
      if ( v31 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v31);
        v26 = v74;
        v30 = v65;
        LODWORD(v75[0]) = ProcessId;
      }
      v33 = *v30;
      v34 = 28LL;
      HIDWORD(v75[0]) = v33;
      v35 = *v26;
      v36 = v75;
      DWORD2(v75[0]) = v35;
      WORD1(v75[1]) = v60;
      LOWORD(v75[1]) = v61;
      v37 = 1547LL;
      DWORD1(v75[0]) = v23;
      *(_QWORD *)((char *)&v75[1] + 4) = 0LL;
    }
    else
    {
      if ( dword_140233150 == 6 )
      {
        v29 = 1563;
      }
      LODWORD(v62) = v29;
      if ( v31 )
      {
        v44 = (unsigned int)PsGetProcessId(v31);
        v26 = v74;
        v30 = v65;
        LODWORD(v76) = v44;
      }
      DWORD2(v77) = *v30;
      DWORD2(v76) = *v26;
      HIDWORD(v77) = v30[1];
      HIDWORD(v76) = v26[1];
      *(_DWORD *)v78 = v30[2];
      LODWORD(v77) = v26[2];
      v45 = v30[3];
      v34 = 52LL;
      *(_WORD *)&v78[10] = v60;
      *(_DWORD *)&v78[4] = v45;
      v46 = v26[3];
      v36 = &v76;
      *(_WORD *)&v78[8] = v61;
      v37 = (unsigned int)v62;
      DWORD1(v77) = v46;
      DWORD1(v76) = v23;
      *(_QWORD *)&v78[12] = 0LL;
    }
    v24(v37, v36, v34, 0LL);
    v20 = v64;
  }
  if ( v19 != -1073741285 )
  {
    if ( *(_QWORD *)PerformanceFrequency.QuadPart == *a4 )
    {
      if ( v7 )
      {
        v38 = a6;
        v39 = (char *)qword_14022D690 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v39 + 5) )
        {
          **((_QWORD **)v39 + 6) = v7;
        }
        else
        {
          *((_QWORD *)v39 + 5) = v7;
        }
        *((_QWORD *)v39 + 6) = v66;
        if ( !*(_DWORD *)v39 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v40 = (char *)TimerTable + 240 * a6;
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v40 + 3) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v57 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v58 = PerformanceFrequency;
              *((_QWORD *)v40 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              v59 = ((1000000 * HIDWORD(v57.QuadPart) / (unsigned __int64)v58.QuadPart) << 32)
                  + (1000000LL * v57.LowPart + ((1000000 * HIDWORD(v57.QuadPart) % (unsigned __int64)v58.QuadPart) << 32))
                  / v58.QuadPart;
              if ( (__int64)(*((_QWORD *)v40 + 2) - v59) > 0 )
              {
                v59 = *((_QWORD *)v40 + 2);
              }
              *((_QWORD *)v40 + 2) = v59;
            }
            v41 = *((_QWORD *)v40 + 2);
            v38 = a6;
          }
          else
          {
            v41 = TcpConvertPerformanceCounterToMicroseconds(0LL);
          }
          v42 = v41 / 0x3E8 + 10;
          if ( !v42 )
          {
            v42 = 1;
          }
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v38, v42);
        }
        v7 = 0LL;
      }
    }
    else
    {
      v47 = v7;
      v48 = v20 + *(_QWORD *)PerformanceFrequency.QuadPart - *a4;
      v49 = v7;
      v50 = v7;
      v51 = v7;
      while ( v48 )
      {
        v52 = (_NET_BUFFER *)v51[1];
        v53 = v52->DataLength;
        if ( v48 < v53 )
        {
          if ( (_DWORD)v48 )
          {
            v54 = v48 + v52->CurrentMdlOffset;
            if ( v54 >= *(_DWORD *)(v52->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v52, v48, 0, 0LL);
            }
            else
            {
              v52->DataOffset += v48;
              v52->CurrentMdlOffset = v54;
              v52->DataLength = v53 - v48;
            }
          }
          break;
        }
        v47 = v50;
        v48 -= v53;
        v50 = (_QWORD *)*v7;
        v7 = v50;
        v51 = v50;
      }
      if ( v49 != v7 )
      {
        v55 = (char *)qword_14022D690 + 64 * (unsigned __int64)a6;
        *v47 = 0LL;
        v56 = (_QWORD **)(v55 + 48);
        if ( *((_QWORD *)v55 + 5) )
        {
          **v56 = v49;
        }
        else
        {
          *((_QWORD *)v55 + 5) = v49;
        }
        *v56 = v47;
        TcpScheduleFlushDelay(a6);
      }
    }
  }
  *v8 = v7;
  return v19;
}
