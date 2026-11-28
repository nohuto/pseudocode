/*
 * XREFs of PciBus_Start @ 0x140054910
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x140004C1C (PciBus_ArmForWake.c)
 *     WPP_RECORDER_SF_qD @ 0x14001BA2C (WPP_RECORDER_SF_qD.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     PciBridgeStart @ 0x140053214 (PciBridgeStart.c)
 *     Usb4RegisterDriverCallback @ 0x1400555DC (Usb4RegisterDriverCallback.c)
 *     BusPowerRegisterPep @ 0x1400556F8 (BusPowerRegisterPep.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x14005CD88 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     ExpressBridgeCalculateLtrValues @ 0x140062F18 (ExpressBridgeCalculateLtrValues.c)
 *     PciThermalUnregisterDeviceInterface @ 0x1400661FC (PciThermalUnregisterDeviceInterface.c)
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x14006D618 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14006DCBC (PciCommitStateTransition.c)
 *     PciProgramIoArbiter @ 0x14006DDA0 (PciProgramIoArbiter.c)
 *     PciInitializeArbiters @ 0x14006DF64 (PciInitializeArbiters.c)
 *     PciProgramMemoryArbiter @ 0x14006E794 (PciProgramMemoryArbiter.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x140071B14 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciRootSetCustomProperties @ 0x140080CF4 (PciRootSetCustomProperties.c)
 *     PciThermalRegisterDeviceInterface @ 0x14008283C (PciThermalRegisterDeviceInterface.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r13
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // ebp
  __int64 v10; // r12
  __int64 *v11; // rcx
  unsigned int v12; // r15d
  __int64 v13; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v14; // rdi
  __int64 v15; // r14
  void (__fastcall *v16)(_QWORD, __int64, __int64); // rax
  int v17; // ecx
  unsigned int i; // ecx
  __int64 v19; // rax
  unsigned int v20; // r8d
  _WORD *v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  _DWORD *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v29; // rbx
  ULONGLONG v30; // rcx
  ULONGLONG v31; // rax
  unsigned __int16 Flags; // ax
  int v33; // eax
  __int64 v34; // rcx
  void *v35; // rbx
  ULONGLONG Start; // [rsp+98h] [rbp+20h] BYREF

  Start = 0LL;
  v5 = 0;
  result = PciBeginStateTransition(a3, 1LL);
  if ( (int)result < 0 )
    return result;
  v7 = *(_QWORD *)(a2 + 8);
  v8 = *(_QWORD *)(a2 + 16);
  if ( (*(_BYTE *)(a3 + 736) & 0x40) == 0 )
  {
    v9 = BusPowerRegisterPep(a3);
    if ( v9 < 0 )
      goto LABEL_79;
  }
  v10 = *(_DWORD *)(a3 + 736) & 0x40;
  _InterlockedOr64((volatile signed __int64 *)(a3 + 736), 0x40uLL);
  v11 = *(__int64 **)(a3 + 144);
  if ( v11 )
  {
    v9 = PciBridgeStart(v11, v7, v8);
    if ( v9 >= 0 )
    {
      v12 = 6;
      v13 = *(_QWORD *)(a3 + 144);
      v14 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v13 + 776);
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v15 = *(_QWORD *)(v13 + 1008);
        if ( v15 )
        {
          if ( v13 && ((*(_DWORD *)v15 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v15 + 2440) )
            PciBus_ArmForWake(a3);
          if ( !v10 )
          {
            v16 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v15 + 40);
            if ( v16 )
            {
              v16(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 1040LL), v15 + 2112, v15 + 2116);
              ExpressBridgeCalculateLtrValues(v15, *(unsigned int *)(v15 + 2112));
            }
          }
          if ( ((*(_DWORD *)v15 - 4) & 0xFFFFFFFD) == 0 )
          {
            v17 = PciThermalRegisterDeviceInterface(*(_QWORD *)(a3 + 144));
            if ( v17 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
                WPP_RECORDER_SF_qD(
                  *(_QWORD *)(a3 + 880),
                  3u,
                  6u,
                  0xAu,
                  (__int64)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
                  a3,
                  v17);
            }
            else
            {
              v5 = 1;
            }
          }
        }
      }
      goto LABEL_45;
    }
    goto LABEL_79;
  }
  for ( i = 0; i < 2; ++i )
  {
    while ( !i )
    {
      if ( v7 )
      {
        v19 = v7 + 4;
        goto LABEL_28;
      }
      i = 1;
    }
    if ( !v8 )
      break;
    v19 = v8 + 4;
LABEL_28:
    if ( !v19 )
      break;
    v20 = *(_DWORD *)(v19 + 12);
    if ( v20 )
    {
      v21 = (_WORD *)(v19 + 18);
      v22 = v20;
      do
      {
        if ( *((_BYTE *)v21 - 2) == 3 )
          *v21 &= ~0x100u;
        v21 += 10;
        --v22;
      }
      while ( v22 );
    }
  }
  v9 = PciRootSetCustomProperties(*(_QWORD *)(a3 + 136));
  if ( v9 < 0 )
    goto LABEL_79;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  if ( !**(_QWORD **)&PciSegmentList && !*(_WORD *)(*(_QWORD *)&PciSegmentList + 8LL) )
  {
    v23 = *(_QWORD *)(*(_QWORD *)(a3 + 136) + 8LL);
    if ( *(_QWORD *)(v23 + 16) == *(_QWORD *)(v23 + 24) && !*(_BYTE *)(a3 + 292) && !*(_BYTE *)(a3 + 296) )
    {
      RtlAreBitsClear((PRTL_BITMAP)(v23 + 40), 1u, 0xFFu);
      v24 = *(_QWORD *)(a3 + 136);
      *(_DWORD *)(a3 + 296) = 255;
      RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v24 + 8) + 40LL), 1u, 0xFFu);
    }
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    v12 = *(_DWORD *)(v7 + 16);
    v14 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v7 + 20);
  }
  else
  {
    v14 = 0LL;
    v12 = 0;
  }
LABEL_45:
  if ( (*(_BYTE *)(a3 + 736) & 4) == 0 )
  {
    v9 = PciInitializeArbiters(a3);
    if ( v9 < 0 )
      goto LABEL_79;
  }
  if ( !v14 )
  {
LABEL_76:
    if ( !*(_WORD *)(a3 + 1280) || *(_QWORD *)(a3 + 1368) )
    {
      v33 = *(_DWORD *)(a3 + 1216);
      v9 = 0;
      if ( (v33 & 1) != 0 && (v33 & 2) == 0 )
      {
        v34 = *(_QWORD *)(a3 + 688);
        if ( v34 )
        {
          PciFpbArbMem_TraceDumpCurrentDecoding(v34, "PciBus_Start", a3 + 1024);
          v35 = (void *)(*(_QWORD *)(a3 + 1032) + 168LL);
          KeEnterCriticalRegion();
          KeWaitForSingleObject(v35, Executive, 0, 0, 0LL);
          PciFpbArbMem_ValidateDecodingUpstream(*(_QWORD *)(a3 + 688), a3 + 1024);
          KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 1032) + 168LL), 0, 0);
          KeLeaveCriticalRegion();
        }
      }
    }
    else
    {
      v9 = Usb4RegisterDriverCallback((PVOID)a3);
      if ( v9 < 0 )
        goto LABEL_79;
    }
    PciCommitStateTransition(a3, 1LL);
    return (unsigned int)v9;
  }
  v25 = *(_QWORD *)(a3 + 688);
  if ( !v25 )
    goto LABEL_54;
  v26 = *(_DWORD **)(v25 + 312);
  if ( *v26 != 2 )
  {
    if ( *v26 == 1 )
      RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v25 + 40));
    v9 = PciProgramMemoryArbiter(a3, *(_QWORD *)(a3 + 688), v14, v12, *(_QWORD *)(*(_QWORD *)(a3 + 688) + 40LL));
    if ( v9 < 0 )
      goto LABEL_79;
  }
  *v26 = 1;
LABEL_54:
  v27 = *(_QWORD *)(a3 + 696);
  if ( !v27 )
  {
LABEL_60:
    v29 = &v14[v12];
    while ( 1 )
    {
      if ( v14 >= v29 )
        goto LABEL_76;
      if ( ((v14->Type - 3) & 0xFB) == 0 )
      {
        v30 = RtlCmDecodeMemIoResource(v14, &Start);
        if ( *(_QWORD *)(a3 + 144) )
        {
          Flags = v14->Flags;
          if ( (Flags & 0x40) == 0 )
            goto LABEL_74;
          if ( (Flags & 4) != 0 )
          {
            v31 = Start;
LABEL_71:
            *(_QWORD *)(a3 + 720) = v31;
            *(_QWORD *)(a3 + 728) = v30;
            goto LABEL_74;
          }
          LODWORD(v31) = Start;
        }
        else
        {
          v31 = Start;
          if ( Start > 0xFFFFFFFF )
          {
            if ( *(_QWORD *)(a3 + 728) >= v30 )
              goto LABEL_74;
            goto LABEL_71;
          }
          if ( *(_DWORD *)(a3 + 716) >= (unsigned int)v30 )
            goto LABEL_74;
        }
        *(_DWORD *)(a3 + 716) = v30;
        *(_DWORD *)(a3 + 712) = v31;
      }
LABEL_74:
      ++v14;
    }
  }
  v28 = *(_QWORD *)(v27 + 312);
  if ( v28 == 2 )
    goto LABEL_59;
  if ( v28 == 1 )
    RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v27 + 40));
  v9 = PciProgramIoArbiter(a3, *(_QWORD *)(a3 + 696), (int)v14, v12, *(PRTL_RANGE_LIST *)(*(_QWORD *)(a3 + 696) + 40LL));
  if ( v9 >= 0 )
  {
LABEL_59:
    *(_QWORD *)(*(_QWORD *)(a3 + 696) + 312LL) = 1LL;
    goto LABEL_60;
  }
LABEL_79:
  PciCancelStateTransition(a3, 1LL, (unsigned int)v9);
  if ( v5 )
    PciThermalUnregisterDeviceInterface(*(_QWORD *)(a3 + 144));
  return (unsigned int)v9;
}
