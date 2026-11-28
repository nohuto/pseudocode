/*
 * XREFs of TcpDequeueTcbInput @ 0x1400A60D0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1400A543C (TcpDeliverDataToClient.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6AC0 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall TcpDequeueTcbInput(_DWORD *SpinLock, _QWORD *a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rax
  void (__fastcall *v6)(_QWORD, __int128 *, __int64, _QWORD); // r14
  _QWORD *v7; // rax
  unsigned int v8; // r15d
  _DWORD *v9; // r12
  int **v10; // rcx
  _DWORD *v11; // rax
  int *v12; // r13
  struct _KPROCESS *v13; // rcx
  int v14; // ecx
  __int128 *v15; // rdx
  __int64 v16; // r8
  unsigned __int64 v17; // r14
  _QWORD *v18; // rsi
  char v19; // al
  char v20; // cl
  char v21; // al
  unsigned __int64 v22; // rbx
  char v23; // [rsp+38h] [rbp-D0h]
  char v24; // [rsp+48h] [rbp-C0h]
  int v25; // [rsp+78h] [rbp-90h]
  _DWORD *v26; // [rsp+80h] [rbp-88h] BYREF
  __int64 v27; // [rsp+88h] [rbp-80h]
  _OWORD v28[2]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v30; // [rsp+C0h] [rbp-48h]
  _BYTE v31[20]; // [rsp+D0h] [rbp-38h] BYREF

  if ( !a2[6] && a2[5] )
  {
    v4 = (_QWORD *)a2[1];
    if ( v4 && v4[6] )
    {
      v5 = v4[8];
      a2[1] = v5;
      if ( !v5 )
        a2[2] = 0LL;
      SpinLock[298] = 0;
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C2 & 8) != 0 )
      {
        v27 = 0LL;
        v26 = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)&v26,
          (_DWORD)SpinLock,
          3,
          0);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C3 & 8) != 0 )
      {
        v24 = v4[5];
        v23 = v4[6];
        v27 = 0LL;
        v26 = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_COMPLETING,
          (unsigned int)&v26,
          (_DWORD)SpinLock,
          (char)a2,
          0,
          v23,
          0,
          v24,
          0,
          0,
          0,
          0);
      }
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))*v4)(v4[1], 0LL, v4[6], v4[7]);
      v6 = (void (__fastcall *)(_QWORD, __int128 *, __int64, _QWORD))qword_1402335C0;
      if ( qword_1402335C0 )
      {
        v25 = SpinLock[29];
        v7 = (_QWORD *)*((_QWORD *)SpinLock + 4);
        v8 = 1547;
        v9 = (_DWORD *)v7[2];
        v10 = *(int ***)(*v7 + 16LL);
        v11 = (_DWORD *)v4[6];
        v26 = v11;
        memset(v28, 0, 28);
        v12 = *v10;
        v13 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 106);
        v29 = 0LL;
        v30 = 0LL;
        memset(v31, 0, sizeof(v31));
        if ( *((_WORD *)SpinLock + 409) == 2 )
        {
          if ( v13 )
          {
            LODWORD(v28[0]) = (unsigned int)PsGetProcessId(v13);
            LODWORD(v11) = (_DWORD)v26;
          }
          v14 = *v12;
          v15 = v28;
          DWORD1(v28[0]) = (_DWORD)v11;
          LOWORD(v28[1]) = HIWORD(v25);
          WORD1(v28[1]) = v25;
          HIDWORD(v28[0]) = v14;
          DWORD2(v28[0]) = *v9;
          v16 = 28LL;
          *(_QWORD *)((char *)&v28[1] + 4) = 0LL;
        }
        else
        {
          if ( dword_140233270 == 6 )
            v8 = 1563;
          if ( v13 )
          {
            LODWORD(v29) = (unsigned int)PsGetProcessId(v13);
            LODWORD(v11) = (_DWORD)v26;
          }
          DWORD1(v29) = (_DWORD)v11;
          v15 = &v29;
          DWORD2(v30) = *v12;
          DWORD2(v29) = *v9;
          HIDWORD(v30) = v12[1];
          HIDWORD(v29) = v9[1];
          *(_DWORD *)v31 = v12[2];
          LODWORD(v30) = v9[2];
          *(_DWORD *)&v31[4] = v12[3];
          DWORD1(v30) = v9[3];
          *(_WORD *)&v31[8] = HIWORD(v25);
          *(_WORD *)&v31[10] = v25;
          *(_QWORD *)&v31[12] = 0LL;
          v16 = 52LL;
        }
        v6(v8, v15, v16, 0LL);
      }
      v17 = TcpInputPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
      if ( !*(_BYTE *)(v17 + 176) )
        PplpLazyInitializeLookasideList(TcpInputPool, v17 + 64);
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v17 + 64), v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    v18 = (_QWORD *)a2[5];
    *(_OWORD *)(a2 + 5) = *(_OWORD *)v18;
    a2[7] = v18[2];
    *((_BYTE *)SpinLock + 132) = *((_BYTE *)SpinLock + 132) == 0;
    if ( (_QWORD *)a2[8] == v18 )
      a2[8] = a2 + 5;
    v19 = *((_BYTE *)SpinLock + 795);
    v20 = v19 & 0xFE;
    v21 = v19 | 1;
    if ( *((_BYTE *)SpinLock + 132) != 1 )
      v20 = v21;
    *((_BYTE *)SpinLock + 795) = v20;
    v22 = TcpInputPool + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
    if ( !*(_BYTE *)(v22 + 176) )
      PplpLazyInitializeLookasideList(TcpInputPool, v22 + 64);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v22 + 64), v18);
  }
}
