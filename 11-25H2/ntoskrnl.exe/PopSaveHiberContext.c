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
  __int64 v16; // rdx
  unsigned __int64 v17; // rdi
  ULONG_PTR v18; // rbx
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned __int64 v22; // rax
  char *v23; // r14
  char *v24; // rbx
  char *v25; // rax
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rdi
  char *v28; // r12
  ULONG_PTR v29; // r14
  unsigned __int64 v30; // rax
  _QWORD *v31; // rcx
  PVOID v32; // rax
  unsigned int v33; // r12d
  int v34; // eax
  unsigned int v35; // ecx
  __int64 v36; // rbx
  ULONG v37; // eax
  _DWORD *v38; // rdi
  int v39; // esi
  __int64 v40; // rbx
  __int64 v41; // r14
  __int64 v42; // rdi
  __int64 v43; // rax
  unsigned __int64 v44; // rbx
  unsigned __int64 v45; // rax
  unsigned int v46; // r8d
  _QWORD *v47; // r9
  __int64 v48; // r11
  __int64 v49; // r10
  char *v50; // rdx
  __int64 v51; // rax
  ULONG v52; // eax
  _DWORD *v53; // rdi
  int v54; // esi
  __int64 v55; // rbx
  unsigned __int64 v56; // r14
  __int64 v57; // rdi
  unsigned __int64 v58; // rbx
  __int64 v59; // r9
  __int64 v60; // rcx
  char v62; // [rsp+38h] [rbp-D0h]
  unsigned int v63; // [rsp+3Ch] [rbp-CCh] BYREF
  _BYTE *v64; // [rsp+40h] [rbp-C8h]
  int v65; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v66; // [rsp+50h] [rbp-B8h] BYREF
  void (__fastcall *v67)(void *, void *, ULONG_PTR, ULONG); // [rsp+60h] [rbp-A8h]
  __m256i v68; // [rsp+68h] [rbp-A0h]
  __int128 v69; // [rsp+88h] [rbp-80h]
  __int128 v70; // [rsp+98h] [rbp-70h]
  __int128 v71; // [rsp+A8h] [rbp-60h]
  __int128 v72; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v73; // [rsp+C8h] [rbp-40h]
  __m256i v74; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v75; // [rsp+F8h] [rbp-10h]
  __int128 v76; // [rsp+108h] [rbp+0h]
  __int128 v77; // [rsp+118h] [rbp+10h]
  __m256i v78; // [rsp+128h] [rbp+20h] BYREF
  __int128 v79; // [rsp+148h] [rbp+40h]
  __int128 v80; // [rsp+158h] [rbp+50h]
  __int128 v81; // [rsp+168h] [rbp+60h]
  _BYTE v82[320]; // [rsp+178h] [rbp+70h] BYREF

  v73 = 0LL;
  v67 = 0LL;
  v72 = 0LL;
  v66 = 0LL;
  memset_0(v82, 0, 0x138uLL);
  v65 = 0;
  v63 = 0;
  if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() )
  {
    v64 = (_BYTE *)*((_QWORD *)Address + 44);
  }
  else
  {
    v64 = v82;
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
    PopInternalError(0xA1E51uLL);
  }
  if ( (PopSimulateHiberBugcheck & 0x80u) != 0 )
  {
    v62 = 0;
LABEL_30:
    dword_140F0C8D8 |= 4u;
    byte_140F0C841 = 1;
    goto LABEL_31;
  }
  v62 = IoDumpStackResumeCapable((__int64)&v65);
  if ( !v62 )
  {
    goto LABEL_30;
  }
LABEL_31:
  if ( (unsigned int)PshedArePluginsPresent() )
  {
    dword_140F0C8D8 |= 8u;
    byte_140F0C841 = 1;
  }
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(v5) )
  {
    dword_140F0C8D8 |= 1u;
    byte_140F0C841 = 1;
  }
  if ( byte_140F0C841 && PopIsMktmeEnabled() )
  {
    KeBugCheckEx(0xA0u, 0x112uLL, 0xAuLL, (ULONG_PTR)Address, 0LL);
  }
  v6 = HvlHypervisorConnected == 0;
  v7 = *((_QWORD *)Address + 27);
  *((_QWORD *)Address + 22) = &v72;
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
      v68.m256i_i64[0] = qword_140E27A78;
      *(_OWORD *)&v68.m256i_u64[1] = xmmword_140E27A18;
      v68.m256i_i64[3] = qword_140E27A10;
      *(_QWORD *)&v69 = qword_140E27A30;
      *((_QWORD *)&v69 + 1) = qword_140E27A28;
      v70 = xmmword_140E27A58;
      v71 = xmmword_140E27A68;
      if ( Address[488] )
      {
        v74 = v68;
        v75 = v69;
        v77 = v71;
        v76 = v70;
        v9 = HvlPrepareForSecureHibernate(&v74);
      }
      else
      {
        v78 = v68;
        v79 = v69;
        v81 = v71;
        v80 = v70;
        v9 = HvlPrepareForHibernate(
               (__int128 *)v78.m256i_i8,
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
    *(_QWORD *)&v66 = v7;
    *((_QWORD *)&v66 + 1) = PopHiberNotificationDiscardMemoryCallback;
    v67 = PopHiberNotificationDiscardPhysicalMemoryCallback;
    PopSstInvokeNotificationHandlers(0, (__int64)&v66);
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
  if ( !byte_140F0C841 )
  {
    RtlCopyBitMap((PRTL_BITMAP)Address + 4, (PRTL_BITMAP)Address + 3, 0);
    v14 = Address + 64;
  }
  RtlSetAllBits((PRTL_BITMAP)v14);
  *((_DWORD *)Address + 50) = 8;
  PopHibernateInProgress = 1;
  IoGetDumpHiberRanges(v15, *((_QWORD *)Address + 23));
  if ( !byte_140F0C841 )
  {
    IoNotifyDump(1, v16);
  }
  v17 = __rdtsc();
  v18 = (int)IoInitializeDumpStack(*((_QWORD *)Address + 23));
  if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() )
  {
    IoGetDumpStackTransferSizes(0LL, &v63);
    v19 = v63;
    if ( v63 >= 0x100000 )
    {
      v19 = 0x100000;
      v63 = 0x100000;
    }
    v20 = *((_DWORD *)Address + 110);
    v21 = v19 >> 12;
    if ( v21 != v20 )
    {
      if ( v21 <= v20 )
      {
        v20 = v21;
      }
      *((_DWORD *)Address + 110) = v20;
    }
  }
  v22 = __rdtsc();
  qword_140F0C988 += (((unsigned __int64)HIDWORD(v22) << 32) | (unsigned int)v22) - v17;
  if ( (v18 & 0x80000000) != 0LL || PopSimulateHiberBugcheck == 1 )
  {
    PopCheckpointSystemSleep(20);
    PopInternalAddToDumpFile(*((_QWORD *)Address + 23), 0x178u, 0LL);
    KeBugCheckEx(0xA0u, 0xCuLL, v18, *((_QWORD *)Address + 23), 0LL);
  }
  PopMarkComponentsBootPhase((unsigned int *)Address);
  v23 = Address + 80;
  v24 = (char *)*((_QWORD *)Address + 10);
  if ( v24 != Address + 80 )
  {
    do
    {
      v25 = v24;
      v24 = *(char **)v24;
      v26 = *((_QWORD *)v25 + 4);
      v27 = *((_QWORD *)v25 + 3);
      v28 = (char *)*((_QWORD *)v25 + 5);
      *((_QWORD *)Address + 13) += v26 - v27;
      if ( v27 < v26 )
      {
        v29 = (ULONG_PTR)v64;
        do
        {
          PopCreateDumpMdl((__int64)Address, v29, v27, v26);
          memmove(v28, *(const void **)(v29 + 24), *(unsigned int *)(v29 + 40));
          v30 = *(unsigned int *)(v29 + 40);
          v28 += v30;
          v27 += v30 >> 12;
        }
        while ( v27 < v26 );
        v23 = Address + 80;
      }
    }
    while ( v24 != v23 );
  }
  PopResetRangeEnum(Address);
  v31 = (_QWORD *)*((_QWORD *)Address + 22);
  v32 = qword_140F0C818;
  *v31 = qword_140F0C818;
  v31[1] = v32;
  v31[2] = 0LL;
  v64 = (_BYTE *)__rdtsc();
  v3 = PopWriteHeaderPages((__int64)Address, (_DWORD *)v7);
  if ( v3 < 0 )
  {
    goto LABEL_100;
  }
  v33 = *(_DWORD *)(v7 + 80);
  if ( Address[488] )
  {
    v34 = *((_DWORD *)Address + 70) + 2;
    v35 = (*((_DWORD *)Address + 8) >> 3) + 4095;
    *((_DWORD *)Address + 50) = 3;
    *(_QWORD *)(v7 + 96) = (v35 >> 12) + v34;
    v36 = qword_140F0C978;
    PopWriteSecurePages((ULONG_PTR)Address);
    qword_140F0CC58 = qword_140F0C978 - v36;
    qword_140F0CB30 = *((unsigned int *)Address + 71);
  }
  *((_DWORD *)Address + 50) = 4;
  *((_QWORD *)Address + 14) = Address + 64;
  v37 = RtlNumberOfClearBits((PRTL_BITMAP)Address + 4);
  v38 = qword_140F0C8A8;
  v39 = *((_DWORD *)Address + 78);
  v40 = *((_QWORD *)Address + 38);
  v41 = (v37 + *((_QWORD *)Address + 13)) << 12;
  memset_0(qword_140F0C8A8, 0, 0x40uLL);
  v38[6] = 0;
  v38[2] = v39;
  *(_QWORD *)v38 = v40;
  *((_QWORD *)v38 + 2) = v41;
  qword_140F0CB38 = 0LL;
  qword_140F0CB40 = 0LL;
  *((_DWORD *)Address + 90) = 0;
  *((_QWORD *)Address + 47) = 0LL;
  v42 = qword_140F0C978;
  if ( v62 && *(_QWORD *)(*((_QWORD *)Address + 23) + 128LL) )
  {
    Address[424] = 1;
  }
  v43 = *((_DWORD *)Address + 71)
      + ((unsigned int)((*((_DWORD *)Address + 8) >> 3) + 4095) >> 12)
      + *((_DWORD *)Address + 70)
      + 2;
  *(_QWORD *)(v7 + 104) = v43;
  *((_QWORD *)Address + 51) = v43 << 12;
  Address[3] = 1;
  v44 = __rdtsc();
  PopWriteHiberImage((ULONG_PTR)Address, 1);
  _InterlockedIncrement((volatile signed __int32 *)Address + 2);
  while ( *((_DWORD *)Address + 2) != *((_DWORD *)Address + 72) )
  {
    _mm_pause();
  }
  v45 = __rdtsc();
  v46 = 0;
  for ( qword_140F0CC60 = (((unsigned __int64)HIDWORD(v45) << 32) | (unsigned int)v45) - v44;
        v46 < *((_DWORD *)Address + 72);
        *(_QWORD *)(168 * v51 + *((_QWORD *)Address + 37) + 56) = 0LL )
  {
    v47 = &unk_140F0CBF8;
    v48 = 5LL;
    v49 = 168LL * v46 - (_QWORD)&unk_140F0CBF8;
    do
    {
      v50 = (char *)v47 + v49;
      *v47 += *(_QWORD *)((char *)v47 + v49 + *((_QWORD *)Address + 37) + 88);
      ++v47;
      *(_QWORD *)&v50[*((_QWORD *)Address + 37) + 88] = 0LL;
      --v48;
    }
    while ( v48 );
    qword_140F0C998 += *(_QWORD *)(168LL * v46 + *((_QWORD *)Address + 37) + 40);
    *(_QWORD *)(168LL * v46 + *((_QWORD *)Address + 37) + 40) = 0LL;
    qword_140F0CB38 += *(_QWORD *)(168LL * v46 + *((_QWORD *)Address + 37) + 56);
    v51 = v46++;
  }
  qword_140F0CC48 = qword_140F0C978 - v42;
  qword_140F0CB48 = qword_140F0CB68;
  qword_140F0CB58 = (unsigned int)dword_140F0CB70;
  qword_140F0CB68 = 0LL;
  dword_140F0CB70 = 0;
  *((_DWORD *)Address + 50) = 5;
  *((_QWORD *)Address + 14) = Address + 48;
  *((_QWORD *)Address + 16) = 0LL;
  v52 = RtlNumberOfClearBits((PRTL_BITMAP)Address + 3);
  v53 = qword_140F0C8A8;
  v54 = *((_DWORD *)Address + 78);
  v55 = *((_QWORD *)Address + 38);
  v56 = (unsigned __int64)v52 << 12;
  memset_0(qword_140F0C8A8, 0, 0x40uLL);
  v53[6] = 0;
  *(_QWORD *)v53 = v55;
  v53[2] = v54;
  *((_QWORD *)v53 + 2) = v56;
  *(_QWORD *)(v7 + 112) = (unsigned __int64)(*((_QWORD *)Address + 51) + 4095LL) >> 12;
  v57 = qword_140F0C978;
  *((_DWORD *)Address + 2) = 0;
  *((_QWORD *)Address + 47) = 0LL;
  v58 = __rdtsc();
  PopWriteHiberImage((ULONG_PTR)Address, 0);
  qword_140F0CC68 = __rdtsc() - v58;
  qword_140F0CC50 = qword_140F0C978 - v57;
  PopHiberWriteBootFreePageMap((__int64)Address, v7);
  *((_DWORD *)Address + 50) = 7;
  PopWriteChecksumPages(Address);
  v59 = (__int64)v64;
  *((_DWORD *)Address + 50) = 6;
  PopWriteImageHeader((__int64)Address, v7, v33, v59);
  v3 = *((_DWORD *)Address + 51);
  if ( v3 < 0 )
  {
    goto LABEL_100;
  }
  if ( dword_140F0C36C == dword_140F0C374 )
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
    if ( v3 >= 0 && dword_140F0C36C == 5 )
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
  guard_dispatch_icall_no_overrides(v60);
  return (unsigned int)v3;
}
