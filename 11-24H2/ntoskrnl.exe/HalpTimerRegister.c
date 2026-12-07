/*
 * XREFs of HalpTimerRegister
 * Callers:
 *     HalpApicTimerDiscover
 *     HalpArtDiscover
 *     HalpHpetDiscover
 *     HalpHvDiscover
 *     HalpHvWatchdogDiscover
 *     HalpPmTimerDiscover
 *     HalpTscDiscover
 *     HalpVpptTimerRegister
 *     HalpWdatDiscover
 * Callees:
 *     __security_check_cookie
 *     HalpMmAllocateMemoryInternal
 *     HalpPciGetHpetInterruptSource
 *     HalpTimerBuildKnownResourceIdString
 *     HalQueryMaximumProcessorCount
 *     memmove
 *     memset_0
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall HalpTimerRegister(__int64 a1, UNICODE_STRING *p_DestinationString, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int MaximumProcessorCount; // r12d
  unsigned int v11; // ebp
  unsigned int v12; // r14d
  void *MemoryInternal; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  __int128 v17; // xmm0
  unsigned int i; // ebp
  __int64 *v19; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-F8h] BYREF
  WCHAR SourceString[80]; // [rsp+30h] [rbp-E8h] BYREF

  v4 = 0;
  DestinationString = 0LL;
  if ( !HalpTimerRegistrationAllowed )
  {
    return (unsigned int)-1073741431;
  }
  if ( *(_DWORD *)a1 != 1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)(a1 + 4) != 144 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(_DWORD *)(a1 + 116);
  if ( (v7 & 0xFE000000) != 0
    || (v7 & 0x400000) != 0
    || !*(_DWORD *)(a1 + 136)
    || (v7 & 0x400) != 0 && !*(_QWORD *)(a1 + 56) )
  {
    return (unsigned int)-1073741811;
  }
  if ( (v7 & 0x1000) != 0 || (v7 & 0x80u) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  v8 = 2048LL;
  if ( (v7 & 0x800) != 0 && !*(_QWORD *)(a1 + 72) )
  {
    return (unsigned int)-1073741811;
  }
  if ( (v7 & 0x801) == 0x800 )
  {
    return (unsigned int)-1073741637;
  }
  if ( (v7 & 0xF00) != 0 && !*(_QWORD *)(a1 + 40) )
  {
    return (unsigned int)-1073741811;
  }
  if ( (v7 & 2) != 0 && !*(_QWORD *)(a1 + 16) )
  {
    return (unsigned int)-1073741811;
  }
  v9 = v7 & 0x10001;
  if ( (_DWORD)v9 == 0x10000 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !p_DestinationString )
  {
    HalpTimerBuildKnownResourceIdString(a1, 75, SourceString);
    p_DestinationString = &DestinationString;
    RtlInitUnicodeString(&DestinationString, SourceString);
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x10000) != 0 )
  {
    MaximumProcessorCount = HalQueryMaximumProcessorCount(v9, v8, a3, a4);
    v11 = (*(_DWORD *)(a1 + 96) + 7) & 0xFFFFFFF8;
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 96);
    MaximumProcessorCount = 1;
  }
  v12 = (((MaximumProcessorCount * v11 + 351) & 0xFFFFFFF8) + 9 + p_DestinationString->Length) & 0xFFFFFFF8;
  MemoryInternal = (void *)HalpMmAllocateMemoryInternal(v12, 1u);
  v14 = (__int64)MemoryInternal;
  if ( MemoryInternal )
  {
    memset_0(MemoryInternal, 0, v12);
    v15 = (v14 + 303) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_QWORD *)(v14 + 288) = v15;
    v16 = (v15 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_QWORD *)(v14 + 72) = v16;
    *(_QWORD *)(v15 + 32) = (MaximumProcessorCount * v11 + v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_QWORD *)(v14 + 192) = *(_QWORD *)(a1 + 104);
    *(_OWORD *)(v14 + 104) = *(_OWORD *)(a1 + 8);
    *(_OWORD *)(v14 + 120) = *(_OWORD *)(a1 + 24);
    *(_OWORD *)(v14 + 136) = *(_OWORD *)(a1 + 40);
    *(_OWORD *)(v14 + 152) = *(_OWORD *)(a1 + 56);
    v17 = *(_OWORD *)(a1 + 72);
    *(_DWORD *)(v14 + 80) = v11;
    *(_OWORD *)(v14 + 168) = v17;
    *(_DWORD *)(v14 + 220) = *(_DWORD *)(a1 + 100);
    *(_DWORD *)(v14 + 224) = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(v14 + 84) = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(v14 + 88) = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(v14 + 96) = *(_DWORD *)(a1 + 132);
    *(_DWORD *)(v14 + 92) = *(_DWORD *)(a1 + 128);
    *(_DWORD *)(v14 + 228) = *(_DWORD *)(a1 + 136);
    *(_DWORD *)(v14 + 216) = *(_DWORD *)(a1 + 112);
    if ( *(_DWORD *)(a1 + 96) )
    {
      if ( *(_QWORD *)(a1 + 88) )
      {
        for ( i = 0; i < MaximumProcessorCount; ++i )
        {
          memmove(
            (void *)(*(_QWORD *)(v14 + 72) + *(_DWORD *)(v14 + 80) * i),
            *(const void **)(a1 + 88),
            *(unsigned int *)(a1 + 96));
        }
      }
    }
    *(_DWORD *)(v14 + 284) = *(_DWORD *)(a1 + 140);
    *(_WORD *)(v15 + 24) = 0;
    *(_WORD *)(v15 + 26) = p_DestinationString->Length + 2;
    RtlCopyUnicodeString((PUNICODE_STRING)(v15 + 24), p_DestinationString);
    if ( (*(_DWORD *)(a1 + 116) & 0x400) != 0 )
    {
      *(_QWORD *)(v15 + 12) = 0LL;
      *(_DWORD *)(v15 + 8) = 0;
      *(_DWORD *)v15 = 0;
      *(_DWORD *)(v15 + 4) = 0;
      if ( *(_DWORD *)(a1 + 136) == 3 )
      {
        HalpPciGetHpetInterruptSource(
          *(_BYTE *)(a1 + 142),
          v15 + 8,
          (int *)((v14 + 303) & 0xFFFFFFFFFFFFFFF8uLL),
          (int *)(v15 + 4));
      }
    }
    v19 = (__int64 *)qword_140FC4468;
    if ( *(ULONG_PTR **)qword_140FC4468 != &HalpRegisteredTimers )
    {
      __fastfail(3u);
    }
    LODWORD(HalpRegisteredTimerCount) = HalpRegisteredTimerCount + 1;
    *(_QWORD *)v14 = &HalpRegisteredTimers;
    *(_QWORD *)(v14 + 8) = v19;
    *v19 = v14;
    qword_140FC4468 = v14;
    if ( (*(_DWORD *)(v14 + 224) & 0x100000) != 0 )
    {
      HalpTimerAuxiliaryClockEnabled = 1;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
