/*
 * XREFs of PciDeviceStartWorker
 * Callers:
 *     PciDevice_Start
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExpressInitializeLtrValue
 *     ExpressInitializeObffValue
 *     ExpressPortPrepareForLinkPowerManagement
 *     memcmp
 *     memset
 *     PciBeginStateTransition
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciCancelStateTransition
 *     PciCommitStateTransition
 *     PciDecodesFromDeviceResources
 *     PciDeviceCallCritical
 *     PciDeviceEnableAtomics
 *     PciDiagRegisterDeviceBlocker
 *     PciFpbPdoSetResourceDescriptor
 *     PciGetDriverProxyEndpoint
 *     PciIsSameDevice
 *     PciKsrGetValidData
 *     PciKsrInvalidateData
 *     PciMapDmaRanges
 *     PciProcessStartResources
 *     PciProgramInterruptResource
 *     PciReadSlotIdData
 *     PciSetHardwarePowerStatePassive
 *     PciUpdateRecoveryStateProperty
 *     PciUpdateSavedDeviceConfiguration
 *     PciVirtualizationConfigureAcs
 */

void __fastcall PciDeviceStartWorker(__int64 a1, __int64 a2)
{
  _IRP *v4; // r13
  _CM_RESOURCE_LIST *v5; // rsi
  __int64 v6; // r12
  char v7; // r14
  ULONG_PTR v8; // rdi
  int v9; // eax
  __int64 v10; // rax
  int started; // esi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _DEVICE_OBJECT *v15; // rcx
  __int64 v16; // rcx
  __int64 i; // r14
  ULONGLONG v18; // rax
  _OWORD *v19; // rsi
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v20; // rax
  __int64 v21; // rcx
  __int128 v22; // xmm1
  _OWORD *v23; // rsi
  _OWORD *v24; // rax
  __int64 v25; // rcx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // rcx
  __int64 v34; // r8
  _BYTE *v35; // r9
  __int64 v36; // r10
  ULONG_PTR v37; // r11
  unsigned __int64 v38; // rcx
  unsigned int v39; // [rsp+30h] [rbp-D0h] BYREF
  int v40; // [rsp+34h] [rbp-CCh] BYREF
  int v41; // [rsp+38h] [rbp-C8h] BYREF
  int v42; // [rsp+3Ch] [rbp-C4h] BYREF
  int v43; // [rsp+40h] [rbp-C0h] BYREF
  int v44; // [rsp+44h] [rbp-BCh] BYREF
  ULONGLONG Start; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int (__fastcall *v46)(ULONG_PTR, ULONG_PTR); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h]
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  int v50; // [rsp+70h] [rbp-90h]
  __int16 v51; // [rsp+74h] [rbp-8Ch]
  _CM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor[13]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE Buf2[272]; // [rsp+190h] [rbp+90h] BYREF
  _EVENT_DATA_DESCRIPTOR v54; // [rsp+2A0h] [rbp+1A0h] BYREF
  int *v55; // [rsp+2C0h] [rbp+1C0h]
  __int64 v56; // [rsp+2C8h] [rbp+1C8h]
  int *v57; // [rsp+2D0h] [rbp+1D0h]
  __int64 v58; // [rsp+2D8h] [rbp+1D8h]
  int *v59; // [rsp+2E0h] [rbp+1E0h]
  __int64 v60; // [rsp+2E8h] [rbp+1E8h]
  int *v61; // [rsp+2F0h] [rbp+1F0h]
  __int64 v62; // [rsp+2F8h] [rbp+1F8h]
  int *v63; // [rsp+300h] [rbp+200h]
  __int64 v64; // [rsp+308h] [rbp+208h]

  v48 = a2;
  v46 = 0LL;
  memset(Descriptor, 0, sizeof(Descriptor));
  memset(Buf2, 0, 0x104uLL);
  v4 = *(_IRP **)a2;
  v5 = *(_CM_RESOURCE_LIST **)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 16);
  v7 = 0;
  v8 = *(_QWORD *)(a1 + 64);
  v49 = 0LL;
  v50 = 0;
  v51 = 0;
  v39 = 0;
  Start = 0LL;
  v47 = 0LL;
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 1688), 0xFFFDFFFFFFFFFFFFuLL);
  v9 = PciBeginStateTransition(v8, 1LL);
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD *)(v8 + 1688);
    if ( (v10 & 0x10) == 0 )
    {
      if ( *(_BYTE *)(v8 + 52) != 1 || !*(_BYTE *)(v8 + 58) || (v10 & 0x10000000000LL) == 0 )
      {
        if ( !*(_DWORD *)(v8 + 1768) )
        {
          if ( *(_DWORD *)(v8 + 4) != 1 )
          {
            if ( (int)PciReadSlotIdData(*(_QWORD *)(v8 + 144), *(_DWORD *)(v8 + 36), 0, (unsigned __int8 *)&v49) < 0
              || !PciIsSameDevice(v8, (__int64)&v49) )
            {
              *(_DWORD *)(v8 + 1768) |= 0x10000u;
              started = -1073741632;
              goto LABEL_5;
            }
            if ( *(_DWORD *)(v8 + 1368) == 4 )
            {
              PciBus_PowerReference(*(_QWORD *)(v8 + 144), 1);
              v7 = 1;
            }
            if ( (int)PciSetHardwarePowerStatePassive(v8, 1) < 0 )
            {
              *(_DWORD *)(v8 + 1768) |= 0x20000u;
              started = -1073741666;
              if ( v7 )
              {
                PciBus_PowerDereference(*(_QWORD *)(v8 + 144), 1);
              }
              goto LABEL_5;
            }
            v15 = *(_DEVICE_OBJECT **)(v8 + 128);
            *(_DWORD *)(v8 + 1368) = 1;
            PoSetPowerState(v15, DevicePowerState, (POWER_STATE)1);
            *(_QWORD *)(v8 + 1656) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            PciDiagRegisterDeviceBlocker(v8);
          }
          if ( (*(_DWORD *)(v8 + 1688) & 0x1000000) == 0 )
          {
            v16 = *(_QWORD *)(v8 + 216);
            if ( v16 )
            {
              ExpressInitializeLtrValue(v16);
              ExpressInitializeObffValue(*(_QWORD *)(v8 + 216));
            }
          }
          if ( _bittest64((const signed __int64 *)(v8 + 1688), 0x26u) && *(_DWORD *)(v8 + 2172) )
          {
            PciVirtualizationConfigureAcs(v8, 2, 2);
          }
          if ( (*(_BYTE *)(v8 + 1712) & 0x10) != 0 )
          {
            started = 0;
          }
          else
          {
            started = PciProcessStartResources(v8, v5, v6, Descriptor, Buf2, (void *)(v8 + 1176));
            if ( started < 0 )
            {
              *(_DWORD *)(v8 + 1768) |= 0x40000u;
              goto LABEL_5;
            }
            if ( (*(_DWORD *)(v8 + 1964) & 1) != 0 )
            {
              _InterlockedOr64((volatile signed __int64 *)(v8 + 1688), 0x40000000000uLL);
              for ( i = 0LL; (unsigned int)i < 0xD; i = (unsigned int)(i + 1) )
              {
                if ( ((Descriptor[i].Type - 3) & 0xFB) == 0 )
                {
                  v18 = RtlCmDecodeMemIoResource(&Descriptor[i], &Start);
                  if ( v18 )
                  {
                    started = PciFpbPdoSetResourceDescriptor(
                                (_DWORD *)(v8 + 1912),
                                (unsigned int)(v18 + Start - 1 > 0xFFFFFFFF) + 2,
                                Start,
                                v18 + Start - 1,
                                1);
                    if ( started < 0 )
                    {
                      *(_DWORD *)(v8 + 1768) |= 0x100000u;
                      goto LABEL_5;
                    }
                  }
                }
              }
            }
            started = PciDecodesFromDeviceResources(v8, (_WORD *)(v8 + 68));
            if ( started >= 0 )
            {
              v19 = (_OWORD *)(v8 + 240);
              if ( memcmp((const void *)(v8 + 240), Descriptor, 0x104uLL) )
              {
                v20 = Descriptor;
                v21 = 2LL;
                do
                {
                  *v19 = *(_OWORD *)&v20->Type;
                  v19[1] = *($056A90D27BC5514F946F4D72B22C3F8E *)((char *)&v20->u + 12);
                  v19[2] = *($056A90D27BC5514F946F4D72B22C3F8E *)((char *)&v20[1].u + 8);
                  v19[3] = *(_OWORD *)&v20[2].u.MessageInterrupt.Translated.Vector;
                  v19[4] = v20[3].u;
                  v19[5] = *(_OWORD *)&v20[4].Type;
                  v19[6] = *($056A90D27BC5514F946F4D72B22C3F8E *)((char *)&v20[4].u + 12);
                  v19 += 8;
                  v22 = *(__int128 *)((char *)&v20[5].u + 8);
                  v20 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v20 + 128);
                  *(v19 - 1) = v22;
                  --v21;
                }
                while ( v21 );
                *(_DWORD *)v19 = *(_DWORD *)&v20->Type;
              }
              v23 = (_OWORD *)(v8 + 500);
              if ( memcmp((const void *)(v8 + 500), Buf2, 0x104uLL) )
              {
                v24 = Buf2;
                v25 = 2LL;
                do
                {
                  v26 = v24[1];
                  *v23 = *v24;
                  v27 = v24[2];
                  v23[1] = v26;
                  v28 = v24[3];
                  v23[2] = v27;
                  v29 = v24[4];
                  v23[3] = v28;
                  v30 = v24[5];
                  v23[4] = v29;
                  v31 = v24[6];
                  v23[5] = v30;
                  v32 = v24[7];
                  v24 += 8;
                  v23[6] = v31;
                  v23 += 8;
                  *(v23 - 1) = v32;
                  --v25;
                }
                while ( v25 );
                *(_DWORD *)v23 = *(_DWORD *)v24;
              }
              if ( !_bittest64((const signed __int64 *)(v8 + 1688), 0x2Cu) || !PciKsrGetValidData(v8, 0LL, 0LL) )
              {
                PciGetDriverProxyEndpoint(
                  (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&v46,
                  (__int64)PciUpdateHardware);
                started = PciDeviceCallCritical(v8, v46, 0LL);
                if ( started < 0 )
                {
                  *(_DWORD *)(v8 + 1768) |= 0x80000u;
                  goto LABEL_5;
                }
              }
              v33 = *(_QWORD *)(v8 + 216);
              if ( v33 )
              {
                ExpressPortPrepareForLinkPowerManagement(v33);
                PciDeviceEnableAtomics(*(_QWORD *)(v8 + 216));
              }
              if ( _bittest64((const signed __int64 *)(v8 + 1688), 0x2Cu)
                && !*(_BYTE *)(v8 + 52)
                && PciKsrGetValidData(v8, 0LL, 0LL)
                || (started = PciProgramInterruptResource(v8), started >= 0) )
              {
                started = PciMapDmaRanges(v8);
                if ( started >= 0 )
                {
                  started = PciUpdateSavedDeviceConfiguration(v8);
                  if ( PciKsrGetValidData(v8, &v47, &v39) )
                  {
                    if ( v39 > 1 )
                    {
                      v34 = v47;
                      v35 = (_BYTE *)(v8 + 240);
                      v36 = 0LL;
                      v37 = v47 - v8;
                      do
                      {
                        if ( v35[v37 + 208] || *v35 )
                        {
                          v38 = *(_QWORD *)(v34 + 20 * v36 + 448) - *(_QWORD *)(v8 + 20 * v36 + 240);
                          if ( !v38 )
                          {
                            v38 = *(_QWORD *)(v34 + 20 * v36 + 456) - *(_QWORD *)(v8 + 20 * v36 + 248);
                            if ( !v38 )
                            {
                              v38 = *(unsigned int *)(v34 + 20 * v36 + 464)
                                  - (unsigned __int64)*(unsigned int *)(v8 + 20 * v36 + 256);
                            }
                          }
                          if ( v38 )
                          {
                            *(_WORD *)(v34 + 10) |= 2u;
                          }
                        }
                        v36 = (unsigned int)(v36 + 1);
                        v35 += 20;
                      }
                      while ( (unsigned int)v36 < 0xD );
                    }
                  }
                }
              }
            }
            if ( started < 0 )
            {
              goto LABEL_5;
            }
          }
          _InterlockedAnd64((volatile signed __int64 *)(v8 + 1688), 0xFFFFFFFFFFDFFFFFuLL);
          if ( (*(_DWORD *)(v8 + 1688) & 0x1000000) == 0 )
          {
            PciBus_PowerDereference(*(_QWORD *)(v8 + 144), 4);
            _InterlockedOr64((volatile signed __int64 *)(v8 + 1688), 0x1000000uLL);
          }
          PciCommitStateTransition(v8, 1);
          if ( PciKsrBoot )
          {
            PciKsrInvalidateData(v8);
          }
LABEL_6:
          PciUpdateRecoveryStateProperty(v8, 1, ((started >> 31) & 1) + 2, (started >> 31) & 1);
          v4->IoStatus.Status = started;
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 176), v4, 0x20u);
          if ( !*(_BYTE *)(v48 + 24) )
          {
            return;
          }
          goto LABEL_7;
        }
        started = -1073740954;
LABEL_5:
        PciCancelStateTransition(v8, 1);
        goto LABEL_6;
      }
      if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
      {
        v40 = *(unsigned __int16 *)(v8 + 40);
        v55 = &v40;
        v41 = *(unsigned __int16 *)(v8 + 42);
        v57 = &v41;
        v42 = *(unsigned __int8 *)(v8 + 44);
        v59 = &v42;
        v43 = *(unsigned __int16 *)(v8 + 48);
        v61 = &v43;
        v44 = *(unsigned __int16 *)(v8 + 50);
        v63 = &v44;
        v56 = 4LL;
        v58 = 4LL;
        v60 = 4LL;
        v62 = 4LL;
        v64 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v12, (unsigned __int8 *)dword_14003D9AB, v13, v14, 7u, &v54);
      }
    }
    started = -1073741808;
    goto LABEL_5;
  }
  v4->IoStatus.Status = v9;
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 176), v4, 0x20u);
LABEL_7:
  IofCompleteRequest(v4, 0);
}
