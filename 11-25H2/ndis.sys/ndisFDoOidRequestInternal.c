/*
 * XREFs of ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 * Callers:
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 * Callees:
 *     ??$ndisAzTelemetryOidDelivered@U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?ndisArmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAXK1K_K@Z
 *     ?ndisDrainWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidPreSupportedList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Dqqd
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqd
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisFDoOidRequestInternal(char *Parameter)
{
  KSPIN_LOCK *v1; // r15
  KSPIN_LOCK *v3; // r12
  KIRQL v4; // dl
  char *v5; // rcx
  __int64 *v6; // r14
  __int64 v7; // rax
  __int64 *v8; // r13
  unsigned int v9; // r8d
  unsigned int v10; // eax
  char *v11; // rcx
  unsigned int v12; // r10d
  unsigned int v13; // r9d
  int v14; // edx
  __int64 (__fastcall *v15)(__int128 *); // rax
  __int64 v16; // rdx
  char v17; // bl
  __int64 v18; // r8
  __int64 v19; // r9
  KIRQL v20; // al
  char v21; // si
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  KIRQL v26; // al
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int v31; // r14d
  __int64 *v32; // rsi
  PVOID v33; // rdx
  __int64 *v34; // rdx
  bool v35; // zf
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // r8
  KSPIN_LOCK *v39; // r13
  KSPIN_LOCK v40; // r15
  KIRQL v41; // al
  __int64 v42; // rbx
  KIRQL v43; // al
  int MessageGuid; // [rsp+28h] [rbp-99h]
  __int128 v45; // [rsp+58h] [rbp-69h] BYREF
  __int128 v46; // [rsp+68h] [rbp-59h]
  __int128 v47; // [rsp+78h] [rbp-49h]
  _QWORD v48[5]; // [rsp+88h] [rbp-39h] BYREF
  int v49; // [rsp+B0h] [rbp-11h]
  int v50; // [rsp+B4h] [rbp-Dh]
  _QWORD v51[6]; // [rsp+B8h] [rbp-9h] BYREF
  __int64 *v52; // [rsp+128h] [rbp+67h]
  PVOID P; // [rsp+130h] [rbp+6Fh] BYREF

  v1 = (KSPIN_LOCK *)(Parameter + 144);
  v3 = 0LL;
LABEL_2:
  while ( 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(v1);
    *((_QWORD *)Parameter + 19) = KeGetCurrentThread();
    if ( (*((_DWORD *)Parameter + 14) & 0x800) != 0 )
    {
      break;
    }
    v5 = Parameter + 160;
    if ( *(char **)v5 == v5 )
    {
      break;
    }
    *((_DWORD *)Parameter + 14) |= 0x800u;
    v6 = *(__int64 **)v5;
    if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 || (v7 = *v6, *(__int64 **)(*v6 + 8) != v6) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v5 = v7;
    *(_QWORD *)(v7 + 8) = v5;
    *((_QWORD *)Parameter + 19) = 0LL;
    KeReleaseSpinLock(v1, v4);
    if ( !v6 )
    {
      return;
    }
    v8 = v6 - 9;
    *((_DWORD *)v6 + 4) &= ~4u;
    v35 = *Parameter == 17;
    v9 = 0;
    v52 = v6 - 9;
    v10 = 73;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    if ( v35 )
    {
      v11 = Parameter;
    }
    else
    {
      v11 = (char *)*((_QWORD *)Parameter + 4);
    }
    if ( !*((_DWORD *)v8 + 2) || (*((_DWORD *)v11 + 468) & 0x200) == 0 )
    {
      v12 = *((_DWORD *)v8 + 8);
      v13 = 146;
      while ( v10 <= v13 && v10 >= v9 )
      {
        if ( *((_DWORD *)&unk_1400F9000 + 6 * v10) > v12 )
        {
          if ( !v10 )
          {
            break;
          }
          v13 = v10 - 1;
          v10 = v9 + ((v10 - v9) >> 1);
        }
        else
        {
          if ( *((_DWORD *)&unk_1400F9000 + 6 * v10) == v12 )
          {
            *((_DWORD *)v6 + 5) = v10;
            v14 = *((_DWORD *)v6 + 4);
            HIDWORD(v47) = 0;
            *((_DWORD *)v6 + 4) = v14 | 4;
            *(_QWORD *)&v46 = Parameter;
            *(_QWORD *)&v45 = 0LL;
            *(_QWORD *)&v47 = v6 - 9;
            if ( (v14 & 0x220) != 0 )
            {
              *((_QWORD *)&v46 + 1) = v6[4];
            }
            else
            {
              *((_QWORD *)&v46 + 1) = 0LL;
            }
            if ( (v14 & 0x40) != 0 )
            {
              *((_QWORD *)&v45 + 1) = v6[4];
            }
            else
            {
              *((_QWORD *)&v45 + 1) = 0LL;
            }
            DWORD2(v47) = 0;
            if ( (v14 & 0x840080) != 0 )
            {
              break;
            }
            v15 = (__int64 (__fastcall *)(__int128 *))*(&funcs_1400209D8 + 3 * v10);
            if ( !v15 )
            {
              break;
            }
            v17 = v15(&v45);
            if ( v17 != 1 )
            {
              goto LABEL_27;
            }
            HIDWORD(v47) |= 4u;
            ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)&v45, v16, v18, v19);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Dqqd(WPP_GLOBAL_Control->AutoLogContext, v37, v38, 0x15u, MessageGuid);
            }
            goto LABEL_2;
          }
          v9 = v10 + 1;
          v10 += 1 + ((v13 - v10) >> 1);
        }
      }
    }
    v17 = 0;
LABEL_27:
    v20 = KeAcquireSpinLockRaiseToDpc(v1);
    if ( (*((_DWORD *)Parameter + 14) & 0x10000) != 0 )
    {
      v21 = 1;
      v17 = 1;
    }
    else
    {
      v21 = 0;
    }
    *((_QWORD *)Parameter + 19) = 0LL;
    KeReleaseSpinLock(v1, v20);
    if ( v17 == 1 )
    {
      v48[0] = 0LL;
      v25 = -1073676286;
      v48[1] = 0LL;
      v48[3] = 0LL;
      if ( !v21 )
      {
        v25 = -1073741823;
      }
      v50 = 0;
      v49 = v25;
      v48[4] = v6 - 9;
      v48[2] = Parameter;
      ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)v48, v22, v23, v24);
    }
    else
    {
      *((_DWORD *)v6 + 4) |= 0x20000u;
      v26 = KeAcquireSpinLockRaiseToDpc(v1);
      *((_QWORD *)Parameter + 22) = v8;
      *((_QWORD *)Parameter + 19) = 0LL;
      KeReleaseSpinLock(v1, v26);
      ndisDrainWatchdog(*((struct NDISWATCHDOG__ **)Parameter + 23));
      ndisArmWatchdog(
        *((struct NDISWATCHDOG__ **)Parameter + 23),
        (unsigned int *)Parameter,
        36,
        *(void **)(*((_QWORD *)Parameter + 2) + 248LL),
        *(unsigned int *)ndisWatchdogOidTimeout,
        *((unsigned int *)v8 + 8));
      v27 = *((_QWORD *)Parameter + 2);
      P = 0LL;
      v31 = ndisOidCloneForCompatibility(
              (struct _NDIS_OBJECT_HEADER *)Parameter,
              (struct _NDIS_OID_REQUEST *)(v6 - 9),
              1,
              (struct _NDIS_OID_REQUEST **)&P);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v29,
          0x75u,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids);
      }
      v32 = (__int64 *)P;
      if ( !v31 )
      {
        v33 = v8;
        if ( P )
        {
          v33 = P;
        }
        ndisAzTelemetryOidDelivered<_NDIS_FILTER_BLOCK>((__int64)Parameter, (__int64)v33);
        v34 = v8;
        if ( v32 )
        {
          v34 = v32;
        }
        v31 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(v27 + 248))(*((_QWORD *)Parameter + 3), v34);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDqd(
          WPP_GLOBAL_Control->AutoLogContext,
          v28,
          v29,
          0x76u,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids);
      }
      v35 = v31 == 259;
      if ( v31 != 259 )
      {
        if ( v32 )
        {
          v39 = 0LL;
          if ( *Parameter == 5 )
          {
            v39 = (KSPIN_LOCK *)Parameter;
          }
          else
          {
            v3 = (KSPIN_LOCK *)Parameter;
          }
          v40 = v32[12];
          if ( v40 )
          {
            v32[12] = 0LL;
            if ( *((_DWORD *)v32 + 1) == 12 )
            {
              *(_DWORD *)(v40 + 60) = *((_DWORD *)v32 + 15);
              *(_DWORD *)(v40 + 64) = *((_DWORD *)v32 + 16);
              *(_DWORD *)(v40 + 68) = *((_DWORD *)v32 + 17);
              *(_QWORD *)(v40 + 40) = v32[5];
              *(_DWORD *)(v40 + 48) = *((_DWORD *)v32 + 12);
              *(_DWORD *)(v40 + 52) = *((_DWORD *)v32 + 13);
            }
            else
            {
              *(_DWORD *)(v40 + 52) = *((_DWORD *)v32 + 13);
              *(_DWORD *)(v40 + 56) = *((_DWORD *)v32 + 14);
              *(_QWORD *)(v40 + 40) = v32[5];
              *(_DWORD *)(v40 + 48) = *((_DWORD *)v32 + 12);
            }
            if ( (*(_DWORD *)(v40 + 88) & 0x400) == 0 )
            {
              if ( v39 )
              {
                v41 = KeAcquireSpinLockRaiseToDpc(v39 + 18);
                v3 = 0LL;
                v39[22] = v40;
                v39[19] = 0LL;
                KeReleaseSpinLock(v39 + 18, v41);
                goto LABEL_67;
              }
              v43 = KeAcquireSpinLockRaiseToDpc(v3 + 12);
              v3[276] = v40;
              v3[65] = 0LL;
              KeReleaseSpinLock(v3 + 12, v43);
            }
            v3 = 0LL;
LABEL_67:
            v42 = v32[12];
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_qq(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0xBu,
                0xDu,
                (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids);
            }
            if ( v42 )
            {
              *(_BYTE *)(v42 + 232) = *((_BYTE *)v32 + 232);
              *(_DWORD *)(v42 + 152) = *((_DWORD *)v32 + 38);
            }
            ExFreePoolWithTag(v32, 0);
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0xBu,
                0x10u,
                (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids);
            }
            v3 = 0LL;
          }
          v8 = v52;
        }
        v35 = v31 == 259;
      }
      v1 = (KSPIN_LOCK *)(Parameter + 144);
      if ( !v35 )
      {
        v36 = *((_QWORD *)Parameter + 23);
        if ( v36 != -1 )
        {
          if ( KeCancelTimer((PKTIMER)(v36 + 64)) )
          {
            KeSetEvent((PRKEVENT)(v36 + 168), 0, 0);
            *(_DWORD *)(v36 + 160) = 0;
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)(v36 + 160), 0);
          }
        }
        v51[0] = 0LL;
        v51[1] = 0LL;
        v51[3] = 0LL;
        v51[4] = v8;
        v51[2] = Parameter;
        v51[5] = v31;
        ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)v51, v28, v29, v30);
        v1 = (KSPIN_LOCK *)(Parameter + 144);
      }
    }
  }
  *((_QWORD *)Parameter + 19) = 0LL;
  KeReleaseSpinLock(v1, v4);
}
