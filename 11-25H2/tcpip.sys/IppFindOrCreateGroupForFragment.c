/*
 * XREFs of IppFindOrCreateGroupForFragment
 * Callers:
 *     IppAddFragmentToGroup
 *     IppGroupFragmentsForIpsnpi
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL
 *     IppInsertReassembly
 *     IppReassemblyHashKey
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     TtInitializeTimer
 */

__int64 __fastcall IppFindOrCreateGroupForFragment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *b,
        void *Src,
        int a7,
        int a8,
        char a9,
        __int64 *a10,
        KIRQL *a11,
        _DWORD *a12)
{
  __int64 v12; // rdi
  KSPIN_LOCK *v15; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v18; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v20; // rbx
  ADDRESS_FAMILY v21; // cx
  KSPIN_LOCK *v22; // rax
  __int64 v23; // r8
  const wchar_t *v24; // r9
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 ExtendedParametersCount; // [rsp+20h] [rbp-68h]
  __int64 v31; // [rsp+28h] [rbp-60h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR v35; // [rsp+E0h] [rbp+58h]

  v12 = a1;
  Context.Signature = 0LL;
  ExtendedParameters = 0LL;
  v15 = (KSPIN_LOCK *)(a1 + 22352);
  *a10 = 0LL;
  *a12 = 18;
  *a11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 22352));
  v18 = (_RTL_DYNAMIC_HASH_TABLE *)(v12 + 22400);
  v35 = (unsigned int)IppReassemblyHashKey(a2, a7, a4);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 22400), v35, &Context);
        ;
        i = RtlGetNextEntryHashTable(v18, &Context) )
  {
    v20 = (__int64)i;
    if ( !i )
    {
      break;
    }
    if ( i[2].Linkage.Blink == (_LIST_ENTRY *)a2
      && LODWORD(i[5].Linkage.Blink) == a7
      && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(v12 + 28), (char *)&i[5].Linkage.Blink + 4, b)
      && INET_UNALIGNED_ADDR_EQUAL(v21, (const void *)(v20 + 148), Src) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v20 + 48));
      if ( *(_DWORD *)(v20 + 68) != 1 )
      {
        goto LABEL_23;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v20 + 48));
      v12 = a1;
    }
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v22 = (KSPIN_LOCK *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0xC8uLL, 'gfPI', &ExtendedParameters, 1u);
  v20 = (__int64)v22;
  if ( !v22 )
  {
    KeReleaseSpinLock(v15, *a11);
    if ( unk_1402338A3 < 0 )
    {
      v24 = L"fragment group (IPNG)";
LABEL_19:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v23, v24);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  KeInitializeSpinLock(v22 + 6);
  *(_DWORD *)(v20 + 120) = -1;
  *(_QWORD *)(v20 + 104) = v20 + 96;
  *(_QWORD *)(v20 + 96) = 0LL;
  *(_DWORD *)(v20 + 168) = a8;
  *(_QWORD *)(v20 + 64) = 2LL;
  *(_DWORD *)(v20 + 80) = 0;
  *(_DWORD *)(v20 + 72) = 1024;
  *(_QWORD *)(v20 + 56) = a2;
  *(_QWORD *)(v20 + 112) = 0LL;
  *(_DWORD *)(v20 + 86) = 0;
  *(_WORD *)(v20 + 84) = 0;
  *(_DWORD *)(v20 + 128) = a7;
  *(_DWORD *)(v20 + 124) = 0;
  if ( a9 )
  {
    LOBYTE(v31) = 1;
    LODWORD(ExtendedParametersCount) = 0;
    v25 = FwppGetvSwitchNblContext(a3);
    v26 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, ExtendedParametersCount, v31);
    v27 = v26;
    if ( !v26 )
    {
      goto LABEL_17;
    }
    if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v25, v26, a3) )
    {
      LOBYTE(v28) = 1;
      NetioFreeNetBufferAndNetBufferList(v27, v28);
LABEL_17:
      KeReleaseSpinLock(v15, *a11);
      ExFreePoolWithTag((PVOID)v20, 0);
      if ( unk_1402338A3 < 0 )
      {
        v24 = L"vmSwitch OOB data (IPNG)";
        goto LABEL_19;
      }
LABEL_20:
      *a12 = 3;
      return 3221225626LL;
    }
    *(_QWORD *)(v20 + 192) = v27;
    *(_QWORD *)(v20 + 184) = v25;
    FwppReferencevSwitchNblContext(v25);
    v12 = a1;
  }
  TtInitializeTimer(v20 + 24);
  *(_DWORD *)(v20 + 76) = (signed int)SharedUserData.SystemTime.LowPart / 100000;
  memmove((void *)(v20 + 132), b, *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL));
  memmove((void *)(v20 + 148), Src, *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL));
  *(_QWORD *)(v20 + 16) = v35;
  *(_QWORD *)(v20 + 176) = &gIPsecDummyReassemblyCtxtInitializer;
  *(_DWORD *)(v20 + 164) = *(_DWORD *)(a3 + 272);
  IppInsertReassembly((__int64)v15, v20);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v20 + 48));
LABEL_23:
  KeReleaseSpinLockFromDpcLevel(v15);
  if ( *(_DWORD *)(v20 + 164) != *(_DWORD *)(a3 + 272) )
  {
    *(_DWORD *)(v20 + 164) = 0;
  }
  *a10 = v20;
  return 0LL;
}
