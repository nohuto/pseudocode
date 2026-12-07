/*
 * XREFs of ?_CreateForPackage@FxRequest@@SAJPEAVFxDevice@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAPEAV1@@Z
 * Callers:
 *     ?AllocateReservedRequest@FxIoQueue@@QEAAJPEAPEAVFxRequest@@@Z
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxPoolInsertNonPagedAllocateTracker@@YAXPEAUFX_POOL@@PEAUFX_POOL_TRACKER@@_KKPEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?Vf_VerifyConstruct@FxObject@@AEAAXPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     _guard_dispatch_icall
 *     FxAllocateFromNPagedLookasideList
 *     FxLiveDump
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qDqD
 */

__int64 __fastcall FxRequest::_CreateForPackage(
        FxDevice *Device,
        _WDF_OBJECT_ATTRIBUTES *RequestAttributes,
        FX_POOL *Irp,
        FX_POOL ***Request)
{
  FxPkgPnp *m_PkgPnp; // rax
  _FX_DRIVER_GLOBALS *m_Globals; // r15
  _WDF_OBJECT_ATTRIBUTES *p_m_RequestAttributes; // r14
  FX_POOL_TRACKER *v11; // rax
  _FX_DRIVER_GLOBALS *v12; // rdx
  FX_POOL_TRACKER *v13; // rbx
  FX_POOL_TRACKER *v14; // rdi
  FX_POOL **p_Pool; // rbx
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 ContextSizeOverride; // r8
  FX_POOL *v18; // rax
  FX_POOL *v19; // rdx
  _LIST_ENTRY *Blink; // rcx
  int Flink_low; // r8d
  int v22; // eax
  FX_POOL *v23; // rax
  __int16 v24; // cx
  unsigned __int16 *flags; // rdi
  ULONG_PTR ParentObject; // r14
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  void (__fastcall *v30)(void *); // rcx
  void (__fastcall *v31)(void *); // rcx
  _LIST_ENTRY *v32; // rdi
  signed int _a1; // esi
  _WDF_BUGCHECK_CODES v34; // edx
  _FX_DRIVER_GLOBALS *v35; // rcx
  const char *v36; // r14
  signed int v37; // edi
  __int64 v38; // rax
  __int64 v39; // rax
  void (__fastcall *EvtDestroyCallback)(void *); // rcx
  void (__fastcall *EvtCleanupCallback)(void *); // rcx
  _LIST_ENTRY *Flink; // rdi
  FX_POOL *NonPagedBytes; // rax
  __int64 v45; // rax
  unsigned __int8 v46; // dl
  unsigned int v47; // r8d
  unsigned __int16 v48; // r9
  KIRQL v49; // al
  KIRQL v50; // al
  _FX_DRIVER_GLOBALS *v51; // rdx
  signed int v52; // esi
  _WDF_BUGCHECK_CODES v53; // edx
  _FX_DRIVER_GLOBALS *v54; // rcx
  const char *DriverName; // r14
  const _GUID *traceGuid; // [rsp+20h] [rbp-68h]
  FxVerifierLock **p_VerifierLock; // [rsp+50h] [rbp-38h] BYREF
  __int16 v58; // [rsp+58h] [rbp-30h]
  __int16 v59; // [rsp+5Ah] [rbp-2Eh]
  int v60; // [rsp+5Ch] [rbp-2Ch]
  void *retaddr; // [rsp+88h] [rbp+0h]
  FxVerifierLock *VerifierLock; // [rsp+90h] [rbp+8h] BYREF

  m_PkgPnp = Device->m_PkgPnp;
  m_Globals = Device->m_Globals;
  *Request = 0LL;
  p_m_RequestAttributes = RequestAttributes;
  if ( m_PkgPnp && m_PkgPnp->m_Type == 4354 && BYTE3(m_PkgPnp[1].m_DisposeSingleEntry.Next) )
  {
    v13 = (FX_POOL_TRACKER *)ExpInterlockedPopEntrySList(&Device->m_RequestLookasideList.L.ListHead);
    if ( v13 )
    {
      goto LABEL_5;
    }
    v11 = (FX_POOL_TRACKER *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Device->m_RequestLookasideList.L.AllocateEx)(
                               (unsigned int)Device->m_RequestLookasideList.L.Type,
                               Device->m_RequestLookasideList.L.Size,
                               Device->m_RequestLookasideList.L.Tag);
  }
  else
  {
    v11 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList(
                               &Device->m_RequestLookasideList,
                               (unsigned __int64)RequestAttributes);
  }
  v13 = v11;
LABEL_5:
  if ( !v13 )
  {
    goto LABEL_97;
  }
  if ( m_Globals->FxPoolTrackingOn )
  {
    v14 = v13 + 1;
    FxPoolInsertNonPagedAllocateTracker(
      &m_Globals->FxPoolFrameworks,
      v13,
      Device->m_RequestLookasideListElementSize,
      m_Globals->Tag,
      retaddr);
  }
  else
  {
    v14 = v13;
  }
  v14->Link.Flink = &v13->Link;
  p_Pool = &v14->Pool;
  v14->Link.Blink = &m_Globals->Linkage;
  if ( !RequestAttributes )
  {
    p_m_RequestAttributes = &Device->m_RequestAttributes;
  }
  if ( m_Globals->FxVerifierHandle )
  {
    *(_OWORD *)p_Pool = 0LL;
    *(_OWORD *)&v14->Size = 0LL;
    *(_OWORD *)&v14->CallersAddress = 0LL;
    LODWORD(v14->CallersAddress) = 1146058822;
    p_Pool = (FX_POOL **)&v14[1];
  }
  p_Pool[47] = 0LL;
  p_Pool[48] = 0LL;
  p_Pool[49] = 0LL;
  p_Pool[50] = 0LL;
  p_Pool[51] = 0LL;
  p_Pool[46] = (FX_POOL *)p_Pool;
  if ( p_m_RequestAttributes )
  {
    ContextTypeInfo = p_m_RequestAttributes->ContextTypeInfo;
    if ( ContextTypeInfo )
    {
      ContextSizeOverride = p_m_RequestAttributes->ContextSizeOverride;
      if ( !ContextSizeOverride )
      {
        ContextSizeOverride = ContextTypeInfo->ContextSize;
      }
      memset(p_Pool + 52, 0, (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    p_Pool[50] = (FX_POOL *)p_m_RequestAttributes->ContextTypeInfo;
  }
  if ( !p_Pool )
  {
LABEL_97:
    WPP_IFR_SF_D(Device->m_Globals, 2u, 0x10u, 0xAu, WPP_FxRequest_cpp_Traceguids, 0xC000009A);
    return 3221225626LL;
  }
  p_Pool[2] = (FX_POOL *)Device->m_Globals;
  *p_Pool = (FX_POOL *)FxObject::`vftable';
  *((_DWORD *)p_Pool + 2) = 24121352;
  p_Pool[7] = 0LL;
  *((_BYTE *)p_Pool + 48) = 1;
  *((_DWORD *)p_Pool + 3) = 1;
  *((_DWORD *)p_Pool + 6) = 0x10000;
  p_Pool[8] = 0LL;
  p_Pool[5] = (FX_POOL *)(p_Pool + 4);
  p_Pool[4] = (FX_POOL *)(p_Pool + 4);
  p_Pool[10] = (FX_POOL *)(p_Pool + 9);
  p_Pool[9] = (FX_POOL *)(p_Pool + 9);
  v18 = p_Pool[2];
  p_Pool[11] = 0LL;
  p_Pool[12] = 0LL;
  if ( *(&v18[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
  {
    FxObject::Vf_VerifyConstruct((FxObject *)p_Pool, v12, 0);
  }
  *p_Pool = (FX_POOL *)FxNonPagedObject::`vftable';
  p_Pool[14] = 0LL;
  *((_BYTE *)p_Pool + 104) = 1;
  if ( *((char *)p_Pool + 24) < 0 )
  {
    v51 = (_FX_DRIVER_GLOBALS *)p_Pool[2];
    if ( v51->FxVerifierLock )
    {
      VerifierLock = 0LL;
      FxVerifierLock::CreateAndInitialize(&VerifierLock, v51, (FxObject *)p_Pool);
      *(p_Pool - 5) = (FX_POOL *)VerifierLock;
    }
  }
  p_Pool[19] = Irp;
  p_Pool[23] = 0LL;
  p_Pool[24] = 0LL;
  *((_BYTE *)p_Pool + 214) = Irp == 0LL;
  *((_WORD *)p_Pool + 106) = 0;
  *((_BYTE *)p_Pool + 238) = 1;
  p_Pool[20] = 0LL;
  p_Pool[25] = 0LL;
  *((_BYTE *)p_Pool + 215) = 0;
  *((_BYTE *)p_Pool + 236) = 0;
  p_Pool[21] = 0LL;
  p_Pool[22] = 0LL;
  p_Pool[16] = (FX_POOL *)(p_Pool + 15);
  p_Pool[15] = (FX_POOL *)(p_Pool + 15);
  p_Pool[18] = 0LL;
  p_Pool[27] = (FX_POOL *)216;
  p_Pool[28] = 0LL;
  *((_DWORD *)p_Pool + 52) = 0;
  p_Pool[30] = 0LL;
  *((_DWORD *)p_Pool + 58) = 232;
  *((_BYTE *)p_Pool + 237) = 0;
  p_Pool[32] = (FX_POOL *)FxRequestSystemBuffer::`vftable';
  p_Pool[33] = 0LL;
  p_Pool[34] = (FX_POOL *)FxRequestOutputBuffer::`vftable';
  p_Pool[35] = 0LL;
  p_Pool[31] = 0LL;
  *((_BYTE *)p_Pool + 353) = 0;
  p_Pool[37] = (FX_POOL *)(p_Pool + 36);
  p_Pool[36] = (FX_POOL *)(p_Pool + 36);
  p_Pool[39] = (FX_POOL *)(p_Pool + 38);
  p_Pool[38] = (FX_POOL *)(p_Pool + 38);
  p_Pool[41] = (FX_POOL *)(p_Pool + 40);
  p_Pool[40] = (FX_POOL *)(p_Pool + 40);
  *p_Pool = (FX_POOL *)FxRequestFromLookaside::`vftable';
  *((_BYTE *)p_Pool + 352) = 0;
  *((_WORD *)p_Pool + 177) = 0;
  p_Pool[42] = 0LL;
  p_Pool[43] = 0LL;
  p_Pool[12] = (FX_POOL *)Device->m_DeviceBase;
  if ( Irp )
  {
    v19 = p_Pool[19];
    Blink = v19[1].NonPagedHead.Blink;
    Flink_low = LOBYTE(Blink->Flink);
    if ( Flink_low != 15 )
    {
      if ( Flink_low == 3 || Flink_low == 4 )
      {
        if ( Device->m_ReadWriteIoType == WdfDeviceIoNeither )
        {
          if ( v19->PagedLock.m_Lock.Event.Header.Type )
          {
            goto LABEL_32;
          }
          NonPagedBytes = (FX_POOL *)v19->NonPagedBytes;
        }
        else
        {
          if ( Device->m_ReadWriteIoType != WdfDeviceIoBuffered )
          {
            goto LABEL_32;
          }
          NonPagedBytes = (FX_POOL *)v19->NonPagedHead.Blink;
        }
        p_Pool[33] = NonPagedBytes;
        goto LABEL_28;
      }
      if ( Flink_low != 14 )
      {
        goto LABEL_32;
      }
    }
    v22 = (__int64)Blink[1].Blink & 3;
    if ( v22 == 3 )
    {
      if ( (_BYTE)Flink_low != 15 && v19->PagedLock.m_Lock.Event.Header.Type )
      {
        goto LABEL_32;
      }
      p_Pool[33] = (FX_POOL *)Blink[2].Flink;
      v23 = (FX_POOL *)v19->NonPagedBytes;
    }
    else
    {
      if ( v22 )
      {
        if ( (unsigned int)(v22 - 1) <= 1 )
        {
          p_Pool[33] = (FX_POOL *)v19->NonPagedHead.Blink;
        }
        goto LABEL_28;
      }
      p_Pool[33] = (FX_POOL *)v19->NonPagedHead.Blink;
      v23 = (FX_POOL *)v19->NonPagedHead.Blink;
    }
    p_Pool[35] = v23;
LABEL_28:
    if ( p_Pool[33] )
    {
      *((_BYTE *)p_Pool + 235) |= 1u;
    }
    if ( p_Pool[35] )
    {
      *((_BYTE *)p_Pool + 235) |= 2u;
    }
  }
LABEL_32:
  v24 = *((_WORD *)p_Pool + 5);
  if ( !Device->m_Globals->FxRequestParentOptimizationOn )
  {
    if ( !v24 )
    {
      v37 = -1073741816;
      goto LABEL_76;
    }
    if ( RequestAttributes && RequestAttributes->ExecutionLevel == WdfExecutionLevelPassive )
    {
      v50 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Pool + 7);
      *((_WORD *)p_Pool + 12) |= 0x11u;
      KeReleaseSpinLock((PKSPIN_LOCK)p_Pool + 7, v50);
    }
    v37 = FxObject::AssignParentObject((FxObject *)p_Pool, Device);
    if ( v37 < 0 )
    {
      goto LABEL_76;
    }
    if ( RequestAttributes )
    {
      v38 = *((unsigned __int16 *)p_Pool + 5);
      if ( (_WORD)v38 )
      {
        v39 = (__int64)p_Pool + v38;
      }
      else
      {
        v39 = 0LL;
      }
      EvtDestroyCallback = RequestAttributes->EvtDestroyCallback;
      if ( EvtDestroyCallback )
      {
        *(_QWORD *)(v39 + 24) = EvtDestroyCallback;
      }
      EvtCleanupCallback = RequestAttributes->EvtCleanupCallback;
      if ( EvtCleanupCallback )
      {
        *(_QWORD *)(v39 + 16) = EvtCleanupCallback;
        *((_WORD *)p_Pool + 12) |= 0x400u;
      }
    }
    *((_WORD *)p_Pool + 12) |= 8u;
    Flink = p_Pool[2][2].NonPagedHead.Flink;
    if ( !Flink || LODWORD(Flink->Flink) )
    {
      goto LABEL_75;
    }
    if ( *((_WORD *)p_Pool + 4) == 4098 )
    {
      if ( _InterlockedIncrement((volatile signed __int32 *)&Flink[1].Flink + 1) >= 2 )
      {
        _InterlockedAdd((volatile signed __int32 *)&Flink->Blink + 1, (unsigned int)Flink->Blink);
      }
    }
    else if ( *((_WORD *)p_Pool + 4) == 4104 && *((_BYTE *)p_Pool + 213) != 2 )
    {
      goto LABEL_75;
    }
    *((_WORD *)p_Pool + 12) |= 0x40u;
    v52 = _InterlockedIncrement((volatile signed __int32 *)&Flink[1]);
    if ( v52 >= SHIDWORD(Flink->Blink)
      && !KeGetCurrentIrql()
      && !_InterlockedCompareExchange((volatile signed __int32 *)Flink, 1, 0) )
    {
      WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)p_Pool[2], 2u, 0x14u, 0xFu, WPP_FxObject_cpp_Traceguids, v52);
      if ( BYTE4(Flink->Flink) )
      {
        DbgBreakPoint();
      }
      v54 = (_FX_DRIVER_GLOBALS *)p_Pool[2];
      DriverName = v54->Public.DriverName;
      FxLiveDump(v54, v53, (__int64)v54->Public.DriverName, v52);
      if ( v52 >= SHIDWORD(Flink->Blink) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM(DriverName, v52, 0);
      }
    }
    goto LABEL_75;
  }
  VerifierLock = 0LL;
  flags = 0LL;
  if ( !v24 )
  {
    v37 = -1073741816;
    goto LABEL_76;
  }
  if ( RequestAttributes )
  {
    if ( RequestAttributes->ExecutionLevel == WdfExecutionLevelPassive )
    {
      v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Pool + 7);
      *((_WORD *)p_Pool + 12) |= 0x11u;
      KeReleaseSpinLock((PKSPIN_LOCK)p_Pool + 7, v49);
      flags = (unsigned __int16 *)VerifierLock;
    }
    ParentObject = (ULONG_PTR)RequestAttributes->ParentObject;
    if ( ParentObject )
    {
      LOWORD(v27) = 0;
      flags = (unsigned __int16 *)(~ParentObject & 0xFFFFFFFFFFFFFFF8uLL);
      if ( (ParentObject & 1) != 0 )
      {
        v27 = *flags;
        flags = (unsigned __int16 *)((char *)flags - v27);
      }
      if ( flags[4] == 4096 )
      {
        VerifierLock = (FxVerifierLock *)flags;
      }
      else
      {
        v59 = v27;
        p_VerifierLock = &VerifierLock;
        v60 = 0;
        v45 = *(_QWORD *)flags;
        v58 = 4096;
        if ( (*(int (__fastcall **)(unsigned __int16 *, FxVerifierLock ***))(v45 + 40))(flags, &p_VerifierLock) < 0 )
        {
          WPP_IFR_SF_qDqD(
            *((_FX_DRIVER_GLOBALS **)flags + 2),
            v46,
            v47,
            v48,
            traceGuid,
            (const void *)ParentObject,
            0x1000u,
            flags,
            flags[4]);
          FxVerifierBugCheckWorker(*((_FX_DRIVER_GLOBALS **)flags + 2), WDF_INVALID_HANDLE, ParentObject, 0x1000uLL);
        }
        flags = (unsigned __int16 *)VerifierLock;
      }
    }
  }
  if ( flags )
  {
    v37 = FxObject::AssignParentObject((FxObject *)p_Pool, (FxObject *)flags);
    if ( v37 < 0 )
    {
      goto LABEL_76;
    }
  }
  if ( RequestAttributes )
  {
    v28 = *((unsigned __int16 *)p_Pool + 5);
    if ( (_WORD)v28 )
    {
      v29 = (__int64)p_Pool + v28;
    }
    else
    {
      v29 = 0LL;
    }
    v30 = RequestAttributes->EvtDestroyCallback;
    if ( v30 )
    {
      *(_QWORD *)(v29 + 24) = v30;
    }
    v31 = RequestAttributes->EvtCleanupCallback;
    if ( v31 )
    {
      *(_QWORD *)(v29 + 16) = v31;
      *((_WORD *)p_Pool + 12) |= 0x400u;
    }
  }
  *((_WORD *)p_Pool + 12) |= 8u;
  v32 = p_Pool[2][2].NonPagedHead.Flink;
  if ( v32 && !LODWORD(v32->Flink) )
  {
    if ( *((_WORD *)p_Pool + 4) == 4098 )
    {
      if ( _InterlockedIncrement((volatile signed __int32 *)&v32[1].Flink + 1) >= 2 )
      {
        _InterlockedAdd((volatile signed __int32 *)&v32->Blink + 1, (unsigned int)v32->Blink);
      }
      goto LABEL_55;
    }
    if ( *((_WORD *)p_Pool + 4) != 4104 || *((_BYTE *)p_Pool + 213) == 2 )
    {
LABEL_55:
      *((_WORD *)p_Pool + 12) |= 0x40u;
      _a1 = _InterlockedIncrement((volatile signed __int32 *)&v32[1]);
      if ( _a1 >= SHIDWORD(v32->Blink)
        && !KeGetCurrentIrql()
        && !_InterlockedCompareExchange((volatile signed __int32 *)v32, 1, 0) )
      {
        WPP_IFR_SF_D((_FX_DRIVER_GLOBALS *)p_Pool[2], 2u, 0x14u, 0xFu, WPP_FxObject_cpp_Traceguids, _a1);
        if ( BYTE4(v32->Flink) )
        {
          DbgBreakPoint();
        }
        v35 = (_FX_DRIVER_GLOBALS *)p_Pool[2];
        v36 = v35->Public.DriverName;
        FxLiveDump(v35, v34, (__int64)v35->Public.DriverName, _a1);
        if ( _a1 >= SHIDWORD(v32->Blink) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM(v36, _a1, 0);
        }
      }
    }
  }
LABEL_75:
  v37 = 0;
LABEL_76:
  if ( v37 < 0 )
  {
    WPP_IFR_SF_D(Device->m_Globals, 2u, 0x10u, 0xBu, WPP_FxRequest_cpp_Traceguids, v37);
    FxObject::DeleteFromFailedCreate((FxObject *)p_Pool);
  }
  else
  {
    *Request = p_Pool;
  }
  return (unsigned int)v37;
}
