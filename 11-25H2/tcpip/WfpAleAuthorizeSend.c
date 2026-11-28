/*
 * XREFs of WfpAleAuthorizeSend @ 0x14006F8C4
 * Callers:
 *     WfpAleConnectAcceptIndicate @ 0x14006EDA0 (WfpAleConnectAcceptIndicate.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 *     WfpAleInsertEndpoint @ 0x140055308 (WfpAleInsertEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 *     WfpAlepAuthTelemetry @ 0x140074E28 (WfpAlepAuthTelemetry.c)
 *     AleGetTickCount @ 0x140074F50 (AleGetTickCount.c)
 *     IpNlpReferenceNextHop @ 0x1400ABEF0 (IpNlpReferenceNextHop.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     WfpAleHandleSendCompletion @ 0x1400C09F4 (WfpAleHandleSendCompletion.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x14013264C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x140160B54 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAuditEvent @ 0x14016A0B0 (WfpAleAuditEvent.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeSend(
        __int64 SpinLock,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        void *a9,
        int a10,
        char a11,
        __int64 a12,
        int a13,
        int a14,
        void *a15,
        __int64 a16,
        __int64 a17,
        _DWORD *a18,
        __int64 *a19,
        __int64 a20)
{
  __int16 v22; // si
  int v23; // r15d
  __int16 v24; // r14
  unsigned int **v25; // rax
  int v26; // edx
  unsigned int *v27; // rax
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // rbx
  KSPIN_LOCK *v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  int v34; // ebx
  __int64 v35; // r12
  __int64 v37; // r15
  char v38; // bl
  __int64 v39; // rcx
  __int64 v40; // r10
  __int64 v41; // r12
  __int64 v42; // rax
  __int64 v43; // rax
  _BYTE v44[15]; // [rsp+F1h] [rbp-7Fh] BYREF
  int v45; // [rsp+100h] [rbp-70h]
  __int64 v46; // [rsp+108h] [rbp-68h]
  __int64 v47; // [rsp+110h] [rbp-60h] BYREF
  void *TickCount; // [rsp+118h] [rbp-58h]
  __int64 v49; // [rsp+120h] [rbp-50h]
  int v50; // [rsp+128h] [rbp-48h]
  int v51; // [rsp+12Ch] [rbp-44h]
  int v52; // [rsp+130h] [rbp-40h]
  int v53; // [rsp+134h] [rbp-3Ch]
  __int64 v54; // [rsp+138h] [rbp-38h]
  PVOID P; // [rsp+140h] [rbp-30h]
  PVOID Context; // [rsp+148h] [rbp-28h]
  __int64 v57; // [rsp+150h] [rbp-20h] BYREF
  __int64 v58; // [rsp+158h] [rbp-18h]
  __int64 v59; // [rsp+160h] [rbp-10h] BYREF
  unsigned int *v60; // [rsp+168h] [rbp-8h]
  __int64 v61; // [rsp+170h] [rbp+0h]
  __int64 v62; // [rsp+178h] [rbp+8h]
  __int64 v63; // [rsp+180h] [rbp+10h]
  _DWORD *v64; // [rsp+188h] [rbp+18h]
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+190h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+38h] BYREF
  __int64 v67[44]; // [rsp+1C0h] [rbp+50h] BYREF
  __int64 v68[2]; // [rsp+320h] [rbp+1B0h] BYREF
  __int64 v69[2]; // [rsp+330h] [rbp+1C0h]
  __int64 v70; // [rsp+340h] [rbp+1D0h]

  v22 = a5;
  v23 = a3;
  v24 = a7;
  *(_QWORD *)&v44[7] = a6;
  Context = a9;
  v50 = a10;
  v52 = a13;
  v51 = a14;
  P = a15;
  v63 = a16;
  v62 = a17;
  v64 = a18;
  v49 = a8;
  v54 = a20;
  v46 = a4;
  v53 = a3;
  v61 = a12;
  HIDWORD(v59) = 0;
  HIDWORD(v57) = 0;
  HIDWORD(v68[0]) = 0;
  v44[0] = 0;
  v47 = 0LL;
  TickCount = (void *)AleGetTickCount(dword_140229548 != 0);
  memset(v67, 0, 0x158uLL);
  v67[27] = v46;
  HIDWORD(v67[1]) = 4;
  v67[2] = 0LL;
  v67[5] = 0LL;
  v67[4] = 0LL;
  LOWORD(v67[28]) = a5;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v67[28] + 2) = **(_DWORD **)&v44[7];
  else
    *(_OWORD *)((char *)&v67[28] + 2) = **(_OWORD **)&v44[7];
  WORD1(v67[30]) = a7;
  if ( v49 )
    *(__int64 *)((char *)&v67[30] + 4) = *(_QWORD *)v49;
  v67[32] = (__int64)Context;
  if ( _InterlockedIncrement64((volatile signed __int64 *)Context + 19) <= 1 )
    __fastfail(0xEu);
  v67[34] = (__int64)P;
  IpNlpReferenceNextHop(P);
  LODWORD(v67[33]) = v50;
  v67[9] = (__int64)TickCount;
  v67[3] = (__int64)WfpAlepAuthorizeSendCompletion;
  v67[40] = a12;
  LOBYTE(v67[41]) = 0;
  LOBYTE(v67[10]) = 1;
  v25 = *(unsigned int ***)(v46 + 16);
  if ( a2 == 2 )
  {
    v45 = 48;
    v67[7] = (__int64)&dword_14022C47C;
    v26 = 3;
    LODWORD(v59) = 3;
    v67[6] = (__int64)&dword_14022C480;
    v67[8] = (__int64)&dword_14022C478;
    v27 = *v25;
    TickCount = &unk_1401E3600;
    LODWORD(v60) = _byteswap_ulong(*v27);
    LODWORD(v58) = _byteswap_ulong(**(_DWORD **)&v44[7]);
  }
  else
  {
    v26 = 11;
    LOWORD(v45) = 50;
    v67[7] = (__int64)&dword_14022C4A0;
    v67[6] = (__int64)&dword_14022C4A4;
    v67[8] = (__int64)&dword_14022C49C;
    LODWORD(v59) = 11;
    v60 = *v25;
    v58 = *(_QWORD *)&v44[7];
    TickCount = &unk_1401E3654;
  }
  LODWORD(v57) = v26;
  WfpAleInsertEndpoint(SpinLock);
  v70 = 0LL;
  v28 = *(_QWORD *)(v46 + 8);
  *(_OWORD *)v68 = 0LL;
  *(_OWORD *)v69 = 0LL;
  TickCount = (void *)WfpAlepAuthorizeSend(
                        (PKSPIN_LOCK)SpinLock,
                        v23,
                        v46,
                        (__int64)&v59,
                        a5,
                        *(_BYTE *)(v46 + 24),
                        *(_QWORD *)(v28 + 16),
                        *(__int64 *)&v44[7],
                        (__int64)&v57,
                        a7,
                        v49,
                        (__int64)Context,
                        v50,
                        a11,
                        a12,
                        (__int64)v67,
                        v52,
                        v51,
                        (__int64)P,
                        v63,
                        v62,
                        (__int64)v68,
                        (__int64)a19,
                        v54,
                        (__int64)v44,
                        (__int64)&v47 + 4,
                        (__int64)&v47);
  *v64 = v70;
  v44[1] = BYTE1(v67[10]);
  if ( BYTE1(v67[10]) )
    goto LABEL_12;
  if ( !*a19 || *(_BYTE *)v54 || (*(_DWORD *)(*a19 + 48) & 0x8000) == 0 )
  {
    if ( TickCount )
      goto LABEL_17;
LABEL_12:
    v30 = *a19;
    if ( !*a19 )
      goto LABEL_17;
    v31 = (KSPIN_LOCK *)*a19;
    memset(&v65, 0, sizeof(v65));
    AleAcquireEndpointLockEx(v31, &v65, (__int64)"WfpAleAuthorizeSend");
    if ( (*(_DWORD *)(SpinLock + 48) & 0x10) != 0
      || (v32 = *(_DWORD *)(SpinLock + 40), v32 == 17)
      || v32 == 1
      || v32 == 58
      || (*(_DWORD *)(SpinLock + 52) & 0x2000) == 0 )
    {
      v33 = v61;
      if ( !v61 )
        goto LABEL_16;
    }
    else
    {
      v33 = v61;
    }
    _InterlockedOr((volatile signed __int32 *)(*a19 + 52), 0x2000u);
    if ( v33 && (v54 || !*(_QWORD *)(*a19 + 448)) && *(_DWORD *)(v30 + 40) == 6 && (*(_DWORD *)(v30 + 48) & 0x10) == 0 )
    {
      *(_QWORD *)(*a19 + 448) = v33;
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 496));
    }
LABEL_16:
    AleReleaseEndpointLock(*a19, &v65);
    _InterlockedOr((volatile signed __int32 *)(v30 + 52), 0x80u);
    if ( v44[1] && !v44[0] )
    {
      v37 = v67[42];
      memset(&LockHandle, 0, sizeof(LockHandle));
      WfpAcquireSpinLock((PKSPIN_LOCK)v67[42], &LockHandle);
      v38 = *(_BYTE *)(v37 + 328);
      *(_QWORD *)(v37 + 16) = *a19;
      WfpReleaseSmallWriteLock(v39, &LockHandle);
      if ( v38 )
      {
        WfpAleHandleSendCompletion(v37, *(_QWORD *)(v37 + 16));
        return 259;
      }
      v23 = v53;
    }
LABEL_17:
    v34 = (int)TickCount;
    if ( !v44[1] )
      goto LABEL_18;
    return 259;
  }
  v34 = -1073741790;
LABEL_18:
  LOBYTE(v29) = 5;
  WfpAlepAuthTelemetry(v67, 0LL, 0LL, v29);
  if ( LODWORD(v68[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v67[7]);
    v40 = v46;
    if ( *(_DWORD *)(v46 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v41 = *(_QWORD *)&v44[7];
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
            goto LABEL_65;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            14,
            (unsigned int)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
            *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 16LL),
            **(_QWORD **)(v46 + 16),
            __ROR2__(a5, 8),
            *(__int64 *)&v44[7],
            __ROR2__(a7, 8),
            *(_DWORD *)(SpinLock + 40));
          goto LABEL_59;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v41 = *(_QWORD *)&v44[7];
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
            *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 16LL),
            **(_QWORD **)(v46 + 16),
            __ROR2__(a5, 8),
            *(__int64 *)&v44[7],
            __ROR2__(a7, 8),
            *(_DWORD *)(SpinLock + 40));
LABEL_59:
          v40 = v46;
        }
LABEL_65:
        if ( HIBYTE(auditInformation) )
        {
          if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
          {
            v42 = v49;
            v24 = __ROR2__(*(unsigned __int8 *)(v49 + 5), 8);
          }
          else
          {
            v42 = v49;
          }
          if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
            v22 = __ROR2__(*(unsigned __int8 *)(v42 + 4), 8);
          WfpAleAuditEvent(
            5157,
            16,
            (unsigned __int16)v45,
            *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 16LL),
            *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
            a2,
            v40,
            v22,
            v41,
            v24,
            *(_WORD *)(SpinLock + 40),
            *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
            0LL,
            0LL,
            v69[0],
            v68[0],
            SHIDWORD(v47),
            v47,
            a11);
        }
        goto LABEL_24;
      }
    }
    v41 = *(_QWORD *)&v44[7];
    goto LABEL_65;
  }
  if ( a2 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
    {
      v35 = *(_QWORD *)&v44[7];
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16,
          (unsigned int)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
          *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 16LL),
          **(_QWORD **)(v46 + 16),
          __ROR2__(a5, 8),
          *(__int64 *)&v44[7],
          __ROR2__(a7, 8),
          *(_DWORD *)(SpinLock + 40));
      goto LABEL_23;
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
  {
    v35 = *(_QWORD *)&v44[7];
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      WPP_SF_S_IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17,
        (unsigned int)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
        *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 16LL),
        **(_QWORD **)(v46 + 16),
        __ROR2__(a5, 8),
        *(__int64 *)&v44[7],
        __ROR2__(a7, 8),
        *(_DWORD *)(SpinLock + 40));
    goto LABEL_23;
  }
  v35 = *(_QWORD *)&v44[7];
LABEL_23:
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
    {
      v43 = v49;
      v24 = __ROR2__(*(unsigned __int8 *)(v49 + 5), 8);
    }
    else
    {
      v43 = v49;
    }
    if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
      v22 = __ROR2__(*(unsigned __int8 *)(v43 + 4), 8);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v45,
      *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
      a2,
      v46,
      v22,
      v35,
      v24,
      *(_WORD *)(SpinLock + 40),
      *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
      0LL,
      0LL,
      v69[0],
      v68[0],
      SHIDWORD(v47),
      v47,
      a11);
  }
LABEL_24:
  IpNlpDereferenceNextHop((volatile signed __int64 *)P);
  IppDereferenceInterface(Context);
  if ( v34 < 0 )
    WfpReportStatus((unsigned int)v34, "WfpAleAuthorizeSend", 2962LL);
  return (unsigned int)v34;
}
