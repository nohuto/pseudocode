/*
 * XREFs of NtTraceEvent
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpAccessCheck
 *     EtwpCloseLogger
 *     EtwpFindGuidEntryByGuid
 *     EtwpLogSystemEventUnsafe
 *     EtwpOpenLogger
 *     EtwpSetMark
 *     EtwpTraceMessageVa
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateEnableMask
 *     EtwpWriteUserEvent
 *     EtwTraceEvent
 *     EtwTraceRaw
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExQueueWorkItem
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     KeLeaveCriticalRegionThread
 *     ObGetCurrentIrql
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     ObReferenceObjectByHandle
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS NtTraceEvent(HANDLE TraceHandle, ULONG Flags, ULONG FieldSize, PVOID Fields)
{
  ULONG v7; // eax
  unsigned __int16 v8; // r12
  int v9; // edi
  _OWORD *v10; // r14
  NTSTATUS v11; // esi
  __int16 *v12; // rsi
  __int64 v13; // r13
  __int64 v14; // r8
  ULONG v15; // r15d
  __int64 v16; // rax
  void *v17; // rcx
  unsigned __int16 v18; // dx
  unsigned __int16 v19; // dx
  signed __int64 v20; // rbx
  signed __int64 v21; // rax
  bool v22; // cc
  signed __int64 v23; // rax
  __int64 v25; // rcx
  unsigned __int16 v26; // r10
  __int64 v27; // r11
  unsigned int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // r10
  int v32; // edx
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *GuidEntryByGuid; // rax
  _QWORD *v35; // r13
  struct _KTHREAD *v36; // rax
  signed __int64 *v37; // r14
  __int64 *v38; // rax
  __int64 *v39; // rsi
  signed __int64 v40; // rax
  signed __int64 v41; // rdx
  signed __int64 v42; // rtt
  ULONG v43; // r15d
  signed __int64 v44; // rcx
  signed __int64 i; // rax
  unsigned __int16 v46; // r10
  struct _ETW_SILODRIVERSTATE *v47; // r14
  unsigned int LoggerId; // edi
  struct _KTHREAD *v49; // rax
  __int64 *v50; // rax
  __int64 *v51; // rsi
  char v52; // r15
  __int64 v53; // rax
  __int64 v54; // rcx
  _PERFINFO_GROUPMASK *v55; // rax
  char v56; // r9
  signed __int64 v57; // rax
  signed __int64 v58; // rdx
  signed __int64 v59; // rtt
  unsigned __int16 v60; // dx
  unsigned __int16 v61; // dx
  unsigned __int8 v62; // [rsp+80h] [rbp-158h]
  char v63; // [rsp+81h] [rbp-157h] BYREF
  unsigned __int8 v64; // [rsp+82h] [rbp-156h]
  unsigned __int16 v65[2]; // [rsp+84h] [rbp-154h] BYREF
  NTSTATUS v66; // [rsp+88h] [rbp-150h]
  unsigned int *v67; // [rsp+90h] [rbp-148h]
  unsigned int v68; // [rsp+98h] [rbp-140h]
  unsigned int v69; // [rsp+9Ch] [rbp-13Ch]
  char PreviousMode; // [rsp+A1h] [rbp-137h]
  unsigned __int8 v71; // [rsp+A2h] [rbp-136h]
  __int16 v72; // [rsp+A4h] [rbp-134h]
  unsigned int v73; // [rsp+A8h] [rbp-130h]
  int v74; // [rsp+ACh] [rbp-12Ch]
  unsigned __int64 v75; // [rsp+B0h] [rbp-128h]
  unsigned __int64 v76; // [rsp+B8h] [rbp-120h]
  unsigned __int64 v77; // [rsp+C0h] [rbp-118h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-110h]
  PVOID Object; // [rsp+D0h] [rbp-108h] BYREF
  int v80; // [rsp+D8h] [rbp-100h]
  void *v81; // [rsp+E0h] [rbp-F8h]
  unsigned __int64 v82; // [rsp+E8h] [rbp-F0h]
  __int64 v83; // [rsp+F0h] [rbp-E8h]
  __int64 v84; // [rsp+F8h] [rbp-E0h]
  unsigned int v85; // [rsp+108h] [rbp-D0h]
  int v86; // [rsp+10Ch] [rbp-CCh]
  char *v87; // [rsp+110h] [rbp-C8h]
  char *v88; // [rsp+128h] [rbp-B0h]
  struct _KTHREAD *CurrentThread; // [rsp+130h] [rbp-A8h]
  unsigned __int64 v90; // [rsp+138h] [rbp-A0h]
  __int64 v91; // [rsp+140h] [rbp-98h]
  __int64 v92; // [rsp+148h] [rbp-90h]
  HANDLE v93; // [rsp+150h] [rbp-88h] BYREF
  ULONG v94; // [rsp+158h] [rbp-80h]
  int v95; // [rsp+15Ch] [rbp-7Ch]
  GUID v96; // [rsp+160h] [rbp-78h] BYREF
  __int128 v97; // [rsp+170h] [rbp-68h] BYREF
  __int128 v98; // [rsp+180h] [rbp-58h]

  v7 = Flags & 0xFF00;
  if ( v7 == 768 )
  {
    CurrentThread = KeGetCurrentThread();
    PreviousMode = CurrentThread->PreviousMode;
    if ( PreviousMode && ((unsigned __int8)Fields & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v76 = *((_QWORD *)Fields + 11);
    v90 = v76;
    v69 = *((_DWORD *)Fields + 21);
    v85 = v69;
    v8 = *((_WORD *)Fields + 41);
    v91 = v8;
    LODWORD(v67) = *((_DWORD *)Fields + 28);
    v86 = (int)v67;
    v78 = *((_QWORD *)Fields + 6);
    v92 = v78;
    v62 = *((_BYTE *)Fields + 44);
    v71 = v62;
    v9 = 0;
    v10 = 0LL;
    v87 = 0LL;
    if ( *((_BYTE *)Fields + 80) )
    {
      v10 = (char *)Fields + 96;
      v87 = (char *)Fields + 96;
    }
    Object = 0LL;
    v11 = ObReferenceObjectByHandle(TraceHandle, 0x800u, EtwpRegistrationObjectType, 1, &Object, 0LL);
    v66 = v11;
    if ( v11 >= 0 )
    {
      v77 = 0LL;
      v12 = (__int16 *)Object;
      v13 = *((_QWORD *)Object + 4);
      v14 = *((_QWORD *)Object + 5);
      v84 = v14;
      v15 = Flags >> 31;
      v97 = 0LL;
      v98 = 0LL;
      v16 = *((_QWORD *)Object + 14);
      v17 = (void *)(v16 + 28);
      if ( !v16 )
      {
        v17 = 0LL;
      }
      v81 = v17;
      v18 = *((_WORD *)Object + 50);
      if ( v18 )
      {
        v66 = EtwpWriteUserEvent(
                v13,
                v18,
                v15,
                v8,
                (int)v67,
                (__int64)Fields,
                v10,
                v62,
                v78,
                v69,
                v76,
                (__int64)&v97,
                0LL,
                *((_WORD *)Object + 49),
                v17,
                &v77);
        v17 = v81;
        v14 = v84;
      }
      v19 = v12[51];
      if ( v19 )
      {
        v66 = EtwpWriteUserEvent(
                v13,
                v19,
                v15,
                v8,
                (int)v67,
                (__int64)Fields,
                v10,
                v62,
                v78,
                v69,
                v76,
                (__int64)&v97,
                v14,
                v12[49],
                v17,
                &v77);
      }
      if ( *(_QWORD *)(v13 + 656) )
      {
        v97 = 0LL;
        v98 = 0LL;
        v60 = v12[52];
        if ( v60 )
        {
          v66 = EtwpWriteUserEvent(
                  *(_QWORD *)(v13 + 656),
                  v60,
                  v15,
                  0,
                  (int)v67,
                  (__int64)Fields,
                  v10,
                  v62,
                  v78,
                  v69,
                  v76,
                  (__int64)&v97,
                  0LL,
                  v12[49],
                  v81,
                  &v77);
        }
        v61 = v12[53];
        if ( v61 )
        {
          v66 = EtwpWriteUserEvent(
                  *(_QWORD *)(v13 + 656),
                  v61,
                  v15,
                  0,
                  (int)v67,
                  (__int64)Fields,
                  v10,
                  v62,
                  v78,
                  v69,
                  v76,
                  (__int64)&v97,
                  *(_QWORD *)(v84 + 656),
                  v12[49],
                  v81,
                  &v77);
        }
      }
      v20 = (signed __int64)(v12 - 24);
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((__int64)(v12 - 24), 0, 1u, 0x746C6644u);
      }
      v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)v20, 0xFFFFFFFFFFFFFFFFuLL);
      v22 = v21 <= 1;
      v23 = v21 - 1;
      if ( v22 )
      {
        if ( *(_QWORD *)(v20 + 8) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v20 + 24) ^ (unsigned __int64)BYTE1(v20)],
            (ULONG_PTR)Object,
            1uLL,
            *(_QWORD *)(v20 + 8));
        }
        if ( v23 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 2uLL, v23);
        }
        if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
        {
          _m_prefetchw(&ObpRemoveObjectList);
          v44 = ObpRemoveObjectList;
          *(_QWORD *)(v20 + 8) = ObpRemoveObjectList;
          for ( i = _InterlockedCompareExchange64(&ObpRemoveObjectList, v20, v44);
                i != v44;
                i = _InterlockedCompareExchange64(&ObpRemoveObjectList, v20, i) )
          {
            v44 = i;
            *(_QWORD *)(v20 + 8) = i;
          }
          if ( !v44 )
          {
            if ( ObGetCurrentIrql() > 2u )
            {
              KeInsertQueueDpc(&ObpRemoveObjectDpc, 0LL, 0LL);
            }
            else
            {
              ExQueueWorkItem(&ObpRemoveObjectWorkItem, CriticalWorkQueue);
            }
          }
        }
        else
        {
          if ( (*(_BYTE *)(v20 + 26) & 0x40) != 0 )
          {
            v29 = *(_QWORD *)(v20 - ObpInfoMaskToOffset[*(_BYTE *)(v20 + 26) & 0x7F]);
            if ( *(_BYTE *)(v29 + 24) )
            {
              ObpHandleRevocationBlockRemoveObject(v29);
            }
          }
          LOBYTE(v9) = ObpTraceFlags != 0;
          if ( v9 )
          {
            ObpDeregisterObject((__int64)(v12 - 24));
          }
          ObpRemoveObjectRoutine((__int64)(v12 - 24), 0);
        }
      }
      return v66;
    }
    return v11;
  }
  if ( v7 == 512 )
  {
    v93 = TraceHandle;
    v75 = 0LL;
    if ( FieldSize == 40 )
    {
      if ( KeGetCurrentThread()->PreviousMode == 1 )
      {
        v67 = (unsigned int *)Fields;
        if ( ((unsigned __int8)Fields & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v68 = v67[6];
        if ( (Flags & 0x80000000) != 0 )
        {
          LODWORD(v75) = v67[8];
          v68 |= 0x80u;
        }
        else
        {
          v75 = *((_QWORD *)v67 + 4);
        }
        v25 = v67[7];
        v80 = v25;
        if ( (unsigned int)v25 <= 0x10000 )
        {
          if ( (_DWORD)v25 && (v75 + v25 > 0x7FFFFFFF0000LL || v75 + v25 < v75) )
          {
            LODWORD(v25) = v80;
          }
          HIDWORD(v93) = v25;
          return EtwpTraceMessageVa(
                   (unsigned __int64)v93,
                   v68 | 0x40,
                   (__int128 *)(v67 + 2),
                   *((_WORD *)v67 + 2),
                   v75,
                   1u);
        }
        v11 = STATUS_INVALID_PARAMETER;
        v66 = STATUS_INVALID_PARAMETER;
        return v11;
      }
      return STATUS_NOT_SUPPORTED;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( v7 <= 0x600 )
  {
    switch ( v7 )
    {
      case 0x600u:
        v63 = 0;
        v47 = (struct _ETW_SILODRIVERSTATE *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
        LoggerId = v46;
        if ( v46 == 0xFFFF || !v46 )
        {
          LoggerId = v47->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
        }
        if ( LoggerId >= v47->MaxLoggers )
        {
          return STATUS_INVALID_HANDLE;
        }
        v52 = KeGetCurrentThread()->PreviousMode;
        v53 = EtwpOpenLogger(LoggerId, v47, v52, &v63);
        v54 = v53;
        if ( !v53 )
        {
          return STATUS_INVALID_HANDLE;
        }
        if ( (*(_DWORD *)(v53 + 12) & 0x2000000) != 0 )
        {
          v55 = &v47->SystemLoggerSettings.EtwpGroupMasks[*(unsigned __int8 *)(v53 + 818)];
          v56 = v55 && (v55->Masks[1] & 0x28) != 0;
          v11 = EtwpSetMark(v54, Fields, FieldSize, v56, v52);
        }
        else
        {
          v11 = STATUS_INVALID_PARAMETER;
        }
        EtwpCloseLogger(LoggerId, v47, v63);
        return v11;
      case 0x400u:
        v27 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
        v28 = 0;
        if ( v26 != 0xFFFF )
        {
          v28 = v26;
        }
        if ( v28 < *(_DWORD *)(v27 + 16) )
        {
          if ( FieldSize > 0xFFDF )
          {
            return STATUS_INTEGER_OVERFLOW;
          }
          if ( KeGetCurrentThread()->PreviousMode == 1 )
          {
            if ( ((unsigned __int8)Fields & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            v88 = (char *)Fields + 32;
            v72 = *((_WORD *)Fields + 3);
            v93 = (char *)Fields + 32;
            v94 = FieldSize;
            v95 = 0;
            EtwpLogSystemEventUnsafe(
              v27,
              (__int64)&v93,
              KeGetCurrentThread(),
              v28,
              1u,
              v72,
              Flags & 0xC00F00FF | 0x3100,
              1);
            return 0;
          }
          return STATUS_NOT_SUPPORTED;
        }
        return STATUS_INVALID_PARAMETER;
      case 0x100u:
        return EtwTraceEvent(
                 (unsigned __int16)TraceHandle,
                 (unsigned __int16 *)Fields,
                 0x30u,
                 (((int)Flags >> 31) & 0xFFF60000) - 1072431104,
                 KeGetCurrentThread()->PreviousMode);
      case 0x500u:
        v31 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
        if ( *(_DWORD *)(v31 + 4344) == v32 )
        {
          if ( ((unsigned __int8)Fields & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          return EtwpWriteUserEvent(
                   v31 + 24,
                   *(_WORD *)(v31 + 4336),
                   0,
                   0,
                   *(_DWORD *)(v30 + 112),
                   (__int64)Fields,
                   0LL,
                   *((_BYTE *)Fields + 44),
                   *((_QWORD *)Fields + 6),
                   *(_DWORD *)(v30 + 84),
                   *(_QWORD *)(v30 + 88),
                   0LL,
                   0LL,
                   0,
                   0LL,
                   0LL);
        }
        return STATUS_ACCESS_DENIED;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( v7 != 1792 )
  {
    if ( v7 == 2048 )
    {
      return EtwTraceEvent(
               (unsigned __int16)TraceHandle,
               (unsigned __int16 *)Fields,
               0x48u,
               (((int)Flags >> 31) & 0xFFF60000) - 1072365568,
               KeGetCurrentThread()->PreviousMode);
    }
    if ( v7 == 2304 )
    {
      if ( Flags == 2304 && FieldSize && Fields )
      {
        return EtwTraceRaw((unsigned __int16)TraceHandle, Fields, FieldSize, KeGetCurrentThread()->PreviousMode);
      }
      return STATUS_INVALID_PARAMETER;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( !TraceHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( ((unsigned __int8)Fields & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( ((unsigned __int8)TraceHandle & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v82 = *((_QWORD *)Fields + 11);
  v73 = *((_DWORD *)Fields + 21);
  v74 = *((_DWORD *)Fields + 28);
  v83 = *((_QWORD *)Fields + 6);
  v64 = *((_BYTE *)Fields + 44);
  v96 = *(GUID *)TraceHandle;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  GuidEntryByGuid = EtwpFindGuidEntryByGuid(CurrentServerSiloGlobals[104], &v96, 0);
  v35 = GuidEntryByGuid;
  if ( GuidEntryByGuid )
  {
    if ( *((_DWORD *)GuidEntryByGuid + 24) )
    {
      v11 = EtwpAccessCheck((PSECURITY_DESCRIPTOR)GuidEntryByGuid[9], 0x800u, 0LL);
      v66 = v11;
      if ( v11 >= 0 )
      {
        v65[0] = 0;
        v36 = KeGetCurrentThread();
        --v36->KernelApcDisable;
        v37 = v35 + 83;
        v38 = KeAbPreAcquire((__int64)(v35 + 83), 0LL);
        v39 = v38;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v35 + 166, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v35 + 83, (char *)v38, (__int64)(v35 + 83));
        }
        if ( v39 )
        {
          *((_BYTE *)v39 + 10) = 1;
        }
        v35[84] = KeGetCurrentThread();
        EtwpUpdateEnableMask((__int64)v35, 0, 0, 1, v65);
        v35[84] = 0LL;
        _m_prefetchw(v37);
        v40 = *v37;
        v41 = *v37 - 16;
        if ( (*v37 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v41 = 0LL;
        }
        if ( (v40 & 2) != 0 || (v42 = *v37, v42 != _InterlockedCompareExchange64(v37, v41, v40)) )
        {
          ExfReleasePushLock(v35 + 83);
        }
        KeAbPostRelease((ULONG_PTR)(v35 + 83));
        KeLeaveCriticalRegionThread();
        v43 = Flags >> 31;
        v11 = EtwpWriteUserEvent(
                (__int64)v35,
                v65[0],
                v43,
                0,
                v74,
                (__int64)Fields,
                0LL,
                v64,
                v83,
                v73,
                v82,
                0LL,
                0LL,
                0,
                0LL,
                0LL);
        v66 = v11;
        if ( v35[82] )
        {
          v65[0] = 0;
          v49 = KeGetCurrentThread();
          --v49->KernelApcDisable;
          v50 = KeAbPreAcquire((__int64)(v35 + 83), 0LL);
          v51 = v50;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v37, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v35 + 83, (char *)v50, (__int64)(v35 + 83));
          }
          if ( v51 )
          {
            *((_BYTE *)v51 + 10) = 1;
          }
          v35[84] = KeGetCurrentThread();
          EtwpUpdateEnableMask(v35[82], 0, 1, 1, v65);
          v35[84] = 0LL;
          _m_prefetchw(v37);
          v57 = *v37;
          v58 = *v37 - 16;
          if ( (*v37 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v58 = 0LL;
          }
          if ( (v57 & 2) != 0 || (v59 = *v37, v59 != _InterlockedCompareExchange64(v37, v58, v57)) )
          {
            ExfReleasePushLock(v35 + 83);
          }
          KeAbPostRelease((ULONG_PTR)(v35 + 83));
          KeLeaveCriticalRegionThread();
          v11 = EtwpWriteUserEvent(
                  v35[82],
                  v65[0],
                  v43,
                  0,
                  v74,
                  (__int64)Fields,
                  0LL,
                  v64,
                  v83,
                  v73,
                  v82,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  0LL);
        }
      }
      EtwpUnreferenceGuidEntry(v35);
      return v11;
    }
    EtwpUnreferenceGuidEntry(GuidEntryByGuid);
  }
  return STATUS_WMI_ALREADY_DISABLED;
}
