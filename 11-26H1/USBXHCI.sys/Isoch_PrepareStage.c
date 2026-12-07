/*
 * XREFs of Isoch_PrepareStage
 * Callers:
 *     Isoch_MapTransfers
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
  __int64 v1; // r15
  __int64 v3; // r14
  int v4; // r9d
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // ebp
  unsigned __int8 *v8; // rdi
  __int64 *v9; // rsi
  __int64 v10; // r12
  __int64 *v11; // rsi
  __int64 v12; // r12
  int v13; // ecx
  int v14; // edx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  _QWORD *v17; // rax
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned int v21; // ecx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r9
  KIRQL v25; // di
  unsigned int v26; // edi
  int v27; // r10d
  __int64 v28; // r9
  unsigned int v29; // esi
  unsigned int v30; // edi
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // eax
  int v34; // r10d
  __int64 v35; // r11
  unsigned __int64 v36; // rdx
  int v37; // edi
  int v38; // r9d
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // r10d
  unsigned int v44; // r13d
  __int64 v45; // rax
  KIRQL v46; // al
  _QWORD *v47; // rsi
  _QWORD *v48; // rcx
  int v49; // r12d
  __int64 v50; // rdi
  unsigned int v51; // edx
  _QWORD *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rcx
  KSPIN_LOCK *v55; // rdi
  __int64 v56; // r8
  __int64 *v58; // rax
  unsigned int v59; // edx
  unsigned int v60; // r8d
  int v61; // eax
  KSPIN_LOCK *v62; // rdi
  KIRQL v63; // al
  __int128 *v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rax
  __int64 v67; // rax
  KSPIN_LOCK *v68; // rcx
  unsigned int v69; // eax
  unsigned int v70; // r13d
  unsigned int v71; // r10d
  int i; // r12d
  int v73; // r11d
  int PacketLength; // eax
  int v75; // r11d
  int v76; // r10d
  int MessageGuid; // [rsp+20h] [rbp-B8h]
  char v78[8]; // [rsp+28h] [rbp-B0h]
  char v79[8]; // [rsp+30h] [rbp-A8h]
  char v80[8]; // [rsp+38h] [rbp-A0h]
  char v81[8]; // [rsp+40h] [rbp-98h]
  __int128 v82; // [rsp+70h] [rbp-68h] BYREF
  __int128 v83; // [rsp+80h] [rbp-58h] BYREF
  int v84; // [rsp+90h] [rbp-48h]
  char *Context; // [rsp+E8h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 376);
  v3 = *(_QWORD *)v1;
  v4 = *(_DWORD *)(*(_QWORD *)v1 + 104LL) + *(_DWORD *)(*(_QWORD *)v1 + 108LL);
  *(_DWORD *)(v1 + 40) = v4;
  v5 = *(_QWORD *)(v3 + 48);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 88LL);
  if ( (*(_QWORD *)(*(_QWORD *)(v6 + 8) + 736LL) & 0x800000000000000LL) != 0 || (*(_DWORD *)(v6 + 104) & 0x800) == 0 )
  {
    v27 = *(_DWORD *)(a1 + 336);
    if ( (v27 & 0x20) != 0 )
    {
      v28 = (unsigned int)(v4 + *(_DWORD *)(a1 + 364) - 1) / *(_DWORD *)(a1 + 364) + *(_DWORD *)(v5 + 128);
      if ( (_DWORD)v28 != *(_DWORD *)(a1 + 372) + 1 && ((v27 & 0x10) != 0 || *(_DWORD *)(a1 + 384)) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDqqDD(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
            v5,
            v28,
            MessageGuid,
            *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
        }
        *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
        Isoch_Stage_Release(a1, v1);
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
        return 2;
      }
    }
  }
  if ( *(_WORD *)(v5 + 2) != 56 )
  {
    switch ( *(_WORD *)(v5 + 2) )
    {
      case '9':
      case ':':
        goto LABEL_44;
      default:
        break;
    }
  }
  if ( (int)Isoch_Stage_AcquireMdl((__int64 *)v1) < 0 )
  {
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v7 = 0;
    v8 = *(unsigned __int8 **)v1;
    if ( *(_BYTE *)(v1 + 56) )
    {
      IoFreeMdl(*(PMDL *)(v1 + 64));
      *(_QWORD *)(v1 + 64) = 0LL;
      *(_BYTE *)(v1 + 56) = 0;
    }
    v9 = *(__int64 **)(v1 + 8);
    v10 = v1 + 8;
    if ( v9 != (__int64 *)(v1 + 8) )
    {
      if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x4000000000000LL) != 0 )
      {
        do
        {
          memset((void *)v9[2], 0, *((unsigned int *)v9 + 11));
          v9 = (__int64 *)*v9;
        }
        while ( (__int64 *)v10 != v9 );
      }
      if ( *(_QWORD *)v10 != v10 )
      {
        **(_QWORD **)(v1 + 16) = *(_QWORD *)(a1 + 208);
        *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) = *(_QWORD *)(v1 + 16);
        *(_QWORD *)(a1 + 208) = *(_QWORD *)v10;
        *(_QWORD *)(*(_QWORD *)v10 + 8LL) = a1 + 208;
        *(_QWORD *)(v1 + 16) = v10;
        *(_QWORD *)v10 = v10;
      }
    }
    v11 = *(__int64 **)(v1 + 24);
    v12 = v1 + 24;
    if ( v11 != (__int64 *)(v1 + 24) )
    {
      if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x4000000000000LL) != 0 )
      {
        do
        {
          memset((void *)v11[2], 0, *((unsigned int *)v11 + 11));
          v11 = (__int64 *)*v11;
        }
        while ( (__int64 *)v12 != v11 );
      }
      if ( *(_QWORD *)v12 != v12 )
      {
        **(_QWORD **)(a1 + 216) = *(_QWORD *)v12;
        *(_QWORD *)(*(_QWORD *)v12 + 8LL) = *(_QWORD *)(a1 + 216);
        **(_QWORD **)(v1 + 32) = a1 + 208;
        *(_QWORD *)(a1 + 216) = *(_QWORD *)(v1 + 32);
        *(_QWORD *)(v1 + 32) = v12;
        *(_QWORD *)v12 = v12;
      }
    }
    v13 = v8[128];
    v14 = v8[132];
    --v8[130];
    v15 = v8[129];
    if ( (unsigned __int8 *)v1 == &v8[v14 * v13 + 144] )
    {
      v8[132] = (v14 + 1) % v15;
    }
    else
    {
      v8[131] = (int)(v15 + v8[131] - 1) % (int)v15;
    }
    if ( *(_DWORD *)(v3 + 112) == *(_DWORD *)(v3 + 116) )
    {
      if ( *(_DWORD *)(v3 + 64) == 1 )
      {
        v16 = *(_QWORD *)v3;
        if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) == v3 )
        {
          v17 = *(_QWORD **)(v3 + 8);
          if ( *v17 == v3 )
          {
            *v17 = v16;
            *(_QWORD *)(v16 + 8) = v17;
            v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2048))(
                    WdfDriverGlobals,
                    *(_QWORD *)(v3 + 24));
            if ( v18 >= 0 )
            {
              *(_DWORD *)(v3 + 64) = 0;
LABEL_23:
              KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
              v19 = *(_QWORD *)(v3 + 48);
              if ( *(_WORD *)(v19 + 2) == 56 )
              {
LABEL_24:
                v20 = 36LL;
              }
              else
              {
                switch ( *(_WORD *)(v19 + 2) )
                {
                  case '9':
                  case ':':
                    v20 = 52LL;
                    break;
                  default:
                    goto LABEL_24;
                }
              }
              *(_DWORD *)(v19 + v20) = *(_DWORD *)(v3 + 84);
              v21 = 0;
              if ( *(_DWORD *)(v3 + 96) )
              {
                while ( 1 )
                {
                  v22 = *(_DWORD *)(v19 + 12LL * v21 + 148);
                  if ( v22 == -1 )
                  {
                    break;
                  }
                  if ( v22 )
                  {
                    goto LABEL_78;
                  }
                  ++v7;
LABEL_29:
                  ++*(_DWORD *)(a1 + 264);
                  if ( ++v21 >= *(_DWORD *)(v3 + 96) )
                  {
                    goto LABEL_30;
                  }
                }
                *(_DWORD *)(v19 + 12LL * v21 + 148) = -1073610752;
LABEL_78:
                ++*(_DWORD *)(v19 + 136);
                ++*(_DWORD *)(a1 + 268);
                goto LABEL_29;
              }
LABEL_30:
              *(_DWORD *)(v19 + 4) = -1073737728;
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
                  v23,
                  *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
                  v24,
                  MessageGuid,
                  *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
                  *(_QWORD *)(v3 + 24),
                  *(_DWORD *)(v3 + 68));
              }
              Isoch_TransferData_Free(v3);
              v25 = KfRaiseIrql(2u);
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2104))(
                WdfDriverGlobals,
                *(_QWORD *)(v3 + 24),
                *(unsigned int *)(v3 + 68));
              KeLowerIrql(v25);
              *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
              v26 = 1;
LABEL_42:
              KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
              return v26;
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
                v18);
            }
            *(_DWORD *)(v3 + 64) = 2;
            v58 = *(__int64 **)(a1 + 416);
            if ( *v58 == a1 + 408 )
            {
              *(_QWORD *)v3 = a1 + 408;
              v26 = 1;
              *(_QWORD *)(v3 + 8) = v58;
              *v58 = v3;
              *(_QWORD *)(a1 + 416) = v3;
              goto LABEL_42;
            }
          }
        }
LABEL_82:
        __fastfail(3u);
      }
      if ( *(_DWORD *)(v3 + 64) == 3 )
      {
        v26 = 1;
        goto LABEL_42;
      }
      goto LABEL_23;
    }
LABEL_41:
    v26 = 4;
    *(_DWORD *)(v3 + 108) = *(_DWORD *)(v3 + 96) - *(_DWORD *)(v3 + 104);
    goto LABEL_42;
  }
LABEL_44:
  v29 = *(_DWORD *)(v3 + 80) - *(_DWORD *)(v3 + 92) - *(_DWORD *)(v3 + 88);
  v30 = *(_DWORD *)(a1 + 4);
  v83 = 0LL;
  v84 = 0;
  if ( !*(_BYTE *)(a1 + 288) )
  {
    v31 = *(_QWORD *)(v3 + 48);
    v32 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
    LODWORD(v83) = 1;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, bool, __int128 *))(*(_QWORD *)(v32 + 8) + 136LL))(
      v32,
      *(_QWORD *)(v1 + 64),
      0LL,
      v29,
      !(*(_BYTE *)(v31 + 32) & 1),
      &v83);
    v33 = *(_DWORD *)(a1 + 8);
    if ( DWORD1(v83) > v33 )
    {
      v69 = (v33 << 12) - 4096;
      if ( v69 < v30 )
      {
        v30 = v69;
      }
    }
  }
  if ( v29 > v30 )
  {
    v70 = *(_DWORD *)(v1 + 40);
    v71 = *(_DWORD *)(a1 + 364);
    v29 = 0;
    for ( i = v70 / v71; ; ++i )
    {
      v73 = 0;
      if ( v71 )
      {
        do
        {
          PacketLength = Isoch_GetPacketLength(v3, v70);
          v73 = PacketLength + v75;
          ++v70;
        }
        while ( v76 != 1 );
        v71 = *(_DWORD *)(a1 + 364);
      }
      if ( v29 + v73 > v30 )
      {
        break;
      }
      v29 += v73;
    }
    v34 = i * v71;
  }
  else
  {
    v34 = *(_DWORD *)(v3 + 96);
  }
  *(_DWORD *)(v1 + 44) = v34 - 1;
  *(_DWORD *)(v1 + 52) = v29;
  v35 = *(_QWORD *)(a1 + 40);
  v36 = ((unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 56) + 168LL) + 8190) >> 12;
  if ( (*(_QWORD *)(v35 + 736) & 0x800000000000LL) != 0
    && (v66 = *(_QWORD *)(a1 + 48), *(_DWORD *)(v66 + 20) == 1)
    && *(_DWORD *)(v66 + 40) )
  {
    v37 = 2;
    v38 = 4;
  }
  else
  {
    v37 = 1;
    v38 = 3;
  }
  v39 = (unsigned int)(v37 + v36);
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v1 + 48LL) + 2LL) == 56 )
  {
LABEL_51:
    if ( *(_DWORD *)(*(_QWORD *)(v1 + 64) + 40LL) < v29 )
    {
      v39 = (unsigned int)(v38 + v36);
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
        goto LABEL_51;
    }
  }
  v40 = *(unsigned int *)(a1 + 196);
  v41 = *(_DWORD *)(a1 + 196);
  *(_DWORD *)(a1 + 440) = v39;
  v42 = v41 - *(_DWORD *)(a1 + 192) - (v41 - *(_DWORD *)(a1 + 192)) % (unsigned int)v39;
  v43 = v39 * (*(_DWORD *)(v1 + 44) - *(_DWORD *)(v1 + 40) + 1);
  if ( v43 <= v42 )
  {
    v44 = 0;
  }
  else
  {
    v40 = (unsigned int)v40 - (unsigned int)v40 % (unsigned int)v39;
    v44 = (v43 + (_DWORD)v40 - v42 - 1) / (unsigned int)v40;
  }
  if ( (*(_QWORD *)(v35 + 736) & 0x800000000000LL) != 0 )
  {
    v67 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(v67 + 20) == 1 )
    {
      if ( *(_DWORD *)(v67 + 40) )
      {
        ++v44;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)&v80[4] = HIDWORD(v1);
    WPP_RECORDER_SF_DDqDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      v39,
      v40,
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
  }
  if ( *(_BYTE *)(a1 + 288)
    && (int)TR_EnsureInputBufferForTrbs(a1, *(_DWORD *)(a1 + 440) * (*(_DWORD *)(v1 + 44) - *(_DWORD *)(v1 + 40) + 3)) < 0 )
  {
    v68 = (KSPIN_LOCK *)(a1 + 96);
    goto LABEL_125;
  }
  v26 = 0;
  if ( !v44 )
  {
    return v26;
  }
  v45 = *(_QWORD *)(a1 + 40);
  v82 = 0LL;
  Context = *(char **)(v45 + 120);
  v46 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v47 = (_QWORD *)(a1 + 208);
  *(_BYTE *)(a1 + 104) = v46;
  v48 = *(_QWORD **)(a1 + 208);
  if ( (_QWORD *)(a1 + 208) != v48 )
  {
    do
    {
      v48 = (_QWORD *)*v48;
      ++v26;
    }
    while ( v47 != v48 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v46);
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
      v26,
      v44);
  }
  if ( v44 <= v26 )
  {
    v49 = 0;
    goto LABEL_68;
  }
  *(_QWORD *)(a1 + 144) = a1;
  *((_QWORD *)&v82 + 1) = &v82;
  *(_DWORD *)(a1 + 152) = v44 - v26;
  v59 = v44 - v26;
  *(_QWORD *)&v82 = &v82;
  *(_QWORD *)(a1 + 168) = TR_CommonBufferCallback;
  v60 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 156) = v60;
  *(_DWORD *)(a1 + 160) = 828862034;
  if ( *(_BYTE *)(a1 + 288) )
  {
    v61 = TR_AcquireSecureSegments(a1, v59, (__int64)&v82);
  }
  else
  {
    v61 = CommonBuffer_AcquireBuffers(Context, v59, v60, (__int64)&v82, a1, 0x31676E52u, (_QWORD *)(a1 + 128));
  }
  v49 = v61;
  if ( v61 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v81 = v44 - v26;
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
    }
    v55 = (KSPIN_LOCK *)(a1 + 96);
LABEL_130:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDqqD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        2u,
        v56,
        0x31u,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
    }
    v68 = v55;
LABEL_125:
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v68);
    Isoch_Stage_Release(a1, v1);
    if ( *(_DWORD *)(v3 + 112) == *(_DWORD *)(v3 + 116) )
    {
      Isoch_Transfer_CompleteCancelable(a1, (__int64 *)v3, -1, -1073737728, 0, 0);
      v26 = 1;
      goto LABEL_42;
    }
    goto LABEL_41;
  }
  v62 = (KSPIN_LOCK *)(a1 + 96);
  v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v64 = (__int128 *)v82;
  *(_BYTE *)(a1 + 104) = v63;
  if ( v64 != &v82 )
  {
    **(_QWORD **)(a1 + 216) = v64;
    *(_QWORD *)(v82 + 8) = *(_QWORD *)(a1 + 216);
    **((_QWORD **)&v82 + 1) = v47;
    *(_QWORD *)(a1 + 216) = *((_QWORD *)&v82 + 1);
    *((_QWORD *)&v82 + 1) = &v82;
    *(_QWORD *)&v82 = &v82;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  if ( v49 != 259 )
  {
LABEL_68:
    v50 = v1 + 8;
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v51 = 0;
    do
    {
      v52 = (_QWORD *)*v47;
      if ( *(_QWORD **)(*v47 + 8LL) != v47 )
      {
        goto LABEL_82;
      }
      v53 = *v52;
      if ( *(_QWORD **)(*v52 + 8LL) != v52 )
      {
        goto LABEL_82;
      }
      *v47 = v53;
      *(_QWORD *)(v53 + 8) = v47;
      v54 = *(_QWORD *)v50;
      if ( *(_QWORD *)(*(_QWORD *)v50 + 8LL) != v50 )
      {
        goto LABEL_82;
      }
      *v52 = v54;
      ++v51;
      v52[1] = v50;
      *(_QWORD *)(v54 + 8) = v52;
      *(_QWORD *)v50 = v52;
    }
    while ( v51 < v44 );
    v55 = (KSPIN_LOCK *)(a1 + 96);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    if ( v49 >= 0 )
    {
      *(_DWORD *)(a1 + 344) = 0;
      return 0;
    }
    goto LABEL_130;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqqD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      4u,
      v65,
      0x30u,
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v62);
  Isoch_Stage_Release(a1, v1);
  KeReleaseSpinLock(v62, *(_BYTE *)(a1 + 104));
  return 3;
}
