/*
 * XREFs of PciDeviceStartWorker @ 0x140056570
 * Callers:
 *     PciDevice_Start @ 0x140057540 (PciDevice_Start.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciProgramInterruptResource @ 0x1400099D4 (PciProgramInterruptResource.c)
 *     PciReadSlotIdData @ 0x14000DD80 (PciReadSlotIdData.c)
 *     PciDeviceCallCritical @ 0x14000EC48 (PciDeviceCallCritical.c)
 *     PciIsSameDevice @ 0x14000EED4 (PciIsSameDevice.c)
 *     PciDiagRegisterDeviceBlocker @ 0x14000EFB8 (PciDiagRegisterDeviceBlocker.c)
 *     PciKsrGetValidData @ 0x140012FA0 (PciKsrGetValidData.c)
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     PciDeviceEnableAtomics @ 0x14001AC78 (PciDeviceEnableAtomics.c)
 *     PciFpbPdoSetResourceDescriptor @ 0x14002A6F0 (PciFpbPdoSetResourceDescriptor.c)
 *     PciKsrInvalidateData @ 0x14002E3E8 (PciKsrInvalidateData.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     memset @ 0x140034840 (memset.c)
 *     memcmp @ 0x140034D60 (memcmp.c)
 *     PciMapDmaRanges @ 0x140057E74 (PciMapDmaRanges.c)
 *     PciVirtualizationConfigureAcs @ 0x140066680 (PciVirtualizationConfigureAcs.c)
 *     PciUpdateRecoveryStateProperty @ 0x14006C18C (PciUpdateRecoveryStateProperty.c)
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x14006D67C (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14006DD20 (PciCommitStateTransition.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x140071E14 (PciUpdateSavedDeviceConfiguration.c)
 *     PciProcessStartResources @ 0x140075EC0 (PciProcessStartResources.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007796C (PciSetHardwarePowerStatePassive.c)
 *     PciDecodesFromDeviceResources @ 0x14007B22C (PciDecodesFromDeviceResources.c)
 *     ExpressPortPrepareForLinkPowerManagement @ 0x14007E12C (ExpressPortPrepareForLinkPowerManagement.c)
 *     ExpressInitializeObffValue @ 0x14008064C (ExpressInitializeObffValue.c)
 *     ExpressInitializeLtrValue @ 0x140083514 (ExpressInitializeLtrValue.c)
 */

void __fastcall PciDeviceStartWorker(__int64 a1, __int64 a2)
{
  _IRP *v4; // r13
  __int64 v5; // rsi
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
  __int64 i; // r14
  ULONGLONG v17; // rax
  _OWORD *v18; // rsi
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v19; // rax
  __int64 v20; // rcx
  __int128 v21; // xmm1
  _OWORD *v22; // rsi
  _OWORD *v23; // rax
  __int64 v24; // rcx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int64 v32; // r8
  _BYTE *v33; // r9
  __int64 v34; // r10
  ULONG_PTR v35; // r11
  unsigned __int64 v36; // rcx
  unsigned int v37; // [rsp+30h] [rbp-D0h] BYREF
  int v38; // [rsp+34h] [rbp-CCh] BYREF
  int v39; // [rsp+38h] [rbp-C8h] BYREF
  int v40; // [rsp+3Ch] [rbp-C4h] BYREF
  int v41; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+44h] [rbp-BCh] BYREF
  ULONGLONG Start; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int (__fastcall *v44)(_QWORD, _QWORD); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A0h]
  __int64 v47; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+70h] [rbp-90h]
  __int16 v49; // [rsp+74h] [rbp-8Ch]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor[13]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE Buf2[272]; // [rsp+190h] [rbp+90h] BYREF
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+2A0h] [rbp+1A0h] BYREF
  int *v53; // [rsp+2C0h] [rbp+1C0h]
  __int64 v54; // [rsp+2C8h] [rbp+1C8h]
  int *v55; // [rsp+2D0h] [rbp+1D0h]
  __int64 v56; // [rsp+2D8h] [rbp+1D8h]
  int *v57; // [rsp+2E0h] [rbp+1E0h]
  __int64 v58; // [rsp+2E8h] [rbp+1E8h]
  int *v59; // [rsp+2F0h] [rbp+1F0h]
  __int64 v60; // [rsp+2F8h] [rbp+1F8h]
  int *v61; // [rsp+300h] [rbp+200h]
  __int64 v62; // [rsp+308h] [rbp+208h]

  v46 = a2;
  v44 = 0LL;
  memset(Descriptor, 0, sizeof(Descriptor));
  memset(Buf2, 0, 0x104uLL);
  v4 = *(_IRP **)a2;
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 16);
  v7 = 0;
  v8 = *(_QWORD *)(a1 + 64);
  v47 = 0LL;
  v48 = 0;
  v49 = 0;
  v37 = 0;
  Start = 0LL;
  v45 = 0LL;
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
            if ( (int)PciReadSlotIdData(*(_QWORD *)(v8 + 144), *(_DWORD *)(v8 + 36), 0, (unsigned __int8 *)&v47) < 0
              || !PciIsSameDevice(v8, (__int64)&v47) )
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
            if ( (int)PciSetHardwarePowerStatePassive(v8, 1LL) < 0 )
            {
              *(_DWORD *)(v8 + 1768) |= 0x20000u;
              started = -1073741666;
              if ( v7 )
                PciBus_PowerDereference(*(volatile signed __int32 **)(v8 + 144), 1);
              goto LABEL_5;
            }
            v15 = *(_DEVICE_OBJECT **)(v8 + 128);
            *(_DWORD *)(v8 + 1368) = 1;
            PoSetPowerState(v15, DevicePowerState, (POWER_STATE)1);
            *(_QWORD *)(v8 + 1656) = MEMORY[0xFFFFF78000000008];
            PciDiagRegisterDeviceBlocker(v8);
          }
          if ( (*(_DWORD *)(v8 + 1688) & 0x1000000) == 0 && *(_QWORD *)(v8 + 216) )
          {
            ExpressInitializeLtrValue();
            ExpressInitializeObffValue(*(_QWORD *)(v8 + 216));
          }
          if ( _bittest64((const signed __int64 *)(v8 + 1688), 0x26u) && *(_DWORD *)(v8 + 2172) )
            PciVirtualizationConfigureAcs(v8, 2LL, 2LL);
          if ( (*(_BYTE *)(v8 + 1712) & 0x10) != 0 )
          {
            started = 0;
          }
          else
          {
            started = PciProcessStartResources(v8, v5, v6, Descriptor, Buf2, v8 + 1176);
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
                  v17 = RtlCmDecodeMemIoResource(&Descriptor[i], &Start);
                  if ( v17 )
                  {
                    started = PciFpbPdoSetResourceDescriptor(
                                v8 + 1912,
                                (unsigned int)(v17 + Start - 1 > 0xFFFFFFFF) + 2,
                                Start,
                                v17 + Start - 1,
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
            started = PciDecodesFromDeviceResources(v8, v8 + 68);
            if ( started >= 0 )
            {
              v18 = (_OWORD *)(v8 + 240);
              if ( memcmp((const void *)(v8 + 240), Descriptor, 0x104uLL) )
              {
                v19 = Descriptor;
                v20 = 2LL;
                do
                {
                  *v18 = *(_OWORD *)&v19->Type;
                  v18[1] = *($056A90D27BC5514F946F4D72B22C3F8E *)((char *)&v19->u + 12);
                  v18[2] = *($056A90D27BC5514F946F4D72B22C3F8E *)((char *)&v19[1].u + 8);
                  v18[3] = *(_OWORD *)&v19[2].u.MessageInterrupt.Translated.Vector;
                  v18[4] = v19[3].u;
                  v18[5] = *(_OWORD *)&v19[4].Type;
                  v18[6] = *($056A90D27BC5514F946F4D72B22C3F8E *)((char *)&v19[4].u + 12);
                  v18 += 8;
                  v21 = *(__int128 *)((char *)&v19[5].u + 8);
                  v19 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v19 + 128);
                  *(v18 - 1) = v21;
                  --v20;
                }
                while ( v20 );
                *(_DWORD *)v18 = *(_DWORD *)&v19->Type;
              }
              v22 = (_OWORD *)(v8 + 500);
              if ( memcmp((const void *)(v8 + 500), Buf2, 0x104uLL) )
              {
                v23 = Buf2;
                v24 = 2LL;
                do
                {
                  v25 = v23[1];
                  *v22 = *v23;
                  v26 = v23[2];
                  v22[1] = v25;
                  v27 = v23[3];
                  v22[2] = v26;
                  v28 = v23[4];
                  v22[3] = v27;
                  v29 = v23[5];
                  v22[4] = v28;
                  v30 = v23[6];
                  v22[5] = v29;
                  v31 = v23[7];
                  v23 += 8;
                  v22[6] = v30;
                  v22 += 8;
                  *(v22 - 1) = v31;
                  --v24;
                }
                while ( v24 );
                *(_DWORD *)v22 = *(_DWORD *)v23;
              }
              if ( !_bittest64((const signed __int64 *)(v8 + 1688), 0x2Cu) || !PciKsrGetValidData(v8, 0LL, 0LL) )
              {
                PciGetDriverProxyEndpoint(&v44, (__int64)PciUpdateHardware);
                started = PciDeviceCallCritical(v8, v44, 0LL);
                if ( started < 0 )
                {
                  *(_DWORD *)(v8 + 1768) |= 0x80000u;
                  goto LABEL_5;
                }
              }
              if ( *(_QWORD *)(v8 + 216) )
              {
                ExpressPortPrepareForLinkPowerManagement();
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
                  if ( PciKsrGetValidData(v8, &v45, &v37) )
                  {
                    if ( v37 > 1 )
                    {
                      v32 = v45;
                      v33 = (_BYTE *)(v8 + 240);
                      v34 = 0LL;
                      v35 = v45 - v8;
                      do
                      {
                        if ( v33[v35 + 208] || *v33 )
                        {
                          v36 = *(_QWORD *)(v32 + 20 * v34 + 448) - *(_QWORD *)(v8 + 20 * v34 + 240);
                          if ( !v36 )
                          {
                            v36 = *(_QWORD *)(v32 + 20 * v34 + 456) - *(_QWORD *)(v8 + 20 * v34 + 248);
                            if ( !v36 )
                              v36 = *(unsigned int *)(v32 + 20 * v34 + 464)
                                  - (unsigned __int64)*(unsigned int *)(v8 + 20 * v34 + 256);
                          }
                          if ( v36 )
                            *(_WORD *)(v32 + 10) |= 2u;
                        }
                        v34 = (unsigned int)(v34 + 1);
                        v33 += 20;
                      }
                      while ( (unsigned int)v34 < 0xD );
                    }
                  }
                }
              }
            }
            if ( started < 0 )
              goto LABEL_5;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v8 + 1688), 0xFFFFFFFFFFDFFFFFuLL);
          if ( (*(_DWORD *)(v8 + 1688) & 0x1000000) == 0 )
          {
            PciBus_PowerDereference(*(volatile signed __int32 **)(v8 + 144), 4);
            _InterlockedOr64((volatile signed __int64 *)(v8 + 1688), 0x1000000uLL);
          }
          PciCommitStateTransition(v8, 1LL);
          if ( PciKsrBoot )
            PciKsrInvalidateData(v8);
LABEL_6:
          PciUpdateRecoveryStateProperty(v8, 1LL, ((started >> 31) & 1u) + 2, (started >> 31) & 1);
          v4->IoStatus.Status = started;
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 176), v4, 0x20u);
          if ( !*(_BYTE *)(v46 + 24) )
            return;
          goto LABEL_7;
        }
        started = -1073740954;
LABEL_5:
        PciCancelStateTransition(v8, 1LL, (unsigned int)started);
        goto LABEL_6;
      }
      if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
      {
        v38 = *(unsigned __int16 *)(v8 + 40);
        v53 = &v38;
        v39 = *(unsigned __int16 *)(v8 + 42);
        v55 = &v39;
        v40 = *(unsigned __int8 *)(v8 + 44);
        v57 = &v40;
        v41 = *(unsigned __int16 *)(v8 + 48);
        v59 = &v41;
        v42 = *(unsigned __int16 *)(v8 + 50);
        v61 = &v42;
        v54 = 4LL;
        v56 = 4LL;
        v58 = 4LL;
        v60 = 4LL;
        v62 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v12, (unsigned __int8 *)dword_14003D9AB, v13, v14, 7u, &v52);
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
