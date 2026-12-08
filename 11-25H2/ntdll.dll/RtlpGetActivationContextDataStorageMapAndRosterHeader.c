/*
 * XREFs of RtlpGetActivationContextDataStorageMapAndRosterHeader
 * Callers:
 *     RtlGetAssemblyStorageRoot
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memmove
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpAllocateAtom
 *     RtlpInitializeAssemblyStorageMap
 *     RtlpSysVolFree
 *     RtlpUninitializeAssemblyStorageMap
 */

__int64 __fastcall RtlpGetActivationContextDataStorageMapAndRosterHeader(
        int a1,
        struct _PEB *a2,
        __int64 a3,
        _QWORD *a4,
        volatile signed __int64 *a5,
        _QWORD *a6)
{
  char *v7; // rbx
  const _ACTIVATION_CONTEXT_DATA **p_SystemDefaultActivationContextData; // rdi
  volatile signed __int64 *p_SystemAssemblyStorageMap; // r14
  const _ACTIVATION_CONTEXT_DATA *ActivationContextData; // rax
  _UNICODE_STRING ImagePathName; // xmm0
  unsigned __int16 v12; // ax
  size_t v13; // r13
  unsigned __int64 v14; // rcx
  _WORD *v15; // rsi
  __int64 v17; // rax
  __int64 v18; // r8
  int v19; // esi
  size_t v20; // r13
  const _ACTIVATION_CONTEXT_DATA *SystemDefaultActivationContextData; // rax
  __int64 v22; // rax
  int *Heap; // rax
  int *v24; // r13
  _WORD *Atom; // [rsp+40h] [rbp-288h]
  _WORD v26[264]; // [rsp+70h] [rbp-258h] BYREF

  Atom = v26;
  v26[0] = 0;
  v7 = 0LL;
  p_SystemDefaultActivationContextData = 0LL;
  p_SystemAssemblyStorageMap = 0LL;
  if ( (_UNKNOWN *)a3 == &unk_1801786C8 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() passed the empty activation context\n",
      "RtlpGetActivationContextDataStorageMapAndRosterHeader");
    return 3221225485LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( (a1 & 0xFFFFFFFC) != 0 || !a2 || !a4 || !a5 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() bad parameters:\n"
      "SXS:    Flags                : 0x%lx\n"
      "SXS:    Peb                  : %p\n"
      "SXS:    ActivationContextData: %p\n"
      "SXS:    AssemblyStorageMap   : %p\n",
      "RtlpGetActivationContextDataStorageMapAndRosterHeader",
      a1,
      a2,
      a4,
      (const void *)a5);
    return 3221225485LL;
  }
  if ( a3 )
  {
    if ( a3 == -4 )
    {
LABEL_32:
      p_SystemDefaultActivationContextData = &a2->SystemDefaultActivationContextData;
      SystemDefaultActivationContextData = a2->SystemDefaultActivationContextData;
      p_SystemAssemblyStorageMap = (volatile signed __int64 *)&a2->SystemAssemblyStorageMap;
      if ( SystemDefaultActivationContextData )
      {
        v7 = (char *)SystemDefaultActivationContextData + SystemDefaultActivationContextData->AssemblyRosterOffset;
        goto LABEL_34;
      }
      goto LABEL_41;
    }
    if ( (a1 & 3) == 0 )
    {
      v17 = *(_QWORD *)(a3 + 24);
      p_SystemDefaultActivationContextData = (const _ACTIVATION_CONTEXT_DATA **)(a3 + 24);
      if ( !v17 )
      {
        return 3221225701LL;
      }
      v7 = (char *)(v17 + *(unsigned int *)(v17 + 24));
      v18 = a3 + 112;
      goto LABEL_25;
    }
  }
  if ( (a1 & 2) != 0 )
  {
    goto LABEL_32;
  }
  if ( a3 && (a1 & 1) == 0 )
  {
    goto LABEL_34;
  }
  p_SystemDefaultActivationContextData = &a2->ActivationContextData;
  ActivationContextData = a2->ActivationContextData;
  p_SystemAssemblyStorageMap = (volatile signed __int64 *)&a2->ProcessAssemblyStorageMap;
  if ( !ActivationContextData )
  {
LABEL_41:
    v18 = *p_SystemAssemblyStorageMap;
LABEL_25:
    *a5 = v18;
    *a4 = *p_SystemDefaultActivationContextData;
    if ( a6 )
    {
      *a6 = v7;
    }
    v19 = 0;
    goto LABEL_28;
  }
  v7 = (char *)ActivationContextData + ActivationContextData->AssemblyRosterOffset;
  if ( !*p_SystemAssemblyStorageMap )
  {
    ImagePathName = a2->ProcessParameters->ImagePathName;
    v12 = _mm_cvtsi128_si32((__m128i)ImagePathName);
    v13 = v12;
    v14 = v12 + 14LL;
    if ( v14 <= 0x208 )
    {
      v15 = v26;
      Atom = v26;
    }
    else
    {
      if ( v14 > 0xFFFE )
      {
        return 3221225734LL;
      }
      Atom = RtlpAllocateAtom((unsigned __int16)(v12 + 14));
      v15 = Atom;
      if ( !Atom )
      {
        return 3221225495LL;
      }
    }
    memmove(v15, (const void *)_mm_srli_si128((__m128i)ImagePathName, 8).m128i_i64[0], v13);
    v20 = v13 >> 1;
    *(_QWORD *)&v15[v20] = *(_QWORD *)L".Local";
    *(_DWORD *)&v15[v20 + 4] = *(_DWORD *)L"al";
    v15[v20 + 6] = aLocal[6];
  }
LABEL_34:
  if ( !*p_SystemDefaultActivationContextData || *p_SystemAssemblyStorageMap )
  {
    goto LABEL_41;
  }
  v22 = *((unsigned int *)v7 + 2);
  if ( (unsigned int)v22 > 0x1FFFFFFD )
  {
    v19 = -1073741675;
  }
  else
  {
    Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * v22 + 16);
    v24 = Heap;
    if ( Heap )
    {
      v19 = RtlpInitializeAssemblyStorageMap(Heap, *((_DWORD *)v7 + 2), Heap + 4);
      if ( v19 >= 0 )
      {
        if ( _InterlockedCompareExchange64(p_SystemAssemblyStorageMap, (signed __int64)v24, 0LL) )
        {
          RtlpUninitializeAssemblyStorageMap((__int64)v24);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
        }
        goto LABEL_41;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
    }
    else
    {
      v19 = -1073741801;
    }
  }
LABEL_28:
  if ( Atom )
  {
    if ( Atom != v26 )
    {
      RtlpSysVolFree(Atom);
    }
  }
  return (unsigned int)v19;
}
