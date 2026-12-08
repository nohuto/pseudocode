/*
 * XREFs of PopSaveHiberContext
 * Callers:
 *     PopSaveHiberContextWrapper
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PopInternalError
 *     DbgUnLoadImageSymbols
 *     Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline
 *     HalReturnToFirmware
 *     HvlConfigureMemoryZeroingOnReset
 *     HvlDisableEnlightenment
 *     HvlDiscardPagesFromHibernation
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlPrepareForHibernate
 *     HvlPrepareForSecureHibernate
 *     IoDumpStackResumeCapable
 *     IoGetDumpHiberRanges
 *     IoGetDumpStackTransferSizes
 *     IoInitializeDumpStack
 *     IoNotifyDump
 *     KdPowerTransition
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     memmove
 *     memset_0
 *     PopCheckpointSystemSleep
 *     PopCompressHiberBlocks
 *     PopCreateDumpMdl
 *     PopHiberWriteBootFreePageMap
 *     PopInternalAddToDumpFile
 *     PopIsMktmeEnabled
 *     PopMarkComponentsBootPhase
 *     PopNotifyShutdownListener
 *     PopResetRangeEnum
 *     PopSetMemoryOverwriteRequestAction
 *     PopSstInvokeNotificationHandlers
 *     PopWriteChecksumPages
 *     PopWriteHeaderPages
 *     PopWriteHiberImage
 *     PopWriteImageHeader
 *     PopWriteSecurePages
 *     RtlCopyBitMap
 *     RtlNumberOfClearBits
 *     RtlSetAllBits
 *     VslNotifyShutdown
 */

__int64 __fastcall PopSaveHiberContext(char *Address)
{
  __int64 Number; // rbx
  int v3; // ebx
  __int64 v4; // rbx
  __int64 v5; // rcx
  bool v6; // zf
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // eax
  int v10; // ebx
  unsigned int v11; // r8d
  _DWORD *v12; // rcx
  _DWORD *v13; // rdx
  char *v14; // rax
  _IMAGE_NT_HEADERS64 *v15; // rcx
  unsigned __int64 v16; // rdi
  ULONG_PTR v17; // rbx
  unsigned int v18; // ecx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned __int64 v21; // rax
  char *v22; // r14
  char *v23; // rbx
  char *v24; // rax
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rdi
  char *v27; // r12
  ULONG_PTR v28; // r14
  unsigned __int64 v29; // rax
  _QWORD *v30; // rcx
  PVOID v31; // rax
  unsigned int v32; // r12d
  int v33; // eax
  unsigned int v34; // ecx
  __int64 v35; // rbx
  ULONG v36; // eax
  _DWORD *v37; // rdi
  int v38; // esi
  __int64 v39; // rbx
  __int64 v40; // r14
  __int64 v41; // rdi
  __int64 v42; // rax
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // rax
  unsigned int v45; // r8d
  _QWORD *v46; // r9
  __int64 v47; // r11
  __int64 v48; // r10
  char *v49; // rdx
  __int64 v50; // rax
  ULONG v51; // eax
  _DWORD *v52; // rdi
  int v53; // esi
  __int64 v54; // rbx
  unsigned __int64 v55; // r14
  __int64 v56; // rdi
  unsigned __int64 v57; // rbx
  __int64 v58; // r9
  __int64 v59; // rcx
  char v61; // [rsp+38h] [rbp-D0h]
  unsigned int v62; // [rsp+3Ch] [rbp-CCh] BYREF
  _BYTE *v63; // [rsp+40h] [rbp-C8h]
  int v64; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v65; // [rsp+50h] [rbp-B8h] BYREF
  void (__fastcall *v66)(void *, void *, ULONG_PTR, ULONG); // [rsp+60h] [rbp-A8h]
  __m256i v67; // [rsp+68h] [rbp-A0h]
  __int128 v68; // [rsp+88h] [rbp-80h]
  __int128 v69; // [rsp+98h] [rbp-70h]
  __int128 v70; // [rsp+A8h] [rbp-60h]
  __int128 v71; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v72; // [rsp+C8h] [rbp-40h]
  __m256i v73; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v74; // [rsp+F8h] [rbp-10h]
  __int128 v75; // [rsp+108h] [rbp+0h]
  __int128 v76; // [rsp+118h] [rbp+10h]
  __m256i v77; // [rsp+128h] [rbp+20h] BYREF
  __int128 v78; // [rsp+148h] [rbp+40h]
  __int128 v79; // [rsp+158h] [rbp+50h]
  __int128 v80; // [rsp+168h] [rbp+60h]
  _BYTE v81[320]; // [rsp+178h] [rbp+70h] BYREF

  v72 = 0LL;
  v66 = 0LL;
  v71 = 0LL;
  v65 = 0LL;
  memset_0(v81, 0, 0x138uLL);
  v64 = 0;
  v62 = 0;
  if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() )
  {
    v63 = (_BYTE *)*((_QWORD *)Address + 44);
  }
  else
  {
    v63 = v81;
  }
  Number = KeGetCurrentPrcb()->Number;
  if ( (_DWORD)Number )
  {
    if ( VslVsmEnabled || (HvlpFlags & 2) != 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)Address + 4, 1u);
      while ( *((_DWORD *)Address + 4) )
      {
        _mm_pause();
      }
      if ( PoResumeFromHibernate )
      {
        return 1073742484;
      }
      _InterlockedAdd((volatile signed __int32 *)Address + 5, 1u);
      while ( *((_DWORD *)Address + 5) )
      {
        _mm_pause();
      }
    }
  }
  else
  {
    PopCheckpointSystemSleep(19);
  }
  if ( (unsigned int)Number >= *((_DWORD *)Address + 72) )
  {
    return 0;
  }
  if ( (_DWORD)Number )
  {
    while ( !Address[3] )
    {
      _mm_pause();
    }
    v4 = 168 * Number;
    PopCompressHiberBlocks(Address, v4 + *((_QWORD *)Address + 37), 1);
    _InterlockedAdd((volatile signed __int32 *)Address + 2, 1u);
    while ( *((_DWORD *)Address + 2) )
    {
      _mm_pause();
    }
    return (unsigned int)PopCompressHiberBlocks(Address, v4 + *((_QWORD *)Address + 37), 0);
  }
  PopWatchdogTimerCount = 0;
  if ( KeDisableInterrupts() )
  {
    PopInternalError(0xA1E63uLL);
  }
  if ( (PopSimulateHiberBugcheck & 0x80u) != 0 )
  {
    v61 = 0;
LABEL_30:
    dword_140F0C8B8 |= 4u;
    byte_140F0C821 = 1;
    goto LABEL_31;
  }
  v61 = IoDumpStackResumeCapable((__int64)&v64);
  if ( !v61 )
  {
    goto LABEL_30;
  }
LABEL_31:
  if ( (unsigned int)PshedArePluginsPresent() )
  {
    dword_140F0C8B8 |= 8u;
    byte_140F0C821 = 1;
  }
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(v5) )
  {
    dword_140F0C8B8 |= 1u;
    byte_140F0C821 = 1;
  }
  if ( byte_140F0C821 && PopIsMktmeEnabled() )
  {
    KeBugCheckEx(0xA0u, 0x112uLL, 0xAuLL, (ULONG_PTR)Address, 0LL);
  }
  v6 = HvlHypervisorConnected == 0;
  v7 = *((_QWORD *)Address + 27);
  *((_QWORD *)Address + 22) = &v71;
  *((_QWORD *)Address + 24) = &PoWakeState;
  Address[1] = 1;
  if ( !v6 )
  {
    PopHibernateHvMinloopEnabled = 1;
    HvlDisableEnlightenment(0);
    guard_dispatch_icall_no_overrides(v8);
    if ( VslVsmEnabled || (HvlpFlags & 2) != 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)Address + 4, 1u);
      while ( *((_DWORD *)Address + 4) != (_DWORD)KeNumberProcessors_0 )
      {
        _mm_pause();
      }
      v67.m256i_i64[0] = qword_140E27978;
      *(_OWORD *)&v67.m256i_u64[1] = xmmword_140E27918;
      v67.m256i_i64[3] = qword_140E27910;
      *(_QWORD *)&v68 = qword_140E27930;
      *((_QWORD *)&v68 + 1) = qword_140E27928;
      v69 = xmmword_140E27958;
      v70 = xmmword_140E27968;
      if ( Address[488] )
      {
        v73 = v67;
        v74 = v68;
        v76 = v70;
        v75 = v69;
        v9 = HvlPrepareForSecureHibernate(&v73);
      }
      else
      {
        v77 = v67;
        v78 = v68;
        v80 = v70;
        v79 = v69;
        v9 = HvlPrepareForHibernate(
               (__int128 *)v77.m256i_i8,
               (_QWORD *)(v7 + 1152),
               (_QWORD *)(v7 + 1160),
               (_QWORD *)(v7 + 1168),
               (_QWORD *)(v7 + 1176));
      }
      v10 = v9;
      if ( v9 < 0 )
      {
        PopInternalAddToDumpFile(*((_QWORD *)Address + 23), 0x178u, 0LL);
        KeBugCheckEx(0xA0u, 0xCuLL, v10, *((_QWORD *)Address + 23), 0LL);
      }
      *((_DWORD *)Address + 4) = 0;
      _InterlockedAdd((volatile signed __int32 *)Address + 5, 1u);
      while ( *((_DWORD *)Address + 5) != (_DWORD)KeNumberProcessors_0 )
      {
        _mm_pause();
      }
      *((_DWORD *)Address + 4) = KeNumberProcessors_0;
      *((_DWORD *)Address + 5) = 0;
    }
    if ( Address[488] )
    {
      HvlDiscardSecurePagesFromHibernation(Address);
    }
    else
    {
      HvlDiscardPagesFromHibernation(Address);
    }
  }
  if ( Address[493] )
  {
    *(_QWORD *)&v65 = v7;
    *((_QWORD *)&v65 + 1) = PopHiberNotificationDiscardMemoryCallback;
    v66 = PopHiberNotificationDiscardPhysicalMemoryCallback;
    PopSstInvokeNotificationHandlers(0, (__int64)&v65);
  }
  ++*(_DWORD *)v7;
  v11 = 0;
  v12 = (_DWORD *)*((_QWORD *)Address + 9);
  v13 = (_DWORD *)*((_QWORD *)Address + 7);
  if ( (*((_DWORD *)Address + 16) & 0xFFFFFFE0) != 0 )
  {
    do
    {
      ++v11;
      *v12++ |= *v13++;
    }
    while ( v11 < *((_DWORD *)Address + 16) >> 5 );
  }
  v14 = Address + 48;
  if ( !byte_140F0C821 )
  {
    RtlCopyBitMap((PRTL_BITMAP)Address + 4, (PRTL_BITMAP)Address + 3, 0);
    v14 = Address + 64;
  }
  RtlSetAllBits((PRTL_BITMAP)v14);
  *((_DWORD *)Address + 50) = 8;
  PopHibernateInProgress = 1;
  IoGetDumpHiberRanges(v15, *((_QWORD *)Address + 23));
  if ( !byte_140F0C821 )
  {
    IoNotifyDump(1);
  }
  v16 = __rdtsc();
  v17 = (int)IoInitializeDumpStack(*((_QWORD *)Address + 23));
  if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() )
  {
    IoGetDumpStackTransferSizes(0LL, &v62);
    v18 = v62;
    if ( v62 >= 0x100000 )
    {
      v18 = 0x100000;
      v62 = 0x100000;
    }
    v19 = *((_DWORD *)Address + 110);
    v20 = v18 >> 12;
    if ( v20 != v19 )
    {
      if ( v20 <= v19 )
      {
        v19 = v20;
      }
      *((_DWORD *)Address + 110) = v19;
    }
  }
  v21 = __rdtsc();
  qword_140F0CB68 += (((unsigned __int64)HIDWORD(v21) << 32) | (unsigned int)v21) - v16;
  if ( (v17 & 0x80000000) != 0LL || PopSimulateHiberBugcheck == 1 )
  {
    PopCheckpointSystemSleep(20);
    PopInternalAddToDumpFile(*((_QWORD *)Address + 23), 0x178u, 0LL);
    KeBugCheckEx(0xA0u, 0xCuLL, v17, *((_QWORD *)Address + 23), 0LL);
  }
  PopMarkComponentsBootPhase((unsigned int *)Address);
  v22 = Address + 80;
  v23 = (char *)*((_QWORD *)Address + 10);
  if ( v23 != Address + 80 )
  {
    do
    {
      v24 = v23;
      v23 = *(char **)v23;
      v25 = *((_QWORD *)v24 + 4);
      v26 = *((_QWORD *)v24 + 3);
      v27 = (char *)*((_QWORD *)v24 + 5);
      *((_QWORD *)Address + 13) += v25 - v26;
      if ( v26 < v25 )
      {
        v28 = (ULONG_PTR)v63;
        do
        {
          PopCreateDumpMdl((__int64)Address, v28, v26, v25);
          memmove(v27, *(const void **)(v28 + 24), *(unsigned int *)(v28 + 40));
          v29 = *(unsigned int *)(v28 + 40);
          v27 += v29;
          v26 += v29 >> 12;
        }
        while ( v26 < v25 );
        v22 = Address + 80;
      }
    }
    while ( v23 != v22 );
  }
  PopResetRangeEnum(Address);
  v30 = (_QWORD *)*((_QWORD *)Address + 22);
  v31 = qword_140F0C7F8;
  *v30 = qword_140F0C7F8;
  v30[1] = v31;
  v30[2] = 0LL;
  v63 = (_BYTE *)__rdtsc();
  v3 = PopWriteHeaderPages((__int64)Address, (_DWORD *)v7);
  if ( v3 < 0 )
  {
    goto LABEL_100;
  }
  v32 = *(_DWORD *)(v7 + 80);
  if ( Address[488] )
  {
    v33 = *((_DWORD *)Address + 70) + 2;
    v34 = (*((_DWORD *)Address + 8) >> 3) + 4095;
    *((_DWORD *)Address + 50) = 3;
    *(_QWORD *)(v7 + 96) = (v34 >> 12) + v33;
    v35 = qword_140F0CB58;
    PopWriteSecurePages((ULONG_PTR)Address);
    qword_140F0CE38 = qword_140F0CB58 - v35;
    qword_140F0CD10 = *((unsigned int *)Address + 71);
  }
  *((_DWORD *)Address + 50) = 4;
  *((_QWORD *)Address + 14) = Address + 64;
  v36 = RtlNumberOfClearBits((PRTL_BITMAP)Address + 4);
  v37 = qword_140F0C888;
  v38 = *((_DWORD *)Address + 78);
  v39 = *((_QWORD *)Address + 38);
  v40 = (v36 + *((_QWORD *)Address + 13)) << 12;
  memset_0(qword_140F0C888, 0, 0x40uLL);
  v37[6] = 0;
  v37[2] = v38;
  *(_QWORD *)v37 = v39;
  *((_QWORD *)v37 + 2) = v40;
  qword_140F0CD18 = 0LL;
  qword_140F0CD20 = 0LL;
  *((_DWORD *)Address + 90) = 0;
  *((_QWORD *)Address + 47) = 0LL;
  v41 = qword_140F0CB58;
  if ( v61 && *(_QWORD *)(*((_QWORD *)Address + 23) + 128LL) )
  {
    Address[424] = 1;
  }
  v42 = *((_DWORD *)Address + 71)
      + ((unsigned int)((*((_DWORD *)Address + 8) >> 3) + 4095) >> 12)
      + *((_DWORD *)Address + 70)
      + 2;
  *(_QWORD *)(v7 + 104) = v42;
  *((_QWORD *)Address + 51) = v42 << 12;
  Address[3] = 1;
  v43 = __rdtsc();
  PopWriteHiberImage((ULONG_PTR)Address, 1);
  _InterlockedIncrement((volatile signed __int32 *)Address + 2);
  while ( *((_DWORD *)Address + 2) != *((_DWORD *)Address + 72) )
  {
    _mm_pause();
  }
  v44 = __rdtsc();
  v45 = 0;
  for ( qword_140F0CE40 = (((unsigned __int64)HIDWORD(v44) << 32) | (unsigned int)v44) - v43;
        v45 < *((_DWORD *)Address + 72);
        *(_QWORD *)(168 * v50 + *((_QWORD *)Address + 37) + 56) = 0LL )
  {
    v46 = &unk_140F0CDD8;
    v47 = 5LL;
    v48 = 168LL * v45 - (_QWORD)&unk_140F0CDD8;
    do
    {
      v49 = (char *)v46 + v48;
      *v46 += *(_QWORD *)((char *)v46 + v48 + *((_QWORD *)Address + 37) + 88);
      ++v46;
      *(_QWORD *)&v49[*((_QWORD *)Address + 37) + 88] = 0LL;
      --v47;
    }
    while ( v47 );
    qword_140F0CB78 += *(_QWORD *)(168LL * v45 + *((_QWORD *)Address + 37) + 40);
    *(_QWORD *)(168LL * v45 + *((_QWORD *)Address + 37) + 40) = 0LL;
    qword_140F0CD18 += *(_QWORD *)(168LL * v45 + *((_QWORD *)Address + 37) + 56);
    v50 = v45++;
  }
  qword_140F0CE28 = qword_140F0CB58 - v41;
  qword_140F0CD28 = qword_140F0CD48;
  qword_140F0CD38 = (unsigned int)dword_140F0CD50;
  qword_140F0CD48 = 0LL;
  dword_140F0CD50 = 0;
  *((_DWORD *)Address + 50) = 5;
  *((_QWORD *)Address + 14) = Address + 48;
  *((_QWORD *)Address + 16) = 0LL;
  v51 = RtlNumberOfClearBits((PRTL_BITMAP)Address + 3);
  v52 = qword_140F0C888;
  v53 = *((_DWORD *)Address + 78);
  v54 = *((_QWORD *)Address + 38);
  v55 = (unsigned __int64)v51 << 12;
  memset_0(qword_140F0C888, 0, 0x40uLL);
  v52[6] = 0;
  *(_QWORD *)v52 = v54;
  v52[2] = v53;
  *((_QWORD *)v52 + 2) = v55;
  *(_QWORD *)(v7 + 112) = (unsigned __int64)(*((_QWORD *)Address + 51) + 4095LL) >> 12;
  v56 = qword_140F0CB58;
  *((_DWORD *)Address + 2) = 0;
  *((_QWORD *)Address + 47) = 0LL;
  v57 = __rdtsc();
  PopWriteHiberImage((ULONG_PTR)Address, 0);
  qword_140F0CE48 = __rdtsc() - v57;
  qword_140F0CE30 = qword_140F0CB58 - v56;
  PopHiberWriteBootFreePageMap((__int64)Address, v7);
  *((_DWORD *)Address + 50) = 7;
  PopWriteChecksumPages(Address);
  v58 = (__int64)v63;
  *((_DWORD *)Address + 50) = 6;
  PopWriteImageHeader((__int64)Address, v7, v32, v58);
  v3 = *((_DWORD *)Address + 51);
  if ( v3 < 0 )
  {
    goto LABEL_100;
  }
  if ( dword_140F0C90C == dword_140F0C914 )
  {
    if ( (PopSimulate & 0x8000) == 0 )
    {
      DbgUnLoadImageSymbols(0LL, -2LL, 0LL);
    }
    VslNotifyShutdown(1u);
  }
  if ( (PopSimulate & 0x1000) != 0 )
  {
    HalReturnToFirmware(3);
  }
  v3 = 0;
  if ( (PopSimulateHiberBugcheck & 0x10) != 0 )
  {
    v3 = 1073742484;
  }
  else
  {
LABEL_100:
    KdPowerTransition(4);
    if ( v3 >= 0 && dword_140F0C90C == 5 )
    {
      PopNotifyShutdownListener();
      if ( HvlHypervisorConnected )
      {
        HvlConfigureMemoryZeroingOnReset(0);
      }
      PopSetMemoryOverwriteRequestAction();
    }
  }
  PopCheckpointSystemSleep(24);
  guard_dispatch_icall_no_overrides(v59);
  return (unsigned int)v3;
}
