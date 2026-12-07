/*
 * XREFs of RawDeliverDatagrams
 * Callers:
 *     RawReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     INET_UNALIGNED_ADDR_EQUAL
 *     InetFilterDatagramBySessionInformationAf
 *     InetInspectReceiveDatagram
 *     InetLeavePathAf
 *     InetReferencePathAf
 *     RawBeginDelivery
 *     RawCreateMessageIndication
 *     RawEndMessageIndication
 *     RawLogPacketDiscard
 *     RawReceiveFilterUnderprivilegedDatagram
 *     RawSegmentUro
 *     RtlAcquireReadLockAtDpcLevel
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
  unsigned __int16 v16; // r8
  unsigned int v17; // eax
  int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rsi
  _QWORD *i; // r15
  int v23; // ecx
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 *result; // rax
  __int16 v28; // cx
  unsigned __int16 v29; // r8
  unsigned int v30; // eax
  int v31; // eax
  unsigned __int16 v32; // ax
  _QWORD *v33; // rbp
  void **v34; // rdi
  __int64 v35; // r15
  __int64 v36; // r13
  char *MessageIndication; // rax
  __int64 v38; // rdx
  __int16 v39; // cx
  bool v40; // zf
  __int64 v41; // rax
  __int64 v42; // r12
  int v43; // ebp
  __int64 v44; // rax
  char *v45; // rax
  __int64 v46; // rdx
  unsigned __int16 v47; // cx
  __int64 v48; // [rsp+30h] [rbp-118h]
  __int64 v49; // [rsp+40h] [rbp-108h]
  unsigned int v50; // [rsp+64h] [rbp-E4h]
  unsigned int v51; // [rsp+68h] [rbp-E0h]
  unsigned __int16 v52; // [rsp+6Ch] [rbp-DCh]
  unsigned __int16 v53; // [rsp+6Ch] [rbp-DCh]
  int v54; // [rsp+70h] [rbp-D8h]
  __int64 v55; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-C8h]
  __int64 v57; // [rsp+88h] [rbp-C0h]
  int v58; // [rsp+90h] [rbp-B8h]
  int v59; // [rsp+94h] [rbp-B4h]
  int v60; // [rsp+98h] [rbp-B0h]
  __int64 v61; // [rsp+A0h] [rbp-A8h]
  unsigned __int16 v62; // [rsp+A8h] [rbp-A0h]
  __int64 *v63; // [rsp+B0h] [rbp-98h]
  __int64 v64; // [rsp+B8h] [rbp-90h]
  int v65; // [rsp+C0h] [rbp-88h]
  __int64 v66; // [rsp+C8h] [rbp-80h]
  void *v67; // [rsp+D0h] [rbp-78h] BYREF
  __int64 *v68; // [rsp+D8h] [rbp-70h]
  _QWORD v69[2]; // [rsp+E0h] [rbp-68h] BYREF

  v6 = 0;
  v55 = *(_QWORD *)(a3 + 32);
  v65 = *(_DWORD *)(a3 + 44);
  v8 = 0;
  v63 = (__int64 *)&v67;
  v68 = a4;
  v50 = 0;
  v54 = 0;
  v51 = 0;
  v69[1] = 0LL;
  v67 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
  if ( *(_QWORD *)(a2 + 56) == a1 )
  {
    v9 = *(_QWORD *)(a2 + 168);
    v58 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v9 = *(_QWORD *)(a2 + 184);
    v58 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v58 = 0;
    v9 = 0LL;
  }
  v10 = *(_QWORD *)(a2 + 208);
  v57 = v9;
  if ( v10 && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      v11 = InetReferencePathAf(a1, v10);
    }
    else
    {
      v11 = -1LL;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v64 = v11;
  v12 = *(_QWORD *)(a2 + 112);
  if ( v12 )
  {
    v66 = *(_QWORD *)(v12 + 16);
  }
  else
  {
    v66 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  if ( v11
    && (v11 == -1
     || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(const void **)(v11 + 16), *(const void **)(a3 + 24))) )
  {
    RawLogPacketDiscard(a1, a3, 5, -536852736);
    goto LABEL_24;
  }
  v60 = InetFilterDatagramBySessionInformationAf(a1, v9, a3);
  v13 = v60;
  if ( !v60 )
  {
    RawLogPacketDiscard(a1, a3, 6, -536852735);
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x400) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, a3) < 0 )
  {
    goto LABEL_23;
  }
  if ( v60 != 1
    || !v66
    || (v20 = v55, (unsigned int)(*(_DWORD *)(v55 + 24) - 1) > 1)
    || v66 == *(_QWORD *)(*(_QWORD *)(a3 + 32) + 16LL) )
  {
    v14 = *(_QWORD *)(a3 + 8);
    v15 = 1;
    v16 = *(_WORD *)(a1 + 24);
    v61 = v14;
    v51 = 0;
    if ( *(_WORD *)(v14 + 280) )
    {
      v15 = *(_WORD *)(v14 + 280);
    }
    v52 = v15;
    if ( v16 == 2 )
    {
      v17 = *(_DWORD *)(a3 + 48);
    }
    else
    {
      v17 = 0;
    }
    v18 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v16, *(_DWORD *)(a3 + 44), 0, 0, v48, a3, v49, 0, v17);
    v59 = v18;
    if ( !v18 )
    {
      goto LABEL_17;
    }
    if ( v18 != 2 )
    {
      v51 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL);
      if ( !*(_WORD *)(v14 + 280) || (v61 = RawSegmentUro(a1, v14, *(_DWORD *)(a3 + 48)), (v14 = v61) != 0) )
      {
        v33 = *(_QWORD **)(v14 + 8);
        v34 = &v67;
        v35 = v57;
        v36 = v61;
        do
        {
          MessageIndication = RawCreateMessageIndication(a1, a2, v35, v58, v36, (__int64)v33, a3);
          *v34 = MessageIndication;
          if ( MessageIndication )
          {
            v34 = (void **)MessageIndication;
          }
          v33 = (_QWORD *)*v33;
          v39 = v8 + 1;
          if ( !MessageIndication )
          {
            v39 = v8;
          }
          LOWORD(v8) = v39;
        }
        while ( v33 );
        v40 = v36 == *(_QWORD *)(a3 + 8);
        v41 = v36;
        v13 = v60;
        v63 = (__int64 *)v34;
        v6 = 0;
        v11 = v64;
        if ( !v40 )
        {
          LOBYTE(v38) = 1;
          NetioDereferenceNetBufferList(v41, v38);
        }
      }
LABEL_17:
      v19 = (unsigned __int16)v8;
      v8 = v52 - (unsigned __int16)v8;
      v50 = v19;
      v54 = v8;
      if ( v59 == 1 && (v13 != 2 || *(_DWORD *)(a3 + 44) == *(_DWORD *)(a2 + 64)) )
      {
        *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = 0;
      }
      goto LABEL_23;
    }
    v51 = 0;
    v8 = 0;
    v50 = 0;
    v54 = 0;
LABEL_23:
    v9 = v57;
LABEL_24:
    v20 = v55;
    goto LABEL_25;
  }
  v9 = v57;
LABEL_25:
  v21 = *(_QWORD *)a3;
  for ( i = v63; v21; v21 = *(_QWORD *)v21 )
  {
    RawBeginDelivery(a1, v21);
    v20 = v55;
    if ( v65 != *(_DWORD *)(v21 + 44) || v55 != *(_QWORD *)(v21 + 32) )
    {
      break;
    }
    if ( v11
      && (v11 == -1
       || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(const void **)(v11 + 16), *(const void **)(v21 + 24))) )
    {
      RawLogPacketDiscard(a1, v21, 5, -536852734);
    }
    else
    {
      v60 = InetFilterDatagramBySessionInformationAf(a1, v9, v21);
      if ( v60 )
      {
        if ( (*(_DWORD *)(a2 + 24) & 0x400) != 0 || (int)RawReceiveFilterUnderprivilegedDatagram(a1, v21) >= 0 )
        {
          if ( v60 == 1 )
          {
            if ( v66 )
            {
              v20 = v55;
              if ( (unsigned int)(*(_DWORD *)(v55 + 24) - 1) <= 1 && v66 != *(_QWORD *)(*(_QWORD *)(v21 + 32) + 16LL) )
              {
                continue;
              }
            }
          }
          v28 = 1;
          v29 = *(_WORD *)(a1 + 24);
          v61 = *(_QWORD *)(v21 + 8);
          v59 = 0;
          if ( *(_WORD *)(v61 + 280) )
          {
            v28 = *(_WORD *)(v61 + 280);
          }
          v62 = v28;
          if ( v29 == 2 )
          {
            v30 = *(_DWORD *)(v21 + 48);
          }
          else
          {
            v30 = 0;
          }
          v31 = InetInspectReceiveDatagram(
                  a2,
                  *(_QWORD *)(a2 + 88),
                  v29,
                  *(_DWORD *)(v21 + 44),
                  0,
                  0,
                  v48,
                  v21,
                  v49,
                  0,
                  v30);
          LODWORD(v57) = v31;
          if ( !v31 )
          {
            goto LABEL_50;
          }
          if ( v31 != 2 )
          {
            v59 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 8) + 8LL) + 24LL);
            if ( *(_WORD *)(v61 + 280) && (v61 = RawSegmentUro(a1, v61, *(_DWORD *)(v21 + 48))) == 0 )
            {
LABEL_50:
              v32 = 0;
            }
            else
            {
              v42 = v61;
              v43 = v58;
              v44 = *(_QWORD *)(v61 + 8);
              v63 = (__int64 *)v44;
              do
              {
                v45 = RawCreateMessageIndication(a1, a2, v9, v43, v42, v44, v21);
                *i = v45;
                if ( v45 )
                {
                  i = v45;
                }
                v47 = v6 + 1;
                if ( !v45 )
                {
                  v47 = v6;
                }
                LOWORD(v6) = v47;
                v53 = v47;
                v44 = *v63;
                v63 = (__int64 *)v44;
              }
              while ( v44 );
              v40 = v42 == *(_QWORD *)(v21 + 8);
              v32 = v47;
              v8 = v54;
              v6 = 0;
              v11 = v64;
              if ( !v40 )
              {
                LOBYTE(v46) = 1;
                NetioDereferenceNetBufferList(v61, v46);
                v32 = v53;
              }
            }
            v50 += v32;
            v8 += v62 - v32;
            v51 += v59;
            v54 = v8;
            if ( (_DWORD)v57 == 1 && (v60 != 2 || *(_DWORD *)(v21 + 44) == *(_DWORD *)(a2 + 64)) )
            {
              *(_DWORD *)(*(_QWORD *)(v21 + 8) + 140LL) = 0;
            }
            goto LABEL_54;
          }
          v54 = v8;
        }
      }
      else
      {
        RawLogPacketDiscard(a1, v21, 6, -536852733);
      }
    }
LABEL_54:
    v20 = v55;
  }
  *i = 0LL;
  if ( v67 )
  {
    v23 = *(_DWORD *)(v20 + 24);
    HIDWORD(v55) = 0;
    if ( v23 == 3 )
    {
      LODWORD(v55) = 6;
    }
    else
    {
      LOBYTE(v6) = v23 == 4;
      LODWORD(v55) = v6 + 4;
    }
    v24 = *(_QWORD *)(a2 + 136);
    Entry = v67;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a2 + 128) + 8LL))(v24, &v55);
    if ( Entry )
    {
      RawEndMessageIndication((PVOID *)Entry);
    }
  }
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    InetLeavePathAf(a1, v11);
  }
  if ( v8 || v50 )
  {
    v25 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v25) += v50;
    *(_DWORD *)(*(_QWORD *)(a1 + 128) + v25 + 12) += v8;
    v26 = *(_QWORD *)(a2 + 72);
    v69[0] = v51;
    PsUpdateNetworkCounters(v26, (__int64)v69, 16LL);
  }
  result = v68;
  *v68 = v21;
  return result;
}
