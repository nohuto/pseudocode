/*
 * XREFs of USBPORT_UserSendOnePacket @ 0x180041134
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1800401C8 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x180009A98 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Wait @ 0x180027FF8 (USBPORT_Wait.c)
 *     USBPORT_EtwWriteHcData2 @ 0x18003EA9C (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x18003EB74 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_Check_DCA_Enabled @ 0x18003F7E0 (USBPORT_Check_DCA_Enabled.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_UserSendOnePacket(__int64 a1, _DWORD *a2, char *a3)
{
  ULONG_PTR v3; // rbx
  _DWORD *v5; // rdi
  __int64 v6; // r14
  int v7; // edx
  __int64 v8; // r13
  __int64 v9; // r8
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // dl
  __int64 v21; // rcx
  int v22; // eax
  __int16 v23; // cx
  __int16 v24; // dx
  __int64 v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // rcx
  KIRQL v28; // di
  int v29; // eax
  KIRQL v30; // dl
  int v31; // ebx
  KSPIN_LOCK *v32; // rdi
  __int64 v33; // rcx
  int v34; // r14d
  int v35; // r13d
  __int64 v36; // r12
  _QWORD *v37; // r15
  __int64 v38; // rcx
  KIRQL v39; // di
  int v40; // eax
  KIRQL v41; // dl
  int v42; // ebx
  __int64 v43; // r8
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 result; // rax
  unsigned int v48; // [rsp+50h] [rbp-69h] BYREF
  int v49; // [rsp+54h] [rbp-65h] BYREF
  unsigned int v50; // [rsp+58h] [rbp-61h] BYREF
  __int16 v51; // [rsp+5Ch] [rbp-5Dh] BYREF
  __int16 v52[2]; // [rsp+60h] [rbp-59h] BYREF
  int v53; // [rsp+64h] [rbp-55h]
  int v54; // [rsp+68h] [rbp-51h]
  __int64 v55; // [rsp+70h] [rbp-49h]
  _DWORD *v56; // [rsp+78h] [rbp-41h]
  __int64 v57; // [rsp+80h] [rbp-39h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-31h]
  _QWORD *v59; // [rsp+90h] [rbp-29h]
  __int64 v60; // [rsp+98h] [rbp-21h]
  __int128 v61; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-9h]
  __int128 v63; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v64; // [rsp+C8h] [rbp+Fh]

  v3 = *(_QWORD *)(a1 + 64);
  v56 = a2;
  v60 = a1;
  v48 = 0;
  v5 = a2;
  v62 = 0LL;
  v6 = a1;
  v49 = 0;
  v61 = 0LL;
  v7 = *(_DWORD *)v3;
  v59 = (_QWORD *)v3;
  v8 = 0LL;
  USBPORT_AssertSig(v3, v7, 0x4F444648u);
  v50 = 0;
  v64 = 0LL;
  v10 = *((_DWORD *)a3 + 3);
  v63 = 0LL;
  HIDWORD(v63) = v10;
  if ( v10 > 0x10000 )
  {
    v11 = *(_QWORD *)(v6 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 1937007188;
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = *((unsigned int *)a3 + 3);
    }
    goto LABEL_4;
  }
  DWORD1(v63) = *((_DWORD *)a3 + 1);
  if ( DWORD1(v63) >= 0x53E2 )
    goto LABEL_4;
  if ( !USBPORT_Check_DCA_Enabled(v6) )
  {
    v50 = 3;
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(v3 + 1676) & 4) != 0 )
    goto LABEL_4;
  v15 = *((_DWORD *)a3 + 3) + 44;
  if ( v15 > v5[2] )
  {
    v9 = *(_QWORD *)(v6 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v16 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v16 = 1634562900;
      *(_QWORD *)(v16 + 8) = v15;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = (unsigned int)v5[2];
    }
    v50 = 7;
    goto LABEL_5;
  }
  v5[3] = v15;
  v17 = *(_QWORD *)(v6 + 64);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_DWORD *)v18 = 1263563635;
    *(_QWORD *)(v18 + 8) = &v61;
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_QWORD *)(v18 + 24) = a3;
  }
  v19 = *(_QWORD *)(v3 + 2160);
  v20 = *a3;
  v9 = *((unsigned int *)a3 + 2);
  v53 = *(_DWORD *)(v19 + 24);
  v21 = *(_QWORD *)(v19 + 48);
  LODWORD(v19) = *(_DWORD *)(v19 + 56);
  v57 = v21;
  LOBYTE(v21) = a3[1];
  v54 = v19;
  LOWORD(v19) = *((_WORD *)a3 + 1);
  BYTE1(v63) = v21;
  WORD1(v63) = v19;
  BYTE1(v61) = v21;
  WORD1(v61) = v19;
  LOBYTE(v63) = v20;
  DWORD2(v63) = v9;
  LOBYTE(v61) = v20;
  if ( (v9 & 0x80u) == 0LL )
  {
    if ( (v9 & 8) != 0 )
    {
      v22 = 1;
    }
    else if ( (v9 & 0x10) != 0 )
    {
      v22 = 2;
    }
    else if ( (v9 & 0x20) != 0 )
    {
      v22 = 3;
    }
    else
    {
      if ( (v9 & 0x40) == 0 )
        goto LABEL_4;
      v22 = 4;
    }
  }
  else
  {
    v22 = 0;
  }
  v23 = *((_WORD *)a3 + 8);
  v24 = *((_WORD *)a3 + 9);
  LOWORD(v64) = v23;
  WORD1(v64) = v24;
  DWORD2(v61) = v22;
  if ( (v9 & 1) != 0 )
  {
    HIDWORD(v61) = 0;
  }
  else
  {
    if ( (v9 & 2) == 0 )
    {
      if ( (v9 & 4) == 0 )
        goto LABEL_4;
      HIDWORD(v61) = 2;
      goto LABEL_33;
    }
    HIDWORD(v61) = 1;
  }
  WORD2(v62) = v23;
  HIWORD(v62) = v24;
LABEL_33:
  if ( (v9 & 0x100) != 0 )
  {
    LODWORD(v62) = 0;
    goto LABEL_37;
  }
  if ( (v9 & 0x200) != 0 )
  {
    LODWORD(v62) = 1;
LABEL_37:
    v25 = *(_QWORD *)(v6 + 64);
    v8 = (__int64)(a3 + 28);
    v26 = *((_DWORD *)a3 + 3);
    v48 = v26;
    v55 = (__int64)(a3 + 28);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v27 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v27 = 1413772147;
      *(_QWORD *)(v27 + 8) = v8;
      *(_QWORD *)(v27 + 16) = v48;
      *(_QWORD *)(v27 + 24) = 0LL;
      v26 = v48;
      v22 = DWORD2(v61);
    }
    if ( !v26 || (v22 & 0xFFFFFFF9) != 0 || v22 == 6 )
    {
      USBPORT_EtwWriteHcData1(v6, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH, v9, (__int64)&v63, 24);
    }
    else
    {
      v51 = v26;
      USBPORT_EtwWriteHcData3(
        v6,
        &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH_DATA,
        0LL,
        (__int64)&v63,
        24,
        (__int64)&v51,
        2,
        (__int64)(a3 + 28),
        (unsigned __int16)v26);
    }
    SpinLock = (PKSPIN_LOCK)(v3 + 4696);
    v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
    v29 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, char *, unsigned int *, __int64, int, int, int *))(*(_QWORD *)(v3 + 1096) + 448LL))(
            *(_QWORD *)(v3 + 1088),
            &v61,
            a3 + 28,
            &v48,
            v57,
            v54,
            v53,
            &v49);
    v30 = v28;
    v31 = v29;
    v32 = SpinLock;
    KeReleaseSpinLock(SpinLock, v30);
    if ( v31 )
    {
      v50 = 6;
    }
    else
    {
      v34 = *((_DWORD *)a3 + 1);
      v35 = 0;
      v36 = v55;
      v37 = v59;
      do
      {
        USBPORT_Wait(v33, 0xAu);
        v35 += 10;
        if ( v34 )
        {
          USBPORT_Wait(v38, *((_DWORD *)a3 + 1));
          v34 = 0;
          v49 = -1073741819;
        }
        if ( v35 == 5000 )
          v49 = -1073741819;
        v39 = KeAcquireSpinLockRaiseToDpc(v32);
        v40 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, unsigned int *, __int64, int, int, int *))(v37[137] + 456LL))(
                v37[136],
                &v61,
                v36,
                &v48,
                v57,
                v54,
                v53,
                &v49);
        v41 = v39;
        v42 = v40;
        v32 = v37 + 587;
        KeReleaseSpinLock(v37 + 587, v41);
      }
      while ( v42 == 1 );
      v6 = v60;
      if ( v49 == -1073676288 )
      {
        v48 = 0;
        USBPORT_EtwWriteHcData1(v60, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_TIMEOUT, v43, (__int64)&v63, 24);
      }
      USBPORT_Wait(v33, 1u);
      v44 = v49;
      v14 = v48;
      v8 = v55;
      *((_DWORD *)a3 + 3) = v48;
      *((_DWORD *)a3 + 6) = v44;
      v45 = *(_QWORD *)(v6 + 64);
      HIDWORD(v64) = v44;
      if ( !*(_QWORD *)(v45 + 40) )
        goto LABEL_47;
      v46 = *(_QWORD *)(v45 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
      *(_DWORD *)v46 = 1162113907;
      *(_QWORD *)(v46 + 8) = v8;
      *(_QWORD *)(v46 + 16) = v48;
      *(_QWORD *)(v46 + 24) = a3;
    }
    v14 = v48;
LABEL_47:
    v5 = v56;
    goto LABEL_48;
  }
LABEL_4:
  v50 = 5;
LABEL_5:
  USBPORT_EtwWriteHcData1(v6, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH, v9, (__int64)&v63, 24);
  v14 = v48;
LABEL_48:
  if ( !v14 || ((DWORD2(v61) - 1) & 0xFFFFFFFD) != 0 )
  {
    USBPORT_EtwWriteHcData2(
      v6,
      &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_COMPLETE,
      v13,
      (__int64)&v63,
      24,
      (__int64)&v50);
  }
  else
  {
    v52[0] = v14;
    USBPORT_EtwWriteHcData3(
      v6,
      &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_COMPLETE_DATA,
      0LL,
      (__int64)&v63,
      24,
      (__int64)v52,
      2,
      v8,
      (unsigned __int16)v14);
  }
  result = v50;
  v5[1] = v50;
  return result;
}
