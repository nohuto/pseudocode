/*
 * XREFs of WfpAleAuthorizeSend
 * Callers:
 *     WfpAleConnectAcceptIndicate
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleGetTickCount
 *     AleReleaseEndpointLock
 *     IpNlpDereferenceNextHop
 *     IpNlpReferenceNextHop
 *     IppDereferenceInterface
 *     memset
 *     WfpAcquireSpinLock
 *     WfpAleAuditEvent
 *     WfpAleHandleSendCompletion
 *     WfpAleInsertEndpoint
 *     WfpAlepAuthorizeSend
 *     WfpAlepAuthTelemetry
 *     WfpReleaseSmallWriteLock
 *     WfpReportStatus
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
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
        KSPIN_LOCK **a19,
        __int64 a20)
{
  __int16 v22; // si
  int v23; // r15d
  __int16 v24; // r14
  unsigned int **v25; // rax
  int v26; // edx
  unsigned int *v27; // rax
  __int64 v28; // rax
  KSPIN_LOCK *v29; // rbx
  KSPIN_LOCK *v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  int v33; // ebx
  unsigned int *v34; // r12
  __int64 v36; // r15
  char v37; // bl
  __int64 v38; // rcx
  __int64 v39; // r10
  unsigned int *v40; // r12
  __int64 v41; // rax
  __int64 v42; // rax
  __int16 v43[4]; // [rsp+28h] [rbp-148h]
  __int64 v44; // [rsp+38h] [rbp-138h]
  char v45[8]; // [rsp+40h] [rbp-130h]
  _BYTE v46[15]; // [rsp+F1h] [rbp-7Fh] BYREF
  int v47; // [rsp+100h] [rbp-70h]
  __int64 v48; // [rsp+108h] [rbp-68h]
  __int64 v49; // [rsp+110h] [rbp-60h] BYREF
  unsigned __int16 *TickCount; // [rsp+118h] [rbp-58h]
  __int64 v51; // [rsp+120h] [rbp-50h]
  int v52; // [rsp+128h] [rbp-48h]
  int v53; // [rsp+12Ch] [rbp-44h]
  int v54; // [rsp+130h] [rbp-40h]
  int v55; // [rsp+134h] [rbp-3Ch]
  __int64 v56; // [rsp+138h] [rbp-38h]
  PVOID P; // [rsp+140h] [rbp-30h]
  PVOID Context; // [rsp+148h] [rbp-28h]
  __int128 v59; // [rsp+150h] [rbp-20h] BYREF
  __int128 v60; // [rsp+160h] [rbp-10h] BYREF
  __int64 v61; // [rsp+170h] [rbp+0h]
  __int64 v62; // [rsp+178h] [rbp+8h]
  __int64 v63; // [rsp+180h] [rbp+10h]
  _DWORD *v64; // [rsp+188h] [rbp+18h]
  _KLOCK_QUEUE_HANDLE v65; // [rsp+190h] [rbp+20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+38h] BYREF
  __int64 v67[44]; // [rsp+1C0h] [rbp+50h] BYREF
  __int64 v68[2]; // [rsp+320h] [rbp+1B0h] BYREF
  __int64 v69[2]; // [rsp+330h] [rbp+1C0h]
  __int64 v70; // [rsp+340h] [rbp+1D0h]

  v22 = a5;
  v23 = a3;
  v24 = a7;
  *(_QWORD *)&v46[7] = a6;
  Context = a9;
  v52 = a10;
  v54 = a13;
  v53 = a14;
  P = a15;
  v63 = a16;
  v62 = a17;
  v64 = a18;
  v51 = a8;
  v56 = a20;
  v48 = a4;
  v55 = a3;
  v61 = a12;
  DWORD1(v60) = 0;
  DWORD1(v59) = 0;
  HIDWORD(v68[0]) = 0;
  v46[0] = 0;
  v49 = 0LL;
  TickCount = (unsigned __int16 *)AleGetTickCount(dword_140229580 != 0);
  memset(v67, 0, 0x158uLL);
  v67[27] = v48;
  HIDWORD(v67[1]) = 4;
  v67[2] = 0LL;
  v67[5] = 0LL;
  v67[4] = 0LL;
  LOWORD(v67[28]) = a5;
  if ( a2 == 2 )
  {
    *(_DWORD *)((char *)&v67[28] + 2) = **(_DWORD **)&v46[7];
  }
  else
  {
    *(_OWORD *)((char *)&v67[28] + 2) = **(_OWORD **)&v46[7];
  }
  WORD1(v67[30]) = a7;
  if ( v51 )
  {
    *(__int64 *)((char *)&v67[30] + 4) = *(_QWORD *)v51;
  }
  v67[32] = (__int64)Context;
  if ( _InterlockedIncrement64((volatile signed __int64 *)Context + 19) <= 1 )
  {
    __fastfail(0xEu);
  }
  v67[34] = (__int64)P;
  IpNlpReferenceNextHop((unsigned int *)P);
  LODWORD(v67[33]) = v52;
  v67[9] = (__int64)TickCount;
  v67[3] = (__int64)WfpAlepAuthorizeSendCompletion;
  v67[40] = a12;
  LOBYTE(v67[41]) = 0;
  LOBYTE(v67[10]) = 1;
  v25 = *(unsigned int ***)(v48 + 16);
  if ( a2 == 2 )
  {
    v47 = 48;
    v67[7] = (__int64)&dword_14022C48C;
    v26 = 3;
    LODWORD(v60) = 3;
    v67[6] = (__int64)&dword_14022C490;
    v67[8] = (__int64)&dword_14022C488;
    v27 = *v25;
    TickCount = (unsigned __int16 *)&unk_1401E3660;
    DWORD2(v60) = _byteswap_ulong(*v27);
    DWORD2(v59) = _byteswap_ulong(**(_DWORD **)&v46[7]);
  }
  else
  {
    v26 = 11;
    LOWORD(v47) = 50;
    v67[7] = (__int64)&dword_14022C4B0;
    v67[6] = (__int64)&dword_14022C4B4;
    v67[8] = (__int64)&dword_14022C4AC;
    LODWORD(v60) = 11;
    *((_QWORD *)&v60 + 1) = *v25;
    *((_QWORD *)&v59 + 1) = *(_QWORD *)&v46[7];
    TickCount = (unsigned __int16 *)&unk_1401E36B4;
  }
  LODWORD(v59) = v26;
  WfpAleInsertEndpoint(SpinLock);
  v70 = 0LL;
  v28 = *(_QWORD *)(v48 + 8);
  *(_OWORD *)v68 = 0LL;
  *(_OWORD *)v69 = 0LL;
  TickCount = (unsigned __int16 *)WfpAlepAuthorizeSend(
                                    (PKSPIN_LOCK)SpinLock,
                                    v47,
                                    TickCount,
                                    a2,
                                    v23,
                                    v48,
                                    &v60,
                                    a5,
                                    *(_BYTE *)(v48 + 24),
                                    *(_QWORD *)(v28 + 16),
                                    *(__int64 *)&v46[7],
                                    &v59,
                                    a7,
                                    v51,
                                    (int **)Context,
                                    v52,
                                    a11,
                                    a12,
                                    (__int64)v67,
                                    v54,
                                    v53,
                                    (__int64)P,
                                    v63,
                                    v62,
                                    v68,
                                    a19,
                                    v56,
                                    (__int64)v46,
                                    (__int64)&v49 + 4,
                                    &v49);
  *v64 = v70;
  v46[1] = BYTE1(v67[10]);
  if ( BYTE1(v67[10]) )
  {
    goto LABEL_12;
  }
  if ( !*a19 || *(_BYTE *)v56 || ((*a19)[6] & 0x8000) == 0 )
  {
    if ( TickCount )
    {
      goto LABEL_17;
    }
LABEL_12:
    v29 = *a19;
    if ( !*a19 )
    {
      goto LABEL_17;
    }
    v30 = *a19;
    memset(&v65, 0, sizeof(v65));
    AleAcquireEndpointLockEx(v30, &v65, (__int64)"WfpAleAuthorizeSend");
    if ( (*(_DWORD *)(SpinLock + 48) & 0x10) != 0
      || (v31 = *(_DWORD *)(SpinLock + 40), v31 == 17)
      || v31 == 1
      || v31 == 58
      || (*(_DWORD *)(SpinLock + 52) & 0x2000) == 0 )
    {
      v32 = v61;
      if ( !v61 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      v32 = v61;
    }
    _InterlockedOr((volatile signed __int32 *)*a19 + 13, 0x2000u);
    if ( v32 && (v56 || !(*a19)[56]) && *((_DWORD *)v29 + 10) == 6 && (v29[6] & 0x10) == 0 )
    {
      (*a19)[56] = v32;
      _InterlockedIncrement((volatile signed __int32 *)(v32 + 496));
    }
LABEL_16:
    AleReleaseEndpointLock((__int64)*a19, &v65);
    _InterlockedOr((volatile signed __int32 *)v29 + 13, 0x80u);
    if ( v46[1] && !v46[0] )
    {
      v36 = v67[42];
      memset(&LockHandle, 0, sizeof(LockHandle));
      WfpAcquireSpinLock((PKSPIN_LOCK)v67[42], &LockHandle);
      v37 = *(_BYTE *)(v36 + 328);
      *(_QWORD *)(v36 + 16) = *a19;
      WfpReleaseSmallWriteLock(v38, &LockHandle);
      if ( v37 )
      {
        WfpAleHandleSendCompletion(v36, *(_QWORD *)(v36 + 16));
        return 259;
      }
      v23 = v55;
    }
LABEL_17:
    v33 = (int)TickCount;
    if ( !v46[1] )
    {
      goto LABEL_18;
    }
    return 259;
  }
  v33 = -1073741790;
LABEL_18:
  WfpAlepAuthTelemetry((__int64)v67, 0LL, 0, 5);
  if ( LODWORD(v68[0]) == 4097 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v67[7]);
    v39 = v48;
    if ( *(_DWORD *)(v48 + 24) == 1 )
    {
      if ( a2 == 2 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
        {
          v40 = *(unsigned int **)&v46[7];
          if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
          {
            goto LABEL_65;
          }
          *(_DWORD *)v45 = *(_DWORD *)(SpinLock + 40);
          LODWORD(v44) = (unsigned __int16)__ROR2__(a7, 8);
          *(_DWORD *)v43 = (unsigned __int16)__ROR2__(a5, 8);
          WPP_SF_S_IPV4_d_IPV4_dd(
            WPP_GLOBAL_Control->Logger,
            0xEu,
            (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
            *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
            **(_QWORD **)(v48 + 16),
            *(_QWORD *)v43,
            *(_QWORD *)&v46[7],
            v44,
            *(_QWORD *)v45);
          goto LABEL_59;
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        v40 = *(unsigned int **)&v46[7];
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          *(_DWORD *)v45 = *(_DWORD *)(SpinLock + 40);
          LODWORD(v44) = (unsigned __int16)__ROR2__(a7, 8);
          *(_DWORD *)v43 = (unsigned __int16)__ROR2__(a5, 8);
          WPP_SF_S_IPV6_d_IPV6_dd(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
            *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
            **(_QWORD **)(v48 + 16),
            *(_QWORD *)v43,
            *(_QWORD *)&v46[7],
            v44,
            *(_QWORD *)v45);
LABEL_59:
          v39 = v48;
        }
LABEL_65:
        if ( HIBYTE(auditInformation) )
        {
          if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
          {
            v41 = v51;
            v24 = __ROR2__(*(unsigned __int8 *)(v51 + 5), 8);
          }
          else
          {
            v41 = v51;
          }
          if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
          {
            v22 = __ROR2__(*(unsigned __int8 *)(v41 + 4), 8);
          }
          WfpAleAuditEvent(
            5157,
            16,
            v47,
            *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
            *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
            a2,
            v39,
            v22,
            v40,
            v24,
            *(_WORD *)(SpinLock + 40),
            *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
            0LL,
            0LL,
            (void *)v69[0],
            v68[0],
            SHIDWORD(v49),
            v49,
            a11);
        }
        goto LABEL_24;
      }
    }
    v40 = *(unsigned int **)&v46[7];
    goto LABEL_65;
  }
  if ( a2 == 2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 6u )
    {
      v34 = *(unsigned int **)&v46[7];
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        *(_DWORD *)v45 = *(_DWORD *)(SpinLock + 40);
        LODWORD(v44) = (unsigned __int16)__ROR2__(a7, 8);
        *(_DWORD *)v43 = (unsigned __int16)__ROR2__(a5, 8);
        WPP_SF_S_IPV4_d_IPV4_dd(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
          *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
          **(_QWORD **)(v48 + 16),
          *(_QWORD *)v43,
          *(_QWORD *)&v46[7],
          v44,
          *(_QWORD *)v45);
      }
      goto LABEL_23;
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 6u )
  {
    v34 = *(unsigned int **)&v46[7];
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      *(_DWORD *)v45 = *(_DWORD *)(SpinLock + 40);
      LODWORD(v44) = (unsigned __int16)__ROR2__(a7, 8);
      *(_DWORD *)v43 = (unsigned __int16)__ROR2__(a5, 8);
      WPP_SF_S_IPV6_d_IPV6_dd(
        WPP_GLOBAL_Control->Logger,
        0x11u,
        (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
        *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
        **(_QWORD **)(v48 + 16),
        *(_QWORD *)v43,
        *(_QWORD *)&v46[7],
        v44,
        *(_QWORD *)v45);
    }
    goto LABEL_23;
  }
  v34 = *(unsigned int **)&v46[7];
LABEL_23:
  if ( (_BYTE)auditInformation )
  {
    if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
    {
      v42 = v51;
      v24 = __ROR2__(*(unsigned __int8 *)(v51 + 5), 8);
    }
    else
    {
      v42 = v51;
    }
    if ( a2 == 2 && v23 == 1 || a2 == 23 && v23 == 58 )
    {
      v22 = __ROR2__(*(unsigned __int8 *)(v42 + 4), 8);
    }
    WfpAleAuditEvent(
      5156,
      8,
      v47,
      *(const wchar_t **)(*(_QWORD *)(SpinLock + 480) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 480) + 10LL),
      a2,
      v48,
      v22,
      v34,
      v24,
      *(_WORD *)(SpinLock + 40),
      *(_QWORD *)(*(_QWORD *)(SpinLock + 480) + 32LL),
      0LL,
      0LL,
      (void *)v69[0],
      v68[0],
      SHIDWORD(v49),
      v49,
      a11);
  }
LABEL_24:
  IpNlpDereferenceNextHop((volatile signed __int64 *)P);
  IppDereferenceInterface(Context);
  if ( v33 < 0 )
  {
    WfpReportStatus(v33, "WfpAleAuthorizeSend", 2962LL);
  }
  return (unsigned int)v33;
}
