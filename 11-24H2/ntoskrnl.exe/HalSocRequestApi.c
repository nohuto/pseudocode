/*
 * XREFs of HalSocRequestApi
 * Callers:
 *     HalpApicGetCpuInfo
 *     HalpApicSetupRegisterAccess
 *     HalpApicTimerDiscover
 *     HalpApicTimerIsInvariant
 *     HalpHvCounterUpdateCallback
 *     HalpHvDiscover
 *     HalpHvTimerInitialize
 *     HalpIvtLegacyProcessDrhdEntry
 *     HalpIvtProcessDrhdEntry
 *     HalpTscDiscover
 *     HalpTscGetAttributes
 *     HsaInitializeIommu
 *     IvtInitializeIommu
 * Callees:
 *     HalpHvIsFrequencyAvailable
 *     HalpMmAllocateMemoryInternal
 *     HalpTimerIsHypervisorReferenceAvailable
 *     memmove
 */

__int64 __fastcall HalSocRequestApi(__int64 a1, __int64 a2, int a3, unsigned int a4, void *a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // r11d
  __int64 *v8; // r14
  char v9; // r10
  int v10; // r8d
  __int64 (__fastcall **v11)(); // rsi
  unsigned int v12; // edi
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  _QWORD *i; // rax
  _QWORD *MemoryInternal; // rax
  __int64 (__fastcall *v19)(); // [rsp+20h] [rbp-38h] BYREF
  __int128 v20; // [rsp+28h] [rbp-30h] BYREF
  __int128 v21; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  v19 = 0LL;
  v6 = a4;
  v8 = 0LL;
  v9 = 0;
  v21 = 0LL;
  v20 = 0LL;
  v10 = a3 - 2;
  if ( v10 )
  {
    v14 = v10 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        v12 = 8;
        v19 = HalpSocApiAllocatePhysicalMemory;
        v11 = &v19;
        goto LABEL_4;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v11 = (__int64 (__fastcall **)())&v21;
        v21 = xmmword_140FC1FA8;
        v8 = &HalpTimerHvApicCallbackList;
        v9 = 1;
        goto LABEL_3;
      }
      if ( v16 != 1 )
      {
        HalpTimerLastProblem = 27;
        return (unsigned int)-1073741811;
      }
      if ( HalpHvIsFrequencyAvailable() )
      {
        *(_QWORD *)&v20 = HalpHvGetTscFrequency;
        v11 = (__int64 (__fastcall **)())&v20;
        *((_QWORD *)&v20 + 1) = HalpHvGetApicFrequency;
        goto LABEL_3;
      }
    }
    else if ( HalpTimerIsHypervisorReferenceAvailable() )
    {
      v11 = (__int64 (__fastcall **)())&HalpTimerHypervisorReferenceTime;
      HalpTimerHypervisorReferenceTime = qword_140FC1FC8;
      v8 = (__int64 *)&HalpTimerHvReferenceCallbackList;
      v12 = 8;
      v9 = 1;
      goto LABEL_4;
    }
    return (unsigned int)-1073741637;
  }
  v11 = &HalpTimerPcCpuApi;
LABEL_3:
  v12 = 16;
LABEL_4:
  if ( !a5 || v6 > v12 )
  {
    HalpTimerLastProblem = 28;
    return (unsigned int)-1073741811;
  }
  if ( v6 < v12 )
  {
    v5 = -1073741789;
    HalpTimerLastProblem = 28;
    return v5;
  }
  if ( v9 )
  {
    if ( a2 )
    {
      for ( i = (_QWORD *)*v8; i; i = (_QWORD *)*i )
      {
        if ( i[1] == a2 )
        {
          goto LABEL_8;
        }
      }
      MemoryInternal = (_QWORD *)HalpMmAllocateMemoryInternal(16, 1u);
      if ( !MemoryInternal )
      {
        return (unsigned int)-1073741801;
      }
      MemoryInternal[1] = a2;
      *MemoryInternal = *v8;
      *v8 = (__int64)MemoryInternal;
      goto LABEL_8;
    }
    return (unsigned int)-1073741811;
  }
LABEL_8:
  memmove(a5, v11, v12);
  return v5;
}
