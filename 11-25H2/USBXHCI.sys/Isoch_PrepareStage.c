/*
 * XREFs of Isoch_PrepareStage
 * Callers:
 *     Isoch_MappingLoop
 * Callees:
 *     _guard_dispatch_icall
 *     CommonBuffer_AcquireBuffers
 *     Isoch_GetPacketLength
 *     Isoch_Stage_AcquireMdl
 *     Isoch_Stage_Release
 *     Isoch_Transfer_CompleteCancelable
 *     Isoch_TransferData_Free
 *     memset
 *     TR_AcquireSecureSegments
 *     TR_EnsureInputBufferForTrbs
 *     TR_GetNtStatusFromUsbdStatus
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDqd
 *     WPP_RECORDER_SF_DDqDDD
 *     WPP_RECORDER_SF_DDqdDDDD
 *     WPP_RECORDER_SF_DDqqD
 *     WPP_RECORDER_SF_DDqqDD
 */

__int64 __fastcall Isoch_PrepareStage(__int64 a1)
{
  unsigned __int8 *v1; // r15
  __int64 v3; // r14
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // r10d
  __int64 v8; // rax
  int v9; // esi
  unsigned __int8 *v10; // r12
  unsigned __int8 *v11; // rdi
  unsigned __int8 *v12; // rbp
  __int64 v13; // rdx
  unsigned __int8 *v14; // rdi
  unsigned __int8 *v15; // rbp
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // edx
  unsigned int v19; // r8d
  __int64 v20; // rax
  _QWORD *v21; // rcx
  int v22; // eax
  KSPIN_LOCK *v23; // rbp
  __int64 v24; // r9
  _DWORD *v25; // rcx
  unsigned int v26; // edx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r9
  KIRQL v30; // di
  __int64 v31; // rsi
  int v32; // ecx
  __int64 v33; // rdx
  unsigned int v34; // edx
  int v35; // eax
  int v36; // edi
  KIRQL v37; // al
  __int128 *v38; // rcx
  __int64 v39; // r8
  unsigned int v40; // r8d
  __int64 v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 *v47; // rcx
  unsigned int v48; // edi
  unsigned int v49; // ebp
  __int64 v50; // rax
  __int64 v51; // rcx
  unsigned int v52; // eax
  int v53; // r11d
  __int64 v54; // r12
  int v55; // r11d
  unsigned int v56; // r11d
  __int64 v57; // r8
  int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // r10d
  unsigned int v61; // ebp
  __int64 v62; // rax
  _DWORD *v63; // r12
  unsigned int v64; // edi
  KIRQL v65; // al
  _QWORD *j; // rdx
  __int64 v67; // rax
  __int64 v68; // rax
  unsigned int v69; // eax
  unsigned int v70; // r11d
  unsigned int v71; // r12d
  int i; // eax
  int v73; // ecx
  int PacketLength; // eax
  int v75; // r11d
  int v76; // r11d
  int MessageGuid; // [rsp+20h] [rbp-C8h]
  char v78[8]; // [rsp+28h] [rbp-C0h]
  char v79[8]; // [rsp+30h] [rbp-B8h]
  char v80[8]; // [rsp+38h] [rbp-B0h]
  char v81[8]; // [rsp+40h] [rbp-A8h]
  __int128 v82; // [rsp+70h] [rbp-78h] BYREF
  _OWORD v83[6]; // [rsp+80h] [rbp-68h] BYREF
  unsigned int v84; // [rsp+F0h] [rbp+8h]
  __int64 v85; // [rsp+F0h] [rbp+8h]
  char *Context; // [rsp+F8h] [rbp+10h]
  int Contexta; // [rsp+F8h] [rbp+10h]
  unsigned int v88; // [rsp+100h] [rbp+18h]

  v1 = *(unsigned __int8 **)(a1 + 376);
  v3 = *(_QWORD *)v1;
  v4 = *(_DWORD *)(*(_QWORD *)v1 + 104LL) + *(_DWORD *)(*(_QWORD *)v1 + 108LL);
  *((_DWORD *)v1 + 10) = v4;
  v5 = *(_QWORD *)(v3 + 48);
  v6 = *(unsigned __int16 *)(v5 + 2);
  v7 = *(_DWORD *)(v5 + 128) + (unsigned int)(v4 + *(_DWORD *)(a1 + 364) - 1) / *(_DWORD *)(a1 + 364);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 88LL);
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v8 + 8) + 736LL), 0x3Bu) || (*(_DWORD *)(v8 + 104) & 0x800) == 0 )
  {
    v32 = *(_DWORD *)(a1 + 336);
    if ( (v32 & 0x20) != 0 )
    {
      v33 = *(unsigned int *)(a1 + 372);
      if ( v7 != (_DWORD)v33 + 1 && ((v32 & 0x10) != 0 || *(_DWORD *)(a1 + 384)) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDqqDD(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            v33,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
            v6,
            MessageGuid,
            *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
        }
        *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
        Isoch_Stage_Release(a1, v1);
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
        LODWORD(v31) = 2;
        return (unsigned int)v31;
      }
    }
  }
  if ( (_DWORD)v6 != 56 )
  {
    switch ( *(_WORD *)(v5 + 2) )
    {
      case '9':
      case ':':
        goto LABEL_69;
      default:
        break;
    }
  }
  if ( (int)Isoch_Stage_AcquireMdl((__int64 *)v1) < 0 )
  {
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v9 = 0;
    v10 = *(unsigned __int8 **)v1;
    if ( v1[56] )
    {
      IoFreeMdl(*((PMDL *)v1 + 8));
      *((_QWORD *)v1 + 8) = 0LL;
      v1[56] = 0;
    }
    v11 = (unsigned __int8 *)*((_QWORD *)v1 + 1);
    v12 = v1 + 8;
    if ( v11 != v1 + 8 )
    {
      if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x4000000000000LL) != 0 )
      {
        do
        {
          memset(*((void **)v11 + 2), 0, *((unsigned int *)v11 + 11));
          v11 = *(unsigned __int8 **)v11;
        }
        while ( v12 != v11 );
      }
      v13 = a1 + 208;
      if ( *(unsigned __int8 **)v12 != v12 )
      {
        **((_QWORD **)v1 + 2) = *(_QWORD *)v13;
        *(_QWORD *)(*(_QWORD *)v13 + 8LL) = *((_QWORD *)v1 + 2);
        *(_QWORD *)v13 = *(_QWORD *)v12;
        *(_QWORD *)(*(_QWORD *)v12 + 8LL) = v13;
        *((_QWORD *)v1 + 2) = v1 + 8;
        *(_QWORD *)v12 = v12;
      }
    }
    v14 = (unsigned __int8 *)*((_QWORD *)v1 + 3);
    v15 = v1 + 24;
    v16 = a1 + 208;
    if ( v14 != v1 + 24 )
    {
      if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x4000000000000LL) != 0 )
      {
        do
        {
          memset(*((void **)v14 + 2), 0, *((unsigned int *)v14 + 11));
          v14 = *(unsigned __int8 **)v14;
        }
        while ( v15 != v14 );
        v16 = a1 + 208;
      }
      if ( *(unsigned __int8 **)v15 != v15 )
      {
        **(_QWORD **)(v16 + 8) = *(_QWORD *)v15;
        *(_QWORD *)(*(_QWORD *)v15 + 8LL) = *(_QWORD *)(v16 + 8);
        **((_QWORD **)v1 + 4) = v16;
        *(_QWORD *)(v16 + 8) = *((_QWORD *)v1 + 4);
        *((_QWORD *)v1 + 4) = v1 + 24;
        *(_QWORD *)v15 = v15;
      }
    }
    v17 = v10[128];
    v18 = v10[132];
    --v10[130];
    v19 = v10[129];
    if ( v1 == &v10[v18 * v17 + 144] )
    {
      v10[132] = (v18 + 1) % v19;
    }
    else
    {
      v10[131] = (int)(v19 + v10[131] - 1) % (int)v19;
    }
    if ( *(_DWORD *)(v3 + 112) != *(_DWORD *)(v3 + 116) )
    {
      v23 = (KSPIN_LOCK *)(a1 + 96);
      LODWORD(v31) = 4;
      *(_DWORD *)(v3 + 108) = *(_DWORD *)(v3 + 96) - *(_DWORD *)(v3 + 104);
      goto LABEL_43;
    }
    if ( *(_DWORD *)(v3 + 64) == 1 )
    {
      v20 = *(_QWORD *)v3;
      if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 )
      {
        goto LABEL_63;
      }
      v21 = *(_QWORD **)(v3 + 8);
      if ( *v21 != v3 )
      {
        goto LABEL_63;
      }
      *v21 = v20;
      *(_QWORD *)(v20 + 8) = v21;
      v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2048))(
              WdfDriverGlobals,
              *(_QWORD *)(v3 + 24));
      if ( v22 >= 0 )
      {
        *(_DWORD *)(v3 + 64) = 0;
LABEL_23:
        v23 = (KSPIN_LOCK *)(a1 + 96);
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
        v24 = *(_QWORD *)(v3 + 48);
        if ( *(_WORD *)(v24 + 2) == 56 )
        {
LABEL_24:
          v25 = (_DWORD *)(v24 + 36);
        }
        else
        {
          switch ( *(_WORD *)(v24 + 2) )
          {
            case '9':
            case ':':
              v25 = (_DWORD *)(v24 + 52);
              break;
            default:
              goto LABEL_24;
          }
        }
        v26 = 0;
        *v25 = *(_DWORD *)(v3 + 84);
        if ( *(_DWORD *)(v3 + 96) )
        {
          while ( 1 )
          {
            v27 = *(_DWORD *)(v24 + 12LL * v26 + 148);
            if ( v27 == -1 )
            {
              break;
            }
            if ( v27 )
            {
              goto LABEL_59;
            }
            ++v9;
LABEL_29:
            ++*(_DWORD *)(a1 + 264);
            if ( ++v26 >= *(_DWORD *)(v3 + 96) )
            {
              goto LABEL_30;
            }
          }
          *(_DWORD *)(v24 + 12LL * v26 + 148) = -1073610752;
LABEL_59:
          ++*(_DWORD *)(v24 + 136);
          ++*(_DWORD *)(a1 + 268);
          goto LABEL_29;
        }
LABEL_30:
        *(_DWORD *)(v24 + 4) = -1073737728;
        *(_DWORD *)(v3 + 68) = TR_GetNtStatusFromUsbdStatus(-1073737728);
        ++*(_DWORD *)(a1 + 248);
        *(_QWORD *)(a1 + 256) += *(unsigned int *)(v3 + 84);
        if ( *(int *)(v3 + 68) < 0 )
        {
          ++*(_DWORD *)(a1 + 252);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDqdDDDD(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            v28,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
            v29,
            MessageGuid,
            *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
            *(_QWORD *)(v3 + 24),
            *(_DWORD *)(v3 + 68));
        }
        Isoch_TransferData_Free(v3);
        v30 = KfRaiseIrql(2u);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2104))(
          WdfDriverGlobals,
          *(_QWORD *)(v3 + 24),
          *(unsigned int *)(v3 + 68));
        KeLowerIrql(v30);
        *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
        goto LABEL_35;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDqd(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          4u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          0x11u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
          *(_QWORD *)(v3 + 24),
          v22);
      }
      *(_DWORD *)(v3 + 64) = 2;
      v47 = *(__int64 **)(a1 + 416);
      if ( *v47 != a1 + 408 )
      {
LABEL_63:
        __fastfail(3u);
      }
      *(_QWORD *)v3 = a1 + 408;
      v23 = (KSPIN_LOCK *)(a1 + 96);
      *(_QWORD *)(v3 + 8) = v47;
      *v47 = v3;
      *(_QWORD *)(a1 + 416) = v3;
    }
    else
    {
      if ( *(_DWORD *)(v3 + 64) != 3 )
      {
        goto LABEL_23;
      }
      v23 = (KSPIN_LOCK *)(a1 + 96);
    }
LABEL_35:
    LODWORD(v31) = 1;
LABEL_43:
    KeReleaseSpinLock(v23, *(_BYTE *)(a1 + 104));
    return (unsigned int)v31;
  }
LABEL_69:
  v48 = *(_DWORD *)(v3 + 80) - *(_DWORD *)(v3 + 92) - *(_DWORD *)(v3 + 88);
  v49 = *(_DWORD *)(a1 + 4);
  memset(v83, 0, 20);
  if ( !*(_BYTE *)(a1 + 288) )
  {
    v50 = *(_QWORD *)(v3 + 48);
    v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
    LODWORD(v83[0]) = 1;
    *(_OWORD *)((char *)v83 + 4) = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, bool, _OWORD *))(*(_QWORD *)(v51 + 8) + 136LL))(
      v51,
      *((_QWORD *)v1 + 8),
      0LL,
      v48,
      (*(_BYTE *)(v50 + 32) & 1) == 0,
      v83);
    v52 = *(_DWORD *)(a1 + 8);
    if ( DWORD1(v83[0]) > v52 )
    {
      v69 = (v52 << 12) - 4096;
      if ( v69 < v49 )
      {
        v49 = v69;
      }
    }
  }
  LODWORD(v31) = 0;
  if ( v48 > v49 )
  {
    v70 = *(_DWORD *)(a1 + 364);
    v71 = *((_DWORD *)v1 + 10);
    v48 = 0;
    v88 = v70;
    for ( i = v71 / v70; ; ++i )
    {
      Contexta = i;
      v73 = 0;
      if ( v70 )
      {
        v31 = v70;
        do
        {
          PacketLength = Isoch_GetPacketLength(v3, v71);
          v76 = PacketLength + v75;
          ++v71;
          --v31;
        }
        while ( v31 );
        i = Contexta;
        v73 = v76;
        v70 = v88;
      }
      if ( v48 + v73 > v49 )
      {
        break;
      }
      v48 += v73;
    }
    v53 = i * v70;
  }
  else
  {
    v53 = *(_DWORD *)(v3 + 96);
  }
  *((_DWORD *)v1 + 11) = v53 - 1;
  *((_DWORD *)v1 + 13) = v48;
  v54 = *(_QWORD *)(a1 + 40);
  v85 = *(_QWORD *)(a1 + 56);
  v55 = (((unsigned __int64)*(unsigned int *)(v85 + 168) + 8190) >> 12) + 1;
  if ( !_bittest64((const signed __int64 *)(v54 + 736), 0x2Fu)
    || (v67 = *(_QWORD *)(a1 + 48), *(_DWORD *)(v67 + 20) != 1)
    || !*(_DWORD *)(v67 + 40) )
  {
    v55 = ((unsigned __int64)*(unsigned int *)(v85 + 168) + 8190) >> 12;
  }
  v56 = v55 + 1;
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v1 + 48LL) + 2LL) == 56 )
  {
LABEL_76:
    if ( *(_DWORD *)(*((_QWORD *)v1 + 8) + 40LL) < v48 )
    {
      v56 += 2;
    }
  }
  else
  {
    switch ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v1 + 48LL) + 2LL) )
    {
      case '9':
      case ':':
        break;
      default:
        goto LABEL_76;
    }
  }
  v57 = *(unsigned int *)(a1 + 196);
  v58 = *(_DWORD *)(a1 + 196);
  *(_DWORD *)(a1 + 440) = v56;
  v59 = v58 - *(_DWORD *)(a1 + 192) - (v58 - *(_DWORD *)(a1 + 192)) % v56;
  v60 = v56 * (*((_DWORD *)v1 + 11) - *((_DWORD *)v1 + 10) + 1);
  if ( v60 <= v59 )
  {
    v61 = 0;
  }
  else
  {
    v57 = (unsigned int)v57 - (unsigned int)v57 % v56;
    v61 = (v60 + (_DWORD)v57 - v59 - 1) / (unsigned int)v57;
  }
  if ( _bittest64((const signed __int64 *)(v54 + 736), 0x2Fu) )
  {
    v68 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(v68 + 20) == 1 )
    {
      if ( *(_DWORD *)(v68 + 40) )
      {
        ++v61;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)&v80[4] = HIDWORD(v1);
    WPP_RECORDER_SF_DDqDDD(
      *(PVOID *)(v85 + 88),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      v57,
      (unsigned int)(*((_DWORD *)v1 + 11) - *((_DWORD *)v1 + 10) + 1),
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(v85 + 160));
  }
  if ( *(_BYTE *)(a1 + 288)
    && (int)TR_EnsureInputBufferForTrbs(a1, *(_DWORD *)(a1 + 440) * (*((_DWORD *)v1 + 11) - *((_DWORD *)v1 + 10) + 3)) < 0 )
  {
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    Isoch_Stage_Release(a1, v1);
    if ( *(_DWORD *)(v3 + 112) == *(_DWORD *)(v3 + 116) )
    {
      Isoch_Transfer_CompleteCancelable(a1, (__int64 *)v3, -1, -1073737728, 0, 0);
      LODWORD(v31) = 1;
    }
    else
    {
      LODWORD(v31) = 4;
      *(_DWORD *)(v3 + 108) = *(_DWORD *)(v3 + 96) - *(_DWORD *)(v3 + 104);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    return (unsigned int)v31;
  }
  if ( !v61 )
  {
    return (unsigned int)v31;
  }
  v62 = *(_QWORD *)(a1 + 40);
  v63 = v1 + 8;
  v82 = 0LL;
  v64 = 0;
  Context = *(char **)(v62 + 120);
  v65 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  *(_BYTE *)(a1 + 104) = v65;
  for ( j = *(_QWORD **)(a1 + 208); (_QWORD *)(a1 + 208) != j; ++v64 )
  {
    j = (_QWORD *)*j;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v65);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v80 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)v79 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL);
    WPP_RECORDER_SF_DDDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      5u,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      0x10u,
      (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_QWORD *)v79,
      *(_QWORD *)v80,
      v64,
      v61);
  }
  if ( v61 <= v64 )
  {
    v36 = 0;
    goto LABEL_50;
  }
  v34 = v61 - v64;
  *(_QWORD *)(a1 + 144) = a1;
  *(_DWORD *)(a1 + 152) = v61 - v64;
  *((_QWORD *)&v82 + 1) = &v82;
  *(_QWORD *)&v82 = &v82;
  *(_QWORD *)(a1 + 168) = TR_CommonBufferCallback;
  *(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 160) = 828862034;
  v84 = v61 - v64;
  if ( *(_BYTE *)(a1 + 288) )
  {
    v35 = TR_AcquireSecureSegments(a1, v34, (__int64)&v82);
  }
  else
  {
    v35 = CommonBuffer_AcquireBuffers(
            Context,
            v34,
            *(_DWORD *)(a1 + 20),
            (__int64)&v82,
            a1,
            0x31676E52u,
            (_QWORD *)(a1 + 128));
  }
  v36 = v35;
  if ( v35 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_133:
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      Isoch_Stage_Release(a1, v1);
      if ( *(_DWORD *)(v3 + 112) == *(_DWORD *)(v3 + 116) )
      {
        Isoch_Transfer_CompleteCancelable(a1, (__int64 *)v3, -1, -1073737728, 0, 0);
        LODWORD(v31) = 1;
      }
      else
      {
        LODWORD(v31) = 4;
        *(_DWORD *)(v3 + 108) = *(_DWORD *)(v3 + 96) - *(_DWORD *)(v3 + 104);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
      return (unsigned int)v31;
    }
    *(_DWORD *)v81 = v84;
    *(_DWORD *)v80 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)v79 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL);
    *(_DWORD *)v78 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
    WPP_RECORDER_SF_DDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      2u,
      0xEu,
      0x11u,
      (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
      *(_QWORD *)v78,
      *(_QWORD *)v79,
      *(_QWORD *)v80,
      *(_QWORD *)v81);
LABEL_131:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDqqD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        2u,
        v45,
        0x31u,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
    }
    goto LABEL_133;
  }
  v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v38 = (__int128 *)v82;
  *(_BYTE *)(a1 + 104) = v37;
  if ( v38 != &v82 )
  {
    **(_QWORD **)(a1 + 216) = v38;
    *(_QWORD *)(v82 + 8) = *(_QWORD *)(a1 + 216);
    **((_QWORD **)&v82 + 1) = a1 + 208;
    *(_QWORD *)(a1 + 216) = *((_QWORD *)&v82 + 1);
    *((_QWORD *)&v82 + 1) = &v82;
    *(_QWORD *)&v82 = &v82;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  if ( v36 != 259 )
  {
LABEL_50:
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v40 = 0;
    v41 = a1 + 208;
    do
    {
      v42 = *(_QWORD **)v41;
      if ( *(_QWORD *)(*(_QWORD *)v41 + 8LL) != v41 )
      {
        goto LABEL_63;
      }
      v43 = *v42;
      if ( *(_QWORD **)(*v42 + 8LL) != v42 )
      {
        goto LABEL_63;
      }
      *(_QWORD *)v41 = v43;
      *(_QWORD *)(v43 + 8) = v41;
      v44 = *(_QWORD *)v63;
      if ( *(_DWORD **)(*(_QWORD *)v63 + 8LL) != v63 )
      {
        goto LABEL_63;
      }
      *v42 = v44;
      ++v40;
      v42[1] = v63;
      *(_QWORD *)(v44 + 8) = v42;
      *(_QWORD *)v63 = v42;
    }
    while ( v40 < v61 );
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    if ( v36 >= 0 )
    {
      *(_DWORD *)(a1 + 344) = 0;
      return (unsigned int)v31;
    }
    goto LABEL_131;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqqD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      4u,
      v39,
      0x30u,
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  Isoch_Stage_Release(a1, v1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  LODWORD(v31) = 3;
  return (unsigned int)v31;
}
