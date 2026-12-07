/*
 * XREFs of Isoch_RetrieveNextStage
 * Callers:
 *     Isoch_MapTransfers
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
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_DDqd
 *     WPP_RECORDER_SF_DDqDDDD
 *     WPP_RECORDER_SF_DDqq
 */

_BOOL8 __fastcall Isoch_RetrieveNextStage(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  int v3; // esi
  KIRQL v4; // al
  bool v5; // zf
  _QWORD *v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rbp
  int v9; // eax
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // r8
  __int64 v14; // r10
  signed __int64 v15; // rdx
  unsigned int v16; // r8d
  unsigned int v17; // r9d
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rtt
  int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // esi
  unsigned int *v23; // r11
  unsigned int *v24; // r9
  unsigned int v25; // edx
  unsigned int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r10
  signed __int64 v30; // rdx
  unsigned int v31; // r8d
  __int64 v32; // r9
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rtt
  int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // esi
  __int64 v38; // r8
  int v39; // edx
  int v40; // ebp
  __int64 v41; // rdi
  __int64 v42; // r10
  int v43; // ebp
  unsigned int v44; // esi
  signed __int64 v45; // rdx
  unsigned int v46; // r9d
  unsigned int v47; // r8d
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rtt
  int v50; // ecx
  unsigned int v51; // eax
  unsigned int v52; // edi
  __int64 v53; // r8
  unsigned int v54; // r11d
  unsigned int v55; // r12d
  unsigned int v56; // r10d
  unsigned int i; // esi
  __int64 v58; // r8
  _QWORD *v59; // rax
  __int64 v60; // r8
  __int64 *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r10
  unsigned int v64; // r11d
  signed __int64 v65; // rdx
  unsigned int v66; // r8d
  unsigned int v67; // r9d
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // rtt
  int v70; // ecx
  unsigned int v71; // eax
  unsigned int v72; // r14d
  unsigned int v73; // ecx
  unsigned int v74; // r10d
  unsigned int v75; // r11d
  unsigned int v76; // eax
  int v77; // r8d
  unsigned int v79; // eax
  __int64 v80; // rax
  _QWORD *v81; // rax
  __int64 v82; // r8
  KIRQL v83; // di
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // r8
  __int64 v87; // rcx
  __int64 v88; // r9
  __int64 v89; // r8
  unsigned int v90; // r12d
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rcx
  unsigned int j; // ebp
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rcx
  int MessageGuid; // [rsp+20h] [rbp-98h]
  __int64 v100; // [rsp+28h] [rbp-90h]
  __int64 v101; // [rsp+30h] [rbp-88h]
  char v102[8]; // [rsp+38h] [rbp-80h]
  char v103[8]; // [rsp+40h] [rbp-78h]
  __int64 v104; // [rsp+60h] [rbp-58h]
  int v105; // [rsp+C0h] [rbp+8h]
  unsigned int v106; // [rsp+C0h] [rbp+8h]
  unsigned int v107; // [rsp+C0h] [rbp+8h]
  _DWORD *v108; // [rsp+C8h] [rbp+10h]
  __int64 v109; // [rsp+C8h] [rbp+10h]
  int v110; // [rsp+C8h] [rbp+10h]
  __int64 v111; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v112; // [rsp+D8h] [rbp+20h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 96);
  *(_QWORD *)(a1 + 376) = 0LL;
  v112 = 0LL;
  v111 = 0LL;
  v3 = -1073741823;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v5 = *(_DWORD *)(a1 + 384) == 5;
  *(_BYTE *)(a1 + 104) = v4;
  if ( v5 )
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
    goto LABEL_84;
  }
  v6 = (_QWORD *)(a1 + 392);
  if ( (_QWORD *)*v6 == v6 )
  {
    goto LABEL_5;
  }
  v5 = *(_DWORD *)(a1 + 344) == 3;
  v7 = *(_QWORD *)(a1 + 400);
  v112 = v7;
  if ( v5 )
  {
    if ( *(_DWORD *)(v7 + 112) == *(_DWORD *)(v7 + 116) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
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
    goto LABEL_84;
  }
  v8 = (unsigned int)(*(_DWORD *)(v7 + 104) + *(_DWORD *)(v7 + 108));
  if ( (unsigned int)v8 < *(_DWORD *)(v7 + 96) )
  {
    v63 = *(_QWORD *)(a1 + 40);
    v104 = *(_QWORD *)(v7 + 48);
    v64 = (unsigned int)(v8 + *(_DWORD *)(a1 + 364) - 1) / *(_DWORD *)(a1 + 364);
    v106 = v64;
    v110 = *(_DWORD *)(v104 + 128);
    v65 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v63 + 844)) / 10000;
    v66 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v63 + 88) + 40LL) + 2) >> 3;
    v67 = v66 & 0x7FF;
    _m_prefetchw((const void *)(v63 + 832));
    v68 = *(_QWORD *)(v63 + 832);
    do
    {
      v69 = v68;
      v68 = _InterlockedCompareExchange64((volatile signed __int64 *)(v63 + 832), v68, v68);
    }
    while ( v69 != v68 );
    v70 = ((_DWORD)v68 << 11) - (v68 >> 21) + v65;
    v71 = (((_WORD)v68 << 11) - (unsigned __int16)(v68 >> 21) + (_WORD)v65) & 0x7FF;
    v72 = v70 ^ ((unsigned __int16)v66 ^ (unsigned __int16)v70) & 0x7FF;
    if ( v71 < v67 )
    {
      if ( v67 - v71 > 0x400 )
      {
        v72 -= 2048;
      }
    }
    else if ( v71 - v67 > 0x400 )
    {
      v72 += 2048;
    }
    _InterlockedExchange64(
      (volatile __int64 *)(v63 + 832),
      ((unsigned __int64)v72 >> 11) | ((v65 - (v72 & 0x7FF)) << 21));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(v63 + 72),
        5u,
        4u,
        0xD9u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v72);
      v64 = v106;
    }
    v73 = *(_DWORD *)(a1 + 364);
    v74 = (v73 + *(_DWORD *)(v7 + 96) - (_DWORD)v8 - 1) / v73;
    if ( v74 )
    {
      v75 = v110 + v64;
      v76 = 0;
      v107 = 0;
      do
      {
        if ( v75 > v72 )
        {
          if ( v75 - v72 < 0x7FFFFFFF )
          {
            break;
          }
          v76 = v107;
        }
        v90 = 0;
        if ( v73 )
        {
          do
          {
            *(_DWORD *)(v104 + 12 * v8 + 148) = -1073414144;
            *(_DWORD *)(v7 + 92) += Isoch_GetPacketLength(v7, v8);
            v8 = (unsigned int)(v8 + 1);
            ++*(_DWORD *)(v7 + 108);
            ++v90;
            v73 = *(_DWORD *)(a1 + 364);
          }
          while ( v90 < v73 );
          v76 = v107;
        }
        ++v76;
        ++v75;
        v107 = v76;
      }
      while ( v76 < v74 );
      v1 = (KSPIN_LOCK *)(a1 + 96);
      v6 = (_QWORD *)(a1 + 392);
    }
    v77 = *(_DWORD *)(v7 + 96);
    if ( *(_DWORD *)(*(_QWORD *)(v7 + 48) + 12LL * (unsigned int)(v77 - 1) + 148) != -1073414144 )
    {
      v81 = Isoch_Stage_Acquire(v7);
      *(_QWORD *)(a1 + 376) = v81;
      if ( v81 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
          WPP_RECORDER_SF_DDqq(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            4u,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
            0x38u,
            (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
            v100,
            *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
            *(_QWORD *)(v7 + 24),
            v81);
        }
        v3 = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_DDi(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          5u,
          v82,
          0x39u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          v100,
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
          *(_QWORD *)(v7 + 24));
      }
      goto LABEL_84;
    }
    if ( *(_DWORD *)(v7 + 112) == *(_DWORD *)(v7 + 116) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          5u,
          0xEu,
          0x37u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          v100,
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      }
      Isoch_Transfer_CompleteCancelable(a1, (__int64 *)v7, 0, 0, 1, 1);
      goto LABEL_5;
    }
    *(_DWORD *)(v7 + 108) = v77 - *(_DWORD *)(v7 + 104);
LABEL_84:
    KeReleaseSpinLock(v1, *(_BYTE *)(a1 + 104));
    return v3 >= 0;
  }
LABEL_5:
  KeReleaseSpinLock(v1, *(_BYTE *)(a1 + 104));
  while ( 1 )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01033 + 1264))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 72),
           &v111);
    if ( v3 < 0 )
    {
      break;
    }
    v9 = Isoch_TransferData_Initialize(a1, v111, &v112);
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v91 = *(_QWORD *)(a1 + 56);
        *(_DWORD *)v103 = v9;
        LODWORD(v101) = *(_DWORD *)(v91 + 160);
        LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_DDqd(
          *(PVOID *)(v91 + 88),
          2u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          0x3Cu,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          v100,
          v101,
          v111,
          *(_QWORD *)v103);
      }
      Isoch_Transfer_Complete(a1, v112, -1, 3221229568LL, 0);
    }
    else
    {
      v10 = v112;
      v11 = *(_QWORD *)(v112 + 48);
      if ( *(_WORD *)(v11 + 2) == 56 )
      {
LABEL_9:
        v12 = 36LL;
      }
      else
      {
        switch ( *(_WORD *)(v11 + 2) )
        {
          case '9':
          case ':':
            v12 = 52LL;
            break;
          default:
            goto LABEL_9;
        }
      }
      v13 = a1 + 40;
      if ( (*(_DWORD *)(v11 + 32) & 4) != 0 )
      {
        v14 = *(_QWORD *)v13;
        v15 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(*(_QWORD *)v13 + 844LL)) / 10000;
        v16 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 40LL) + 1) >> 3;
        v17 = v16 & 0x7FF;
        _m_prefetchw((const void *)(v14 + 832));
        v18 = *(_QWORD *)(v14 + 832);
        do
        {
          v19 = v18;
          v18 = _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 832), v18, v18);
        }
        while ( v19 != v18 );
        v20 = ((_DWORD)v18 << 11) - (v18 >> 21) + v15;
        v21 = (((_WORD)v18 << 11) - (unsigned __int16)(v18 >> 21) + (_WORD)v15) & 0x7FF;
        v22 = v20 ^ ((unsigned __int16)v16 ^ (unsigned __int16)v20) & 0x7FF;
        if ( v21 < v17 )
        {
          if ( v17 - v21 > 0x400 )
          {
            v22 -= 2048;
          }
        }
        else if ( v21 - v17 > 0x400 )
        {
          v22 += 2048;
        }
        _InterlockedExchange64(
          (volatile __int64 *)(v14 + 832),
          ((unsigned __int64)v22 >> 11) | ((v15 - (v22 & 0x7FF)) << 21));
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v100) = v22;
          WPP_RECORDER_SF_D(
            *(PVOID *)(v14 + 72),
            5u,
            4u,
            0xD9u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            v100);
        }
        v23 = (unsigned int *)(a1 + 368);
        v24 = (unsigned int *)(v11 + 128);
        v108 = (_DWORD *)(v11 + 128);
        if ( *(_BYTE *)(a1 + 342) )
        {
          v13 = a1 + 40;
          *(_BYTE *)(a1 + 341) = 1;
          *v24 = v22 + 5;
          *v23 = v22 + 5;
          goto LABEL_23;
        }
        v25 = *v23;
        *v24 = *v23;
        if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) - 2) > 1 )
        {
          v26 = 255;
        }
        else
        {
          v26 = 1024;
        }
        v13 = a1 + 40;
        v108 = (_DWORD *)(v11 + 128);
        if ( v22 <= v25 || v22 - v25 <= v26 )
        {
          goto LABEL_23;
        }
        v79 = v22 + 5;
        *(_BYTE *)(a1 + 341) = 1;
        *v24 = v22 + 5;
      }
      else
      {
        v23 = (unsigned int *)(a1 + 368);
        v108 = (_DWORD *)(v11 + 128);
        v79 = *(_DWORD *)(v11 + 128);
      }
      *v23 = v79;
LABEL_23:
      v27 = 0LL;
      *v23 += (unsigned int)(*(_DWORD *)(a1 + 364) + *(_DWORD *)(v11 + 132) - 1) / *(_DWORD *)(a1 + 364);
      *(_DWORD *)(v11 + v12) = 0;
      *(_DWORD *)(v11 + 136) = 0;
      if ( *(_DWORD *)(v11 + 132) )
      {
        do
        {
          v28 = 3 * v27;
          v27 = (unsigned int)(v27 + 1);
          *(_DWORD *)(v11 + 4 * v28 + 148) = -1;
        }
        while ( (unsigned int)v27 < *(_DWORD *)(v11 + 132) );
      }
      v29 = *(_QWORD *)v13;
      v30 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(*(_QWORD *)v13 + 844LL)) / 10000;
      v31 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 40LL) + 2) >> 3;
      v32 = v31 & 0x7FF;
      _m_prefetchw((const void *)(v29 + 832));
      v33 = *(_QWORD *)(v29 + 832);
      do
      {
        v34 = v33;
        v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(v29 + 832), v33, v33);
      }
      while ( v34 != v33 );
      v35 = ((_DWORD)v33 << 11) - (v33 >> 21) + v30;
      v36 = (((_WORD)v33 << 11) - (unsigned __int16)(v33 >> 21) + (_WORD)v30) & 0x7FF;
      v37 = v35 ^ ((unsigned __int16)v31 ^ (unsigned __int16)v35) & 0x7FF;
      if ( v36 < (unsigned int)v32 )
      {
        v32 = (unsigned int)v32 - v36;
        if ( (unsigned int)v32 > 0x400 )
        {
          v37 -= 2048;
        }
      }
      else if ( v36 - (unsigned int)v32 > 0x400 )
      {
        v37 += 2048;
      }
      _InterlockedExchange64(
        (volatile __int64 *)(v29 + 832),
        ((unsigned __int64)v37 >> 11) | ((v30 - (v37 & 0x7FF)) << 21));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(v100) = v37;
        WPP_RECORDER_SF_D(
          *(PVOID *)(v29 + 72),
          5u,
          4u,
          0xD9u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          v100);
      }
      v38 = (__int64)v108;
      v39 = *v108 - v37;
      if ( v39 <= 0 )
      {
        v39 = v37 - *v108;
      }
      if ( v39 > 1024 )
      {
        v40 = -1073741823;
      }
      else
      {
        v40 = 0;
        *(_BYTE *)(a1 + 342) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDqDDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          (__int64)v108,
          v32,
          MessageGuid,
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
          *(_QWORD *)(v10 + 24));
      }
      if ( v40 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)&v102[4] = HIDWORD(v111);
          WPP_RECORDER_SF_DDqd(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            2u,
            v38,
            0x3Du,
            (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids);
        }
        Isoch_Transfer_PrepareForCompletion(a1, v10, -1073414144, 3221228032LL);
        v83 = KfRaiseIrql(2u);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2104))(
          WdfDriverGlobals,
          *(_QWORD *)(v10 + 24),
          *(unsigned int *)(v10 + 68));
        KeLowerIrql(v83);
      }
      else
      {
        v41 = *(_QWORD *)(v10 + 48);
        if ( *(_WORD *)(v41 + 2) == 56 )
        {
LABEL_41:
          v42 = *(_QWORD *)(a1 + 40);
          v43 = *(_DWORD *)(v41 + 128);
          v105 = *(_DWORD *)(v10 + 108) + *(_DWORD *)(v10 + 104);
          v109 = *(_QWORD *)(v10 + 48);
          v44 = (unsigned int)(*(_DWORD *)(a1 + 364) + v105 - 1) / *(_DWORD *)(a1 + 364);
          v45 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v42 + 844)) / 10000;
          v46 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v42 + 88) + 40LL) + 2) >> 3;
          v47 = v46 & 0x7FF;
          _m_prefetchw((const void *)(v42 + 832));
          v48 = *(_QWORD *)(v42 + 832);
          do
          {
            v49 = v48;
            v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(v42 + 832), v48, v48);
          }
          while ( v49 != v48 );
          v50 = ((_DWORD)v48 << 11) - (v48 >> 21) + v45;
          v51 = (((_WORD)v48 << 11) - (unsigned __int16)(v48 >> 21) + (_WORD)v45) & 0x7FF;
          v52 = v50 ^ ((unsigned __int16)v46 ^ (unsigned __int16)v50) & 0x7FF;
          if ( v51 < v47 )
          {
            if ( v47 - v51 > 0x400 )
            {
              v52 -= 2048;
            }
          }
          else if ( v51 - v47 > 0x400 )
          {
            v52 += 2048;
          }
          _InterlockedExchange64(
            (volatile __int64 *)(v42 + 832),
            ((unsigned __int64)v52 >> 11) | ((v45 - (v52 & 0x7FF)) << 21));
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LODWORD(v100) = v52;
            WPP_RECORDER_SF_D(
              *(PVOID *)(v42 + 72),
              5u,
              4u,
              0xD9u,
              (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
              v100);
          }
          v53 = *(unsigned int *)(a1 + 364);
          v54 = ((int)v53 + *(_DWORD *)(v10 + 96) - v105 - 1) / (unsigned int)v53;
          if ( v54 )
          {
            v55 = v105;
            v56 = v44 + v43;
            for ( i = 0; i < v54; ++i )
            {
              if ( v56 > v52 && v56 - v52 < 0x7FFFFFFF )
              {
                break;
              }
              for ( j = 0; j < (unsigned int)v53; v53 = *(unsigned int *)(a1 + 364) )
              {
                *(_DWORD *)(v109 + 12LL * v55 + 148) = -1073414144;
                *(_DWORD *)(v10 + 92) += Isoch_GetPacketLength(v10, v55++);
                ++*(_DWORD *)(v10 + 108);
                ++j;
              }
              ++v56;
            }
            v1 = (KSPIN_LOCK *)(a1 + 96);
            v6 = (_QWORD *)(a1 + 392);
          }
          if ( *(_DWORD *)(*(_QWORD *)(v10 + 48) + 12LL * (unsigned int)(*(_DWORD *)(v10 + 96) - 1) + 148) == -1073414144 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v95 = *(_QWORD *)(a1 + 56);
              LODWORD(v101) = *(_DWORD *)(v95 + 160);
              LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
              WPP_RECORDER_SF_DD(
                *(PVOID *)(v95 + 88),
                4u,
                0xEu,
                0x3Fu,
                (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                v100,
                v101);
            }
            Isoch_Transfer_Complete(a1, v10, 0, 0LL, 1);
          }
          else
          {
            if ( *(_DWORD *)(v10 + 80) )
            {
              *(_DWORD *)(v10 + 64) = 1;
              v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(char)))(WdfFunctions_01033 + 3144))(
                     WdfDriverGlobals,
                     *(_QWORD *)(v10 + 24),
                     Isoch_WdfEvtRequestCancel);
              if ( v3 >= 0 )
              {
                v59 = Isoch_Stage_Acquire(v10);
                v5 = *(_DWORD *)(a1 + 384) == 0;
                v60 = (__int64)v59;
                *(_QWORD *)(a1 + 376) = v59;
                if ( v5 )
                {
                  v80 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL);
                  if ( *(_DWORD *)(v80 + 24) <= 1u
                    || (v85 = *(unsigned int *)(*(_QWORD *)(v10 + 48) + 64LL), (unsigned int)v85 >= *(_DWORD *)(v80 + 48)) )
                  {
                    *(_WORD *)(a1 + 112) = 0;
                  }
                  else
                  {
                    *(_WORD *)(a1 + 112) = *(_WORD *)(*(_QWORD *)(v80 + 56) + 2 * v85);
                  }
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v84 = *(_QWORD *)(a1 + 56);
                  LODWORD(v101) = *(_DWORD *)(v84 + 160);
                  LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
                  WPP_RECORDER_SF_DDqq(
                    *(PVOID *)(v84 + 88),
                    4u,
                    v60,
                    0x42u,
                    (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                    v100,
                    v101,
                    *(_QWORD *)(v10 + 24),
                    v60);
                }
                *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v1);
                v61 = *(__int64 **)(a1 + 400);
                if ( (_QWORD *)*v61 != v6 )
                {
                  __fastfail(3u);
                }
                *(_QWORD *)v10 = v6;
                *(_QWORD *)(v10 + 8) = v61;
                *v61 = v10;
                *(_QWORD *)(a1 + 400) = v10;
                goto LABEL_84;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v97 = *(_QWORD *)(a1 + 56);
                *(_DWORD *)v103 = v3;
                LODWORD(v101) = *(_DWORD *)(v97 + 160);
                LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
                WPP_RECORDER_SF_DDqd(
                  *(PVOID *)(v97 + 88),
                  4u,
                  v58,
                  0x41u,
                  (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                  v100,
                  v101,
                  *(_QWORD *)(v10 + 24),
                  *(_QWORD *)v103);
              }
              *(_DWORD *)(v10 + 64) = 3;
              v88 = 3221291008LL;
              goto LABEL_164;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v96 = *(_QWORD *)(a1 + 56);
              LODWORD(v101) = *(_DWORD *)(v96 + 160);
              LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
              WPP_RECORDER_SF_DDi(
                *(PVOID *)(v96 + 88),
                4u,
                v53,
                0x40u,
                (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                v100,
                v101,
                v111);
            }
            Isoch_Transfer_Complete(a1, v10, -1, 0xFFFFFFFFLL, 1);
          }
        }
        else
        {
          switch ( *(_WORD *)(v41 + 2) )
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
                  LODWORD(v101) = *(_DWORD *)(v93 + 160);
                  LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
                  WPP_RECORDER_SF_DDi(
                    *(PVOID *)(v93 + 88),
                    2u,
                    v89,
                    0x1Fu,
                    (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
                    v100,
                    v101,
                    v41);
                }
                v86 = 3221225506LL;
              }
              else
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v92 = *(_QWORD *)(a1 + 56);
                  LODWORD(v101) = *(_DWORD *)(v92 + 160);
                  LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
                  WPP_RECORDER_SF_DDi(
                    *(PVOID *)(v92 + 88),
                    2u,
                    v38,
                    0x1Eu,
                    (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
                    v100,
                    v101,
                    *(_QWORD *)(v10 + 48));
                }
                v86 = 3221225485LL;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v87 = *(_QWORD *)(a1 + 56);
                *(_DWORD *)v103 = v86;
                LODWORD(v101) = *(_DWORD *)(v87 + 160);
                LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
                WPP_RECORDER_SF_DDqd(
                  *(PVOID *)(v87 + 88),
                  2u,
                  v86,
                  0x3Eu,
                  (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                  v100,
                  v101,
                  v111,
                  *(_QWORD *)v103);
              }
              v88 = 2147484416LL;
              break;
            default:
              goto LABEL_41;
          }
LABEL_164:
          Isoch_Transfer_Complete(a1, v10, -1, v88, 0);
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v98 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)v102 = v3;
    LODWORD(v101) = *(_DWORD *)(v98 + 160);
    LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(v98 + 88),
      5u,
      0xEu,
      0x3Au,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      v100,
      v101,
      *(_QWORD *)v102);
  }
  if ( !*(_DWORD *)(a1 + 384) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v62 = *(_QWORD *)(a1 + 56);
    LODWORD(v101) = *(_DWORD *)(v62 + 160);
    LODWORD(v100) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v62 + 88),
      3u,
      0xEu,
      0x3Bu,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      v100,
      v101);
  }
  return v3 >= 0;
}
