/*
 * XREFs of Isoch_RetrieveNextStage
 * Callers:
 *     Isoch_MappingLoop
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SecureUSBDeviceFirmwareHashCheck__private_ReportDeviceUsage
 *     Isoch_GetPacketLength
 *     Isoch_Stage_Acquire
 *     Isoch_Transfer_Complete
 *     Isoch_Transfer_CompleteCancelable
 *     Isoch_Transfer_PrepareForCompletion
 *     Isoch_TransferData_Initialize
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_DDqd
 *     WPP_RECORDER_SF_DDqDDDD
 *     WPP_RECORDER_SF_DDqq
 */

_BOOL8 __fastcall Isoch_RetrieveNextStage(__int64 a1)
{
  __int16 v1; // si
  KSPIN_LOCK *v2; // r15
  int v4; // edi
  KIRQL v5; // al
  bool v6; // zf
  __int64 v7; // rbp
  int v8; // eax
  int v9; // r12d
  __int64 v10; // rdi
  _DWORD *v11; // r14
  __int64 v12; // r10
  signed __int64 v13; // rdx
  unsigned int v14; // r9d
  unsigned int v15; // r8d
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rtt
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ebp
  unsigned int v21; // edx
  unsigned int v22; // ecx
  unsigned int v23; // edx
  __int64 v24; // rax
  __int64 v25; // r10
  signed __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // r8
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rtt
  int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // ebp
  int v34; // edx
  __int64 *v35; // r14
  __int64 v36; // rdi
  int v37; // ebp
  __int64 v38; // r10
  unsigned int v39; // r11d
  signed __int64 v40; // rdx
  unsigned int v41; // r9d
  __int64 v42; // r8
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rtt
  int v45; // eax
  unsigned int v46; // ecx
  unsigned int v47; // edi
  unsigned int v48; // ecx
  __int64 *v49; // r14
  unsigned int v50; // r12d
  unsigned int v51; // r13d
  unsigned int v52; // ebp
  unsigned int v53; // r11d
  __int64 v54; // r8
  char v55; // dl
  unsigned int v56; // r9d
  int v57; // ecx
  __int64 v58; // r8
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 **v61; // rdx
  __int64 v62; // rcx
  unsigned int v63; // ecx
  __int64 v64; // r12
  __int64 v65; // r10
  signed __int64 v66; // rdx
  unsigned int v67; // r9d
  unsigned int v68; // r8d
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rtt
  int v71; // eax
  unsigned int v72; // ecx
  unsigned int v73; // r14d
  unsigned int v74; // r8d
  unsigned int v75; // r11d
  unsigned int v76; // eax
  unsigned int v77; // edi
  unsigned int v78; // r15d
  __int64 *v79; // rbp
  int v80; // r8d
  unsigned int v82; // eax
  unsigned int v83; // eax
  __int64 v84; // rax
  __int64 v85; // r8
  __int64 v86; // rax
  __int64 v87; // rcx
  unsigned int v88; // eax
  unsigned int v89; // eax
  KIRQL v90; // di
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rdi
  unsigned int i; // r15d
  __int64 v99; // rcx
  unsigned int v100; // r15d
  unsigned int v101; // r13d
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  __int64 v107; // [rsp+28h] [rbp-A0h]
  __int64 v108; // [rsp+30h] [rbp-98h]
  char v109[8]; // [rsp+38h] [rbp-90h]
  char v110[8]; // [rsp+40h] [rbp-88h]
  __int64 *v111; // [rsp+68h] [rbp-60h] BYREF
  char v112[8]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v113; // [rsp+78h] [rbp-50h]
  unsigned int v114; // [rsp+D0h] [rbp+8h]
  unsigned int v115; // [rsp+D0h] [rbp+8h]
  unsigned int v116; // [rsp+D8h] [rbp+10h]
  unsigned int v117; // [rsp+D8h] [rbp+10h]
  unsigned int v118; // [rsp+E0h] [rbp+18h]
  __int64 v119; // [rsp+E8h] [rbp+20h]

  v1 = 0;
  v2 = (KSPIN_LOCK *)(a1 + 96);
  *(_QWORD *)(a1 + 376) = 0LL;
  v4 = -1073741823;
  v111 = 0LL;
  *(_QWORD *)v112 = 0LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v6 = *(_DWORD *)(a1 + 384) == 5;
  *(_BYTE *)(a1 + 104) = v5;
  if ( v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        5u,
        0xEu,
        0x35u,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
        5);
    }
    goto LABEL_89;
  }
  if ( *(_QWORD *)(a1 + 392) == a1 + 392 )
  {
    goto LABEL_5;
  }
  v6 = *(_DWORD *)(a1 + 344) == 3;
  v7 = *(_QWORD *)(a1 + 400);
  v111 = (__int64 *)v7;
  if ( v6 )
  {
    if ( *(_DWORD *)(v7 + 112) == *(_DWORD *)(v7 + 116) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          2u,
          0xEu,
          0x36u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      }
      Isoch_Transfer_CompleteCancelable(a1, (__int64 *)v7, -1, -1073737728, 0, 0);
      goto LABEL_5;
    }
    *(_DWORD *)(v7 + 108) = *(_DWORD *)(v7 + 96) - *(_DWORD *)(v7 + 104);
    goto LABEL_89;
  }
  if ( (unsigned int)(*(_DWORD *)(v7 + 104) + *(_DWORD *)(v7 + 108)) < *(_DWORD *)(v7 + 96) )
  {
    v63 = *(_DWORD *)(a1 + 364);
    v64 = (unsigned int)(*(_DWORD *)(v7 + 108) + *(_DWORD *)(v7 + 104));
    v65 = *(_QWORD *)(a1 + 40);
    v113 = *(_QWORD *)(v7 + 48);
    v115 = *(_DWORD *)(v113 + 128) + ((unsigned int)v64 + v63 - 1) / v63;
    v66 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v65 + 844)) / 10000;
    v67 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v65 + 88) + 40LL) + 2) >> 3;
    v68 = v67 & 0x7FF;
    _m_prefetchw((const void *)(v65 + 832));
    v69 = *(_QWORD *)(v65 + 832);
    do
    {
      v70 = v69;
      v69 = _InterlockedCompareExchange64((volatile signed __int64 *)(v65 + 832), v69, v69);
    }
    while ( v70 != v69 );
    v71 = v66 + ((_DWORD)v69 << 11) - (v69 >> 21);
    v72 = v71 & 0x7FF;
    v73 = v71 ^ ((unsigned __int16)v67 ^ (unsigned __int16)v71) & 0x7FF;
    if ( v72 < v68 )
    {
      v83 = v73 - 2048;
      if ( v68 - v72 <= 0x400 )
      {
        v83 = v73;
      }
      v73 = v83;
    }
    else if ( v72 - v68 > 0x400 )
    {
      v73 += 2048;
    }
    _InterlockedExchange64(
      (volatile __int64 *)(v65 + 832),
      ((unsigned __int64)v73 >> 11) | ((v66 - (v73 & 0x7FF)) << 21));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(v65 + 72),
        5u,
        4u,
        0xD9u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v73);
    }
    v74 = *(_DWORD *)(a1 + 364);
    v75 = (v74 + *(_DWORD *)(v7 + 96) - (_DWORD)v64 - 1) / v74;
    if ( v75 )
    {
      v76 = v115;
      v77 = 0;
      v117 = 0;
      v78 = v115 - v73;
      do
      {
        if ( v77 + v76 > v73 )
        {
          if ( v78 + v77 < 0x7FFFFFFF )
          {
            break;
          }
          v76 = v115;
        }
        if ( v74 )
        {
          v97 = v113;
          for ( i = 0; i < v74; ++i )
          {
            *(_DWORD *)(v97 + 12 * v64 + 148) = -1073414144;
            *(_DWORD *)(v7 + 92) += Isoch_GetPacketLength(v7, v64);
            v64 = (unsigned int)(v64 + 1);
            ++*(_DWORD *)(v7 + 108);
            v74 = *(_DWORD *)(a1 + 364);
          }
          v78 = v115 - v73;
          v77 = v117;
          v76 = v115;
        }
        v117 = ++v77;
      }
      while ( v77 < v75 );
      v4 = -1073741823;
      v2 = (KSPIN_LOCK *)(a1 + 96);
    }
    v79 = v111;
    v80 = *((_DWORD *)v111 + 24);
    if ( *(_DWORD *)(v111[6] + 12LL * (unsigned int)(v80 - 1) + 148) != -1073414144 )
    {
      v84 = Isoch_Stage_Acquire((__int64)v111);
      *(_QWORD *)(a1 + 376) = v84;
      if ( v84 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
          WPP_RECORDER_SF_DDqq(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            4u,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
            0x38u,
            (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
            v107,
            *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
            v79[3],
            v84);
        }
        v4 = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_DDi(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          5u,
          v85,
          0x39u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          v107,
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
          v79[3]);
      }
      goto LABEL_89;
    }
    if ( *((_DWORD *)v111 + 28) == *((_DWORD *)v111 + 29) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          5u,
          0xEu,
          0x37u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          v107,
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      }
      Isoch_Transfer_CompleteCancelable(a1, v111, 0, 0, 1, 1);
      goto LABEL_5;
    }
    *((_DWORD *)v111 + 27) = v80 - *((_DWORD *)v111 + 26);
LABEL_89:
    KeReleaseSpinLock(v2, *(_BYTE *)(a1 + 104));
    return v4 >= 0;
  }
LABEL_5:
  KeReleaseSpinLock(v2, *(_BYTE *)(a1 + 104));
  while ( 1 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, char *))(WdfFunctions_01033 + 1264))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 72),
           v112);
    if ( v4 < 0 )
    {
      break;
    }
    v8 = Isoch_TransferData_Initialize(a1, *(__int64 *)v112, (__int64 *)&v111);
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v99 = *(_QWORD *)(a1 + 56);
        *(_DWORD *)v110 = v8;
        LODWORD(v108) = *(_DWORD *)(v99 + 160);
        LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_DDqd(
          *(PVOID *)(v99 + 88),
          2u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          0x3Cu,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          v107,
          v108,
          *(_QWORD *)v112,
          *(_QWORD *)v110);
      }
      Isoch_Transfer_Complete(a1, (__int64)v111, -1, 3221229568LL, 0);
    }
    else
    {
      v9 = 0;
      v10 = v111[6];
      if ( *(_WORD *)(v10 + 2) == 56 )
      {
LABEL_9:
        v11 = (_DWORD *)(v10 + 36);
      }
      else
      {
        switch ( *(_WORD *)(v10 + 2) )
        {
          case '9':
          case ':':
            v11 = (_DWORD *)(v10 + 52);
            break;
          default:
            goto LABEL_9;
        }
      }
      if ( (*(_DWORD *)(v10 + 32) & 4) != 0 )
      {
        v12 = *(_QWORD *)(a1 + 40);
        v13 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v12 + 844)) / 10000;
        v14 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v12 + 88) + 40LL) + 1) >> 3;
        v15 = v14 & 0x7FF;
        _m_prefetchw((const void *)(v12 + 832));
        v16 = *(_QWORD *)(v12 + 832);
        do
        {
          v17 = v16;
          v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 832), v16, v16);
        }
        while ( v17 != v16 );
        v18 = v13 + ((_DWORD)v16 << 11) - (v16 >> 21);
        v19 = v18 & 0x7FF;
        v20 = v18 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v18) & 0x7FF;
        if ( v19 < v15 )
        {
          v89 = v20 - 2048;
          if ( v15 - v19 <= 0x400 )
          {
            v89 = v20;
          }
          v20 = v89;
        }
        else if ( v19 - v15 > 0x400 )
        {
          v20 += 2048;
        }
        _InterlockedExchange64(
          (volatile __int64 *)(v12 + 832),
          ((unsigned __int64)v20 >> 11) | ((v13 - (v20 & 0x7FF)) << 21));
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v107) = v20;
          WPP_RECORDER_SF_D(
            *(PVOID *)(v12 + 72),
            5u,
            4u,
            0xD9u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            v107);
        }
        if ( *(_BYTE *)(a1 + 342)
          || ((v21 = *(_DWORD *)(a1 + 368),
               *(_DWORD *)(v10 + 128) = v21,
               (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) - 2) > 1)
            ? (v22 = 255)
            : (v22 = 1024),
              v20 > v21 && v20 - v21 > v22) )
        {
          *(_BYTE *)(a1 + 341) = 1;
          *(_DWORD *)(v10 + 128) = v20 + 5;
          *(_DWORD *)(a1 + 368) = v20 + 5;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 368) = *(_DWORD *)(v10 + 128);
      }
      v23 = 0;
      *(_DWORD *)(a1 + 368) += (unsigned int)(*(_DWORD *)(a1 + 364) + *(_DWORD *)(v10 + 132) - 1)
                             / *(_DWORD *)(a1 + 364);
      *v11 = 0;
      *(_DWORD *)(v10 + 136) = 0;
      if ( *(_DWORD *)(v10 + 132) )
      {
        do
        {
          v24 = v23++;
          *(_DWORD *)(v10 + 12 * v24 + 148) = -1;
        }
        while ( v23 < *(_DWORD *)(v10 + 132) );
      }
      v25 = *(_QWORD *)(a1 + 40);
      v26 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v25 + 844)) / 10000;
      v27 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v25 + 88) + 40LL) + 2) >> 3;
      v28 = ((unsigned int)(**(_DWORD **)(*(_QWORD *)(v25 + 88) + 40LL) + 2) >> 3) & 0x7FF;
      _m_prefetchw((const void *)(v25 + 832));
      v29 = *(_QWORD *)(v25 + 832);
      do
      {
        v30 = v29;
        v29 = _InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 832), v29, v29);
      }
      while ( v30 != v29 );
      v31 = v26 + ((_DWORD)v29 << 11) - (v29 >> 21);
      v32 = v31 & 0x7FF;
      v33 = v31 ^ ((unsigned __int16)v27 ^ (unsigned __int16)v31) & 0x7FF;
      if ( v32 < (unsigned int)v28 )
      {
        v88 = v33 - 2048;
        v28 = (unsigned int)v28 - v32;
        if ( (unsigned int)v28 <= 0x400 )
        {
          v88 = v33;
        }
        v33 = v88;
      }
      else if ( v32 - (unsigned int)v28 > 0x400 )
      {
        v33 += 2048;
      }
      _InterlockedExchange64(
        (volatile __int64 *)(v25 + 832),
        ((unsigned __int64)v33 >> 11) | ((v26 - (v33 & 0x7FF)) << 21));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v107) = v33;
        WPP_RECORDER_SF_D(
          *(PVOID *)(v25 + 72),
          5u,
          4u,
          0xD9u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          v107);
      }
      v34 = *(_DWORD *)(v10 + 128) - v33;
      if ( v34 <= 0 )
      {
        v34 = v33 - *(_DWORD *)(v10 + 128);
      }
      if ( v34 > 1024 )
      {
        v9 = -1073741823;
      }
      else
      {
        *(_BYTE *)(a1 + 342) = 0;
      }
      v35 = v111;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDqDDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          v28,
          v27,
          MessageGuid,
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
          v111[3]);
      }
      if ( v9 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)&v109[4] = *(_DWORD *)&v112[4];
          WPP_RECORDER_SF_DDqd(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            2u,
            v28,
            0x3Du,
            (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids);
        }
        Isoch_Transfer_PrepareForCompletion(a1, (__int64)v35, -1073414144, 3221228032LL);
        v90 = KfRaiseIrql(2u);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
          WdfDriverGlobals,
          v35[3],
          *((unsigned int *)v35 + 17));
        KeLowerIrql(v90);
      }
      else
      {
        v36 = v35[6];
        if ( *(_WORD *)(v36 + 2) == 56 )
        {
LABEL_41:
          v37 = *((_DWORD *)v35 + 26) + *((_DWORD *)v35 + 27);
          v38 = *(_QWORD *)(a1 + 40);
          v119 = v35[6];
          v116 = v37;
          v39 = *(_DWORD *)(v36 + 128) + (unsigned int)(v37 + *(_DWORD *)(a1 + 364) - 1) / *(_DWORD *)(a1 + 364);
          v114 = v39;
          v40 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v38 + 844)) / 10000;
          v41 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v38 + 88) + 40LL) + 2) >> 3;
          v42 = v41 & 0x7FF;
          _m_prefetchw((const void *)(v38 + 832));
          v43 = *(_QWORD *)(v38 + 832);
          do
          {
            v44 = v43;
            v43 = _InterlockedCompareExchange64((volatile signed __int64 *)(v38 + 832), v43, v43);
          }
          while ( v44 != v43 );
          v45 = v40 + ((_DWORD)v43 << 11) - (v43 >> 21);
          v46 = v45 & 0x7FF;
          v47 = v45 ^ ((unsigned __int16)v41 ^ (unsigned __int16)v45) & 0x7FF;
          if ( v46 < (unsigned int)v42 )
          {
            v82 = v47 - 2048;
            v42 = (unsigned int)v42 - v46;
            if ( (unsigned int)v42 <= 0x400 )
            {
              v82 = v47;
            }
            v47 = v82;
          }
          else if ( v46 - (unsigned int)v42 > 0x400 )
          {
            v47 += 2048;
          }
          _InterlockedExchange64(
            (volatile __int64 *)(v38 + 832),
            ((unsigned __int64)v47 >> 11) | ((v40 - (v47 & 0x7FF)) << 21));
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v107) = v47;
            WPP_RECORDER_SF_D(
              *(PVOID *)(v38 + 72),
              5u,
              4u,
              0xD9u,
              (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
              v107);
            v39 = v114;
          }
          v48 = *(_DWORD *)(a1 + 364);
          v49 = v111;
          v118 = (v48 + *((_DWORD *)v111 + 24) - v37 - 1) / v48;
          v50 = v118;
          if ( v118 )
          {
            v51 = v114;
            v52 = 0;
            v53 = v39 - v47;
            do
            {
              if ( v52 + v51 > v47 && v53 + v52 < 0x7FFFFFFF )
              {
                break;
              }
              v100 = 0;
              if ( v48 )
              {
                v101 = v116;
                do
                {
                  *(_DWORD *)(v119 + 12LL * v101 + 148) = -1073414144;
                  *((_DWORD *)v49 + 23) += Isoch_GetPacketLength((__int64)v49, v101++);
                  ++*((_DWORD *)v49 + 27);
                  ++v100;
                  v48 = *(_DWORD *)(a1 + 364);
                }
                while ( v100 < v48 );
                v50 = v118;
                v116 = v101;
                v51 = v114;
              }
              ++v52;
            }
            while ( v52 < v50 );
            v2 = (KSPIN_LOCK *)(a1 + 96);
          }
          if ( *(_DWORD *)(v49[6] + 12LL * (unsigned int)(*((_DWORD *)v49 + 24) - 1) + 148) == -1073414144 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v102 = *(_QWORD *)(a1 + 56);
              LODWORD(v108) = *(_DWORD *)(v102 + 160);
              LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
              WPP_RECORDER_SF_dD(
                *(PVOID *)(v102 + 88),
                4u,
                0xEu,
                0x3Fu,
                (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                v107,
                v108);
            }
            Isoch_Transfer_Complete(a1, (__int64)v49, 0, 0LL, 1);
          }
          else if ( *((_DWORD *)v49 + 20) )
          {
            *((_DWORD *)v49 + 16) = 1;
            v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(char)))(WdfFunctions_01033 + 3144))(
                   WdfDriverGlobals,
                   v49[3],
                   Isoch_WdfEvtRequestCancel);
            if ( v4 >= 0 )
            {
              v55 = *((_BYTE *)v49 + 130);
              v56 = *((unsigned __int8 *)v49 + 129);
              if ( v55 == (_BYTE)v56 )
              {
                v59 = 0LL;
              }
              else
              {
                v57 = *((unsigned __int8 *)v49 + 131);
                v58 = v57 * (unsigned int)*((unsigned __int8 *)v49 + 128);
                *((_BYTE *)v49 + 130) = v55 + 1;
                *((_BYTE *)v49 + 131) = (v57 + 1) % v56;
                v59 = (__int64)v49 + v58 + 144;
                if ( v59 )
                {
                  v60 = v49[7];
                  *(_QWORD *)(v59 + 16) = v59 + 8;
                  *(_QWORD *)(v59 + 8) = v59 + 8;
                  *(_QWORD *)(v59 + 32) = v59 + 24;
                  *(_QWORD *)(v59 + 24) = v59 + 24;
                  *(_QWORD *)v59 = v49;
                  *(_DWORD *)(v59 + 40) = -2;
                  *(_DWORD *)(v59 + 44) = -2;
                  *(_QWORD *)(v59 + 48) = 1LL;
                  *(_BYTE *)(v59 + 56) = 0;
                  *(_QWORD *)(v59 + 64) = 0LL;
                  *(_QWORD *)(v59 + 72) = 0LL;
                  *(_QWORD *)(v59 + 80) = *(_QWORD *)(v60 + 176);
                  *(_DWORD *)(v59 + 88) = *(_DWORD *)(v60 + 192);
                  *(_QWORD *)(v59 + 96) = *(_QWORD *)(v60 + 176);
                  *(_DWORD *)(v59 + 104) = *(_DWORD *)(v60 + 192);
                  *(_QWORD *)(v59 + 112) = *(_QWORD *)(v60 + 176);
                  *(_DWORD *)(v59 + 120) = *(_DWORD *)(v60 + 192);
                  *(_DWORD *)(v59 + 160) = 0;
                  if ( *(_BYTE *)(v60 + 288) )
                  {
                    *(_QWORD *)(v59 + 184) = 0LL;
                    *(_DWORD *)(v59 + 168) = 1;
                    *(_QWORD *)(v59 + 72) = v59 + 168;
                    *(_DWORD *)(v59 + 192) = 0;
                  }
                  *(_OWORD *)(v59 + 128) = 0LL;
                  *(_OWORD *)(v59 + 144) = 0LL;
                }
              }
              *(_QWORD *)(a1 + 376) = v59;
              if ( !*(_DWORD *)(a1 + 384) )
              {
                v86 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL);
                if ( *(_DWORD *)(v86 + 24) > 1u )
                {
                  v91 = *(unsigned int *)(v49[6] + 64);
                  if ( (unsigned int)v91 < *(_DWORD *)(v86 + 48) )
                  {
                    v1 = *(_WORD *)(*(_QWORD *)(v86 + 56) + 2 * v91);
                  }
                }
                *(_WORD *)(a1 + 112) = v1;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v87 = *(_QWORD *)(a1 + 56);
                LODWORD(v108) = *(_DWORD *)(v87 + 160);
                LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
                WPP_RECORDER_SF_DDqq(
                  *(PVOID *)(v87 + 88),
                  4u,
                  v59,
                  0x42u,
                  (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                  v107,
                  v108,
                  v49[3],
                  v59);
              }
              *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v2);
              v61 = *(__int64 ***)(a1 + 400);
              if ( *v61 != (__int64 *)(a1 + 392) )
              {
                __fastfail(3u);
              }
              *v49 = a1 + 392;
              v49[1] = (__int64)v61;
              *v61 = v49;
              *(_QWORD *)(a1 + 400) = v49;
              goto LABEL_89;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v104 = *(_QWORD *)(a1 + 56);
              *(_DWORD *)v110 = v4;
              LODWORD(v108) = *(_DWORD *)(v104 + 160);
              LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
              WPP_RECORDER_SF_DDqd(
                *(PVOID *)(v104 + 88),
                4u,
                v54,
                0x41u,
                (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                v107,
                v108,
                v49[3],
                *(_QWORD *)v110);
            }
            *((_DWORD *)v49 + 16) = 3;
            Isoch_Transfer_Complete(a1, (__int64)v49, -1, 3221291008LL, 0);
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v103 = *(_QWORD *)(a1 + 56);
              LODWORD(v108) = *(_DWORD *)(v103 + 160);
              LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
              WPP_RECORDER_SF_DDi(
                *(PVOID *)(v103 + 88),
                4u,
                v42,
                0x40u,
                (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                v107,
                v108,
                *(_QWORD *)v112);
            }
            Isoch_Transfer_Complete(a1, (__int64)v49, -1, 0xFFFFFFFFLL, 1);
          }
        }
        else
        {
          switch ( *(_WORD *)(v36 + 2) )
          {
            case '9':
            case ':':
              if ( *(_BYTE *)(a1 + 288) )
              {
                if ( *(_BYTE *)(*(_QWORD *)(a1 + 48) + 680LL) )
                {
                  goto LABEL_41;
                }
                Feature_SecureUSBDeviceFirmwareHashCheck__private_ReportDeviceUsage();
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v93 = *(_QWORD *)(a1 + 56);
                  LODWORD(v108) = *(_DWORD *)(v93 + 160);
                  LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
                  WPP_RECORDER_SF_DDi(
                    *(PVOID *)(v93 + 88),
                    2u,
                    v92,
                    0x1Fu,
                    (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
                    v107,
                    v108,
                    v36);
                }
                v94 = 3221225506LL;
              }
              else
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v96 = *(_QWORD *)(a1 + 56);
                  LODWORD(v108) = *(_DWORD *)(v96 + 160);
                  LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
                  WPP_RECORDER_SF_DDi(
                    *(PVOID *)(v96 + 88),
                    2u,
                    v28,
                    0x1Eu,
                    (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
                    v107,
                    v108,
                    v35[6]);
                }
                v94 = 3221225485LL;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v95 = *(_QWORD *)(a1 + 56);
                *(_DWORD *)v110 = v94;
                LODWORD(v108) = *(_DWORD *)(v95 + 160);
                LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
                WPP_RECORDER_SF_DDqd(
                  *(PVOID *)(v95 + 88),
                  2u,
                  v94,
                  0x3Eu,
                  (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                  v107,
                  v108,
                  *(_QWORD *)v112,
                  *(_QWORD *)v110);
              }
              Isoch_Transfer_Complete(a1, (__int64)v35, -1, 2147484416LL, 0);
              break;
            default:
              goto LABEL_41;
          }
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v105 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)v109 = v4;
    LODWORD(v108) = *(_DWORD *)(v105 + 160);
    LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(v105 + 88),
      5u,
      0xEu,
      0x3Au,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      v107,
      v108,
      *(_QWORD *)v109);
  }
  if ( !*(_DWORD *)(a1 + 384) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v62 = *(_QWORD *)(a1 + 56);
    LODWORD(v108) = *(_DWORD *)(v62 + 160);
    LODWORD(v107) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
    WPP_RECORDER_SF_dD(
      *(PVOID *)(v62 + 88),
      3u,
      0xEu,
      0x3Bu,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      v107,
      v108);
  }
  return v4 >= 0;
}
