/*
 * XREFs of RaidAcquireNvmeIceKeyResources
 * Callers:
 *     RaUnitStartIo
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline
 *     memmove
 *     memset_0
 *     RaidAdapterXrbAttachNvmeIceInfo
 *     RaidAllocatePool
 *     RaidGetNvmeIceKeyIndex
 *     RaidUnitProcessBusyRequest
 *     StorEtwNVMeICEInterfaceEvent2
 *     StorpTelemetryNvmeIceKeySlotFull
 *     WPP_SF_q
 */

__int64 __fastcall RaidAcquireNvmeIceKeyResources(__int64 a1, __int64 *a2)
{
  unsigned int AdapterCryptoEngineExtension; // ebx
  ULONG_PTR v5; // rbp
  __int64 v6; // r14
  __int64 v7; // rsi
  LONG *v8; // r15
  unsigned int NvmeIceKeyIndex; // eax
  unsigned int v10; // eax
  unsigned int v11; // edx
  char v12; // r8
  __int64 i; // r13
  int v14; // r14d
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // eax
  const wchar_t *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r12
  LONG *v22; // rsi
  const wchar_t *v23; // r9
  __int64 v24; // r8
  LONG *v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rdi
  __int64 v28; // rdi
  unsigned int v29; // eax
  void *v30; // rcx
  PVOID Pool; // rax
  _WORD *v32; // r14
  __int64 v33; // rcx
  int IsEnabledNoReportingNoInline; // eax
  __int64 v35; // rdx
  int v36; // edi
  __int64 v37; // rdi
  __int64 v38; // r10
  __int64 v39; // rdi
  __int64 v40; // r10
  int v42; // [rsp+30h] [rbp-78h]
  __int64 v43; // [rsp+38h] [rbp-70h]
  __int64 *v44; // [rsp+40h] [rbp-68h] BYREF
  __int64 v45; // [rsp+48h] [rbp-60h]
  PEX_SPIN_LOCK SpinLock; // [rsp+50h] [rbp-58h]
  __int64 v47; // [rsp+58h] [rbp-50h]
  char v48; // [rsp+B0h] [rbp+8h]
  unsigned int v50; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v51; // [rsp+C8h] [rbp+20h]

  v43 = *(_QWORD *)(a1 + 24);
  v42 = *(_DWORD *)(a1 + 932);
  v44 = 0LL;
  LODWORD(v51) = 0;
  v48 = (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline() != 0;
  AdapterCryptoEngineExtension = IoGetAdapterCryptoEngineExtension(a2[20], (__int64)&v44);
  if ( (AdapterCryptoEngineExtension & 0x80000000) != 0 )
  {
    return 0;
  }
  if ( !v44 )
  {
    return 0;
  }
  v5 = v44[1];
  if ( !v5 )
  {
    return 0;
  }
  if ( !*(_DWORD *)v5 || *(_DWORD *)(v5 + 4) < 0x48u )
  {
    return (unsigned int)-1073741811;
  }
  if ( !*(_DWORD *)(a2[28] + 1048) )
  {
    AdapterCryptoEngineExtension = -1073741436;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_831dc92a72cd38c668785d9458a9311f_Traceguids);
    }
    return AdapterCryptoEngineExtension;
  }
  v6 = *(_QWORD *)(a1 + 3600);
  v45 = v6;
  v7 = v6 + 64;
  v8 = (LONG *)(v6 + 88);
  SpinLock = (PEX_SPIN_LOCK)(v6 + 88);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v6 + 88));
  NvmeIceKeyIndex = RaidGetNvmeIceKeyIndex(v6 + 64, (const void *)(v5 + 24));
  if ( NvmeIceKeyIndex != *(_DWORD *)(v6 + 64) )
  {
    v39 = *(_QWORD *)(v6 + 80);
    RaidAdapterXrbAttachNvmeIceInfo(
      (__int64)a2,
      *(_QWORD *)(v39 + 72LL * NvmeIceKeyIndex + 56),
      *(_DWORD *)(v39 + 72LL * NvmeIceKeyIndex + 64),
      *v44,
      *(_DWORD *)(v39 + 72LL * NvmeIceKeyIndex),
      v48);
    _InterlockedIncrement((volatile signed __int32 *)(v39 + 8 * v40 + 36));
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v6 + 88));
    return AdapterCryptoEngineExtension;
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v6 + 88));
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v6 + 88));
  v10 = RaidGetNvmeIceKeyIndex(v6 + 64, (const void *)(v5 + 24));
  v11 = *(_DWORD *)v7;
  if ( v10 != *(_DWORD *)v7 )
  {
    v37 = *(_QWORD *)(v6 + 80);
    RaidAdapterXrbAttachNvmeIceInfo(
      (__int64)a2,
      *(_QWORD *)(v37 + 72LL * v10 + 56),
      *(_DWORD *)(v37 + 72LL * v10 + 64),
      *v44,
      *(_DWORD *)(v37 + 72LL * v10),
      v48);
    _InterlockedIncrement((volatile signed __int32 *)(v37 + 8 * v38 + 36));
    v25 = (LONG *)(v6 + 88);
    goto LABEL_44;
  }
  v12 = *(_BYTE *)(v6 + 72);
  if ( (v12 & 1) != 0 )
  {
    goto LABEL_18;
  }
  for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(v6 + 80) + 72 * i + 68) & 1) == 0 )
    {
      break;
    }
  }
  if ( (_DWORD)i == v11 )
  {
LABEL_18:
    i = 0LL;
    *(_BYTE *)(v6 + 72) = v12 | 1;
    if ( v11 )
    {
      v14 = 0;
      do
      {
        v15 = 9 * i;
        if ( !*(_DWORD *)(*(_QWORD *)(v7 + 16) + 72 * i + 36) )
        {
          break;
        }
        i = (unsigned int)(i + 1);
        v14 += *(_DWORD *)(*(_QWORD *)(v7 + 16) + 8 * v15 + 36);
      }
      while ( (unsigned int)i < *(_DWORD *)v7 );
      LODWORD(v51) = v14;
      v6 = v45;
    }
  }
  if ( (_DWORD)i != *(_DWORD *)v7 )
  {
    v20 = *(_QWORD *)(v6 + 56);
    v21 = *(_QWORD *)(v7 + 16);
    v51 = *(_QWORD *)(v6 + 48);
    v47 = v20;
    if ( !v51 && !v20 )
    {
      v22 = (LONG *)(v7 + 24);
      if ( AdapterCryptoEngineExtension )
      {
        v23 = L"Failed to program NVMe ICE key.";
        v24 = AdapterCryptoEngineExtension;
LABEL_35:
        StorEtwNVMeICEInterfaceEvent2(v43, *(const wchar_t **)(v6 + 32), v24, v23, 2);
        AdapterCryptoEngineExtension = -1073741823;
LABEL_36:
        v25 = v22;
LABEL_44:
        ExReleaseSpinLockExclusiveFromDpcLevel(v25);
        return AdapterCryptoEngineExtension;
      }
LABEL_61:
      v23 = L"Invalid key handle returned.";
      v24 = 0LL;
      goto LABEL_35;
    }
    v26 = *(_QWORD *)(v6 + 112);
    v27 = *(unsigned int *)(v5 + 8);
    if ( (unsigned int)v27 >= *(unsigned __int16 *)(v26 + 2) )
    {
      KeBugCheckEx(0x176u, 2uLL, 6uLL, v5, *(unsigned int *)(v5 + 8));
    }
    v28 = 2 * v27;
    v29 = *(_DWORD *)(v5 + 20) + 48;
    v50 = v29;
    if ( *(_DWORD *)(v21 + 72 * i + 40) < v29 )
    {
      v30 = *(void **)(v21 + 72 * i + 48);
      if ( v30 )
      {
        ExFreePoolWithTag(v30, 'rCaR');
        *(_QWORD *)(v21 + 72 * i + 48) = 0LL;
        v29 = v50;
      }
      *(_DWORD *)(v21 + 72 * i + 40) = 0;
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v29, 0x72436152u, *(void **)(v43 + 8));
      *(_QWORD *)(v21 + 72 * i + 48) = Pool;
      if ( !Pool )
      {
        v25 = SpinLock;
        AdapterCryptoEngineExtension = -1073741670;
        goto LABEL_44;
      }
      v29 = v50;
      *(_DWORD *)(v21 + 72 * i + 40) = v50;
    }
    v32 = *(_WORD **)(v21 + 72 * i + 48);
    memset_0(v32, 0, v29);
    *v32 = *(_WORD *)(v26 + 8 * v28 + 28);
    v32[1] = *(_DWORD *)(v43 + 408) >> 10;
    *((_DWORD *)v32 + 1) = v42;
    *((_DWORD *)v32 + 2) = 4096;
    *((_QWORD *)v32 + 5) = *(_QWORD *)(v21 + 72 * i + 56);
    if ( *(_DWORD *)v5 < 2u )
    {
      *((_DWORD *)v32 + 3) = 0;
    }
    else
    {
      *((_DWORD *)v32 + 3) = *(_DWORD *)(v5 + 88);
      *(_OWORD *)(v32 + 10) = *(_OWORD *)(v5 + 72);
    }
    v32[8] = *(_WORD *)(v5 + 20);
    memmove(v32 + 24, *(const void **)(v5 + 56), *(unsigned int *)(v5 + 20));
    v33 = v51;
    if ( !v51 )
    {
      v33 = v47;
    }
    AdapterCryptoEngineExtension = (*(__int64 (__fastcall **)(_QWORD, _WORD *, unsigned int *))(v33 + 40))(
                                     *(_QWORD *)(v33 + 8),
                                     v32,
                                     &v50);
    memset(v32 + 24, 0, *(unsigned int *)(v5 + 20));
    if ( AdapterCryptoEngineExtension == -1056964596 )
    {
      StorEtwNVMeICEInterfaceEvent2(
        v43,
        *(const wchar_t **)(v45 + 32),
        3238002700LL,
        L"NVMe ICE ProgramKeyV2 returned a transient error.",
        3);
      AdapterCryptoEngineExtension = -2147483631;
    }
    else
    {
      if ( !AdapterCryptoEngineExtension )
      {
        IsEnabledNoReportingNoInline = Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline();
        v35 = *((_QWORD *)v32 + 5);
        v22 = (LONG *)(v7 + 24);
        if ( IsEnabledNoReportingNoInline )
        {
          v36 = (unsigned __int16)v32[9];
          *(_DWORD *)(v21 + 72 * i + 64) = v36;
        }
        else
        {
          v36 = 0;
        }
        *(_QWORD *)(v21 + 72 * i + 56) = v35;
        if ( v35 )
        {
          *(_DWORD *)(v21 + 72 * i) = i;
          *(_OWORD *)(v21 + 72 * i + 4) = *(_OWORD *)(v5 + 24);
          *(_OWORD *)(v21 + 72 * i + 20) = *(_OWORD *)(v5 + 40);
          *(_BYTE *)(v21 + 72 * i + 68) |= 1u;
          RaidAdapterXrbAttachNvmeIceInfo((__int64)a2, v35, v36, *v44, i, v48);
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 72 * i + 36));
          goto LABEL_36;
        }
        v6 = v45;
        goto LABEL_61;
      }
      StorEtwNVMeICEInterfaceEvent2(
        v43,
        *(const wchar_t **)(v45 + 32),
        AdapterCryptoEngineExtension,
        L"Failed to program (v2) NVMe ICE capability.",
        2);
      AdapterCryptoEngineExtension = -1073741823;
    }
    v25 = (LONG *)(v7 + 24);
    goto LABEL_44;
  }
  ++*(_DWORD *)(v7 + 28);
  ExReleaseSpinLockExclusiveFromDpcLevel(v8);
  StorpTelemetryNvmeIceKeySlotFull(a1, (int *)v7, (unsigned int)v51);
  v16 = *(_QWORD *)(a2[20] + 184);
  v17 = *(_QWORD *)(v16 + 24);
  if ( *(_BYTE *)(a1 + 3368) && (g_QosFlags & 1) == 0 || (v18 = *(_DWORD *)(a1 + 1928), (unsigned int)v17 >= v18) && v18 )
  {
    AdapterCryptoEngineExtension = -2147483631;
    v19 = L"NVMe ICE Key table is full. Can't program (v2) new capability.";
  }
  else
  {
    *(_QWORD *)(v16 + 24) = v17 + 1;
    *(_BYTE *)(a2[21] + 3) = 5;
    RaidUnitProcessBusyRequest(a1, (__int64)a2, 0LL);
    v19 = L"NVMe ICE Key slot is full. Retry program (v2) new capability.";
    AdapterCryptoEngineExtension = 259;
  }
  StorEtwNVMeICEInterfaceEvent2(v43, *(const wchar_t **)(v6 + 32), AdapterCryptoEngineExtension, v19, 3);
  return AdapterCryptoEngineExtension;
}
