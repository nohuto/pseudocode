/*
 * XREFs of RawDeliverDatagrams @ 0x1400689C0
 * Callers:
 *     RawReceiveDatagrams @ 0x140009D60 (RawReceiveDatagrams.c)
 * Callees:
 *     InetLeavePathAf @ 0x140014C20 (InetLeavePathAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RawEndMessageIndication @ 0x140069220 (RawEndMessageIndication.c)
 *     RawBeginDelivery @ 0x1400692C0 (RawBeginDelivery.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x140069320 (InetFilterDatagramBySessionInformationAf.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x140069634 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x14006E990 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     InetInspectReceiveDatagram @ 0x14007C3E0 (InetInspectReceiveDatagram.c)
 *     RawCreateMessageIndication @ 0x14007E060 (RawCreateMessageIndication.c)
 *     RawSegmentUro @ 0x1400C8900 (RawSegmentUro.c)
 *     InetReferencePathAf @ 0x1400DB0B0 (InetReferencePathAf.c)
 *     RawLogPacketDiscard @ 0x14011E534 (RawLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v6; // edi
  int v8; // r12d
  __int64 v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rbp
  __int64 v12; // rax
  int v13; // r13d
  __int64 v14; // r15
  __int16 v15; // cx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rsi
  _QWORD *i; // r15
  int v22; // ecx
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 *result; // rax
  __int16 v27; // cx
  __int64 v28; // r8
  int v29; // eax
  unsigned __int16 v30; // ax
  _QWORD *v31; // rbp
  void **v32; // rdi
  int v33; // r15d
  __int64 v34; // r13
  __int64 MessageIndication; // rax
  __int64 v36; // rdx
  __int16 v37; // cx
  bool v38; // zf
  __int64 v39; // rax
  __int64 v40; // r12
  int v41; // ebp
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int16 v45; // cx
  int v46; // [rsp+20h] [rbp-128h]
  int v47; // [rsp+28h] [rbp-120h]
  unsigned int v48; // [rsp+64h] [rbp-E4h]
  unsigned int v49; // [rsp+68h] [rbp-E0h]
  unsigned __int16 v50; // [rsp+6Ch] [rbp-DCh]
  unsigned __int16 v51; // [rsp+6Ch] [rbp-DCh]
  int v52; // [rsp+70h] [rbp-D8h]
  __int64 v53; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-C8h]
  __int64 v55; // [rsp+88h] [rbp-C0h]
  int v56; // [rsp+90h] [rbp-B8h]
  int v57; // [rsp+94h] [rbp-B4h]
  int v58; // [rsp+98h] [rbp-B0h]
  __int64 v59; // [rsp+A0h] [rbp-A8h]
  unsigned __int16 v60; // [rsp+A8h] [rbp-A0h]
  __int64 *v61; // [rsp+B0h] [rbp-98h]
  __int64 v62; // [rsp+B8h] [rbp-90h]
  int v63; // [rsp+C0h] [rbp-88h]
  __int64 v64; // [rsp+C8h] [rbp-80h]
  void *v65; // [rsp+D0h] [rbp-78h] BYREF
  __int64 *v66; // [rsp+D8h] [rbp-70h]
  _QWORD v67[2]; // [rsp+E0h] [rbp-68h] BYREF

  v6 = 0;
  v53 = *(_QWORD *)(a3 + 32);
  v63 = *(_DWORD *)(a3 + 44);
  v8 = 0;
  v61 = (__int64 *)&v65;
  v66 = a4;
  v48 = 0;
  v52 = 0;
  v49 = 0;
  v67[1] = 0LL;
  v65 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
  if ( *(_QWORD *)(a2 + 56) == a1 )
  {
    v9 = *(_QWORD *)(a2 + 168);
    v56 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v9 = *(_QWORD *)(a2 + 184);
    v56 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v56 = 0;
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(a2 + 208);
  v55 = v9;
  if ( v10 && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
      v11 = InetReferencePathAf(a1, v10);
    else
      v11 = -1LL;
  }
  else
  {
    v11 = 0LL;
  }
  v62 = v11;
  v12 = *(_QWORD *)(a2 + 112);
  if ( v12 )
    v64 = *(_QWORD *)(v12 + 16);
  else
    v64 = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  if ( v11
    && (v11 == -1
     || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                            *(unsigned __int16 *)(a1 + 24),
                            *(_QWORD *)(v11 + 16),
                            *(_QWORD *)(a3 + 24))) )
  {
    RawLogPacketDiscard(a1, a3, 5LL, 3758114560LL);
    goto LABEL_22;
  }
  v58 = InetFilterDatagramBySessionInformationAf(a1, v9, a3);
  v13 = v58;
  if ( !v58 )
  {
    RawLogPacketDiscard(a1, a3, 6LL, 3758114561LL);
    goto LABEL_21;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x400) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, a3) < 0 )
    goto LABEL_21;
  if ( v58 != 1
    || !v64
    || (v19 = v53, (unsigned int)(*(_DWORD *)(v53 + 24) - 1) > 1)
    || v64 == *(_QWORD *)(*(_QWORD *)(a3 + 32) + 16LL) )
  {
    v14 = *(_QWORD *)(a3 + 8);
    v15 = 1;
    v16 = *(unsigned __int16 *)(a1 + 24);
    v59 = v14;
    v49 = 0;
    if ( *(_WORD *)(v14 + 280) )
      v15 = *(_WORD *)(v14 + 280);
    v50 = v15;
    v17 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v16, *(unsigned int *)(a3 + 44), 0, 0);
    v57 = v17;
    if ( !v17 )
      goto LABEL_15;
    if ( v17 != 2 )
    {
      v49 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL);
      if ( !*(_WORD *)(v14 + 280) || (v59 = RawSegmentUro(a1, v14, *(unsigned int *)(a3 + 48)), (v14 = v59) != 0) )
      {
        v31 = *(_QWORD **)(v14 + 8);
        v32 = &v65;
        v33 = v55;
        v34 = v59;
        do
        {
          MessageIndication = RawCreateMessageIndication(a1, a2, v33, v56, v34, (__int64)v31, a3);
          *v32 = (void *)MessageIndication;
          if ( MessageIndication )
            v32 = (void **)MessageIndication;
          v31 = (_QWORD *)*v31;
          v37 = v8 + 1;
          if ( !MessageIndication )
            v37 = v8;
          LOWORD(v8) = v37;
        }
        while ( v31 );
        v38 = v34 == *(_QWORD *)(a3 + 8);
        v39 = v34;
        v13 = v58;
        v61 = (__int64 *)v32;
        v6 = 0;
        v11 = v62;
        if ( !v38 )
        {
          LOBYTE(v36) = 1;
          NetioDereferenceNetBufferList(v39, v36);
        }
      }
LABEL_15:
      v18 = (unsigned __int16)v8;
      v8 = v50 - (unsigned __int16)v8;
      v48 = v18;
      v52 = v8;
      if ( v57 == 1 && (v13 != 2 || *(_DWORD *)(a3 + 44) == *(_DWORD *)(a2 + 64)) )
        *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = 0;
      goto LABEL_21;
    }
    v49 = 0;
    v8 = 0;
    v48 = 0;
    v52 = 0;
LABEL_21:
    v9 = v55;
LABEL_22:
    v19 = v53;
    goto LABEL_23;
  }
  v9 = v55;
LABEL_23:
  v20 = *(_QWORD *)a3;
  for ( i = v61; v20; v20 = *(_QWORD *)v20 )
  {
    RawBeginDelivery(a1, v20);
    v19 = v53;
    if ( v63 != *(_DWORD *)(v20 + 44) || v53 != *(_QWORD *)(v20 + 32) )
      break;
    if ( v11
      && (v11 == -1
       || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                              *(unsigned __int16 *)(a1 + 24),
                              *(_QWORD *)(v11 + 16),
                              *(_QWORD *)(v20 + 24))) )
    {
      RawLogPacketDiscard(a1, v20, 5LL, 3758114562LL);
    }
    else
    {
      v58 = InetFilterDatagramBySessionInformationAf(a1, v9, v20);
      if ( v58 )
      {
        if ( (*(_DWORD *)(a2 + 24) & 0x400) != 0 || (int)RawReceiveFilterUnderprivilegedDatagram(a1, v20) >= 0 )
        {
          if ( v58 == 1 )
          {
            if ( v64 )
            {
              v19 = v53;
              if ( (unsigned int)(*(_DWORD *)(v53 + 24) - 1) <= 1 && v64 != *(_QWORD *)(*(_QWORD *)(v20 + 32) + 16LL) )
                continue;
            }
          }
          v27 = 1;
          v28 = *(unsigned __int16 *)(a1 + 24);
          v59 = *(_QWORD *)(v20 + 8);
          v57 = 0;
          if ( *(_WORD *)(v59 + 280) )
            v27 = *(_WORD *)(v59 + 280);
          v60 = v27;
          LOWORD(v47) = 0;
          LOWORD(v46) = 0;
          v29 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v28, *(unsigned int *)(v20 + 44), v46, v47);
          LODWORD(v55) = v29;
          if ( !v29 )
            goto LABEL_46;
          if ( v29 != 2 )
          {
            v57 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) + 24LL);
            if ( *(_WORD *)(v59 + 280) && (v59 = RawSegmentUro(a1, v59, *(unsigned int *)(v20 + 48))) == 0 )
            {
LABEL_46:
              v30 = 0;
            }
            else
            {
              v40 = v59;
              v41 = v56;
              v42 = *(_QWORD *)(v59 + 8);
              v61 = (__int64 *)v42;
              do
              {
                v43 = RawCreateMessageIndication(a1, a2, v9, v41, v40, v42, v20);
                *i = v43;
                if ( v43 )
                  i = (_QWORD *)v43;
                v45 = v6 + 1;
                if ( !v43 )
                  v45 = v6;
                LOWORD(v6) = v45;
                v51 = v45;
                v42 = *v61;
                v61 = (__int64 *)v42;
              }
              while ( v42 );
              v38 = v40 == *(_QWORD *)(v20 + 8);
              v30 = v45;
              v8 = v52;
              v6 = 0;
              v11 = v62;
              if ( !v38 )
              {
                LOBYTE(v44) = 1;
                NetioDereferenceNetBufferList(v59, v44);
                v30 = v51;
              }
            }
            v48 += v30;
            v8 += v60 - v30;
            v49 += v57;
            v52 = v8;
            if ( (_DWORD)v55 == 1 && (v58 != 2 || *(_DWORD *)(v20 + 44) == *(_DWORD *)(a2 + 64)) )
              *(_DWORD *)(*(_QWORD *)(v20 + 8) + 140LL) = 0;
            goto LABEL_50;
          }
          v52 = v8;
        }
      }
      else
      {
        RawLogPacketDiscard(a1, v20, 6LL, 3758114563LL);
      }
    }
LABEL_50:
    v19 = v53;
  }
  *i = 0LL;
  if ( v65 )
  {
    v22 = *(_DWORD *)(v19 + 24);
    HIDWORD(v53) = 0;
    if ( v22 == 3 )
    {
      LODWORD(v53) = 6;
    }
    else
    {
      LOBYTE(v6) = v22 == 4;
      LODWORD(v53) = v6 + 4;
    }
    v23 = *(_QWORD *)(a2 + 136);
    Entry = v65;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a2 + 128) + 8LL))(v23, &v53);
    if ( Entry )
      RawEndMessageIndication(Entry);
  }
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    InetLeavePathAf(a1, (_DWORD *)v11);
  if ( v8 || v48 )
  {
    v24 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v24) += v48;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + v24 + 12) += v8;
    v25 = *(_QWORD *)(a2 + 72);
    v67[0] = v49;
    PsUpdateNetworkCounters(v25, v67, 16LL);
  }
  result = v66;
  *v66 = v20;
  return result;
}
