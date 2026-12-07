/*
 * XREFs of AddNvmeIceInterfaceToList
 * Callers:
 *     RegisterForNvmeIceInterfaceCallback
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     FreeNvmeIceEntry
 *     InitializeNvmeIceKeyTable
 *     RaDuplicateUnicodeString
 *     RaidAllocatePool
 *     RaidConvertCryptoCapabilitiesToInternal
 *     StorEtwNVMeICEInterfaceEvent2
 *     WPP_SF_d
 *     WPP_SF_q
 */

__int64 __fastcall AddNvmeIceInterfaceToList(__int64 a1, const UNICODE_STRING *a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v5; // r14
  const UNICODE_STRING *v7; // r12
  char *v8; // rdi
  PVOID Pool; // r13
  PVOID v10; // rsi
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD **); // rax
  int v12; // eax
  int v13; // ebx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx
  __int64 (__fastcall *v16)(_QWORD, _QWORD, unsigned int *); // rax
  int v17; // eax
  const wchar_t *v18; // r9
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  unsigned __int16 v20; // dx
  char *v21; // rax
  __int64 v22; // r8
  unsigned __int16 *v23; // rcx
  PVOID *i; // rsi
  _QWORD *v25; // rax
  int v27; // [rsp+20h] [rbp-40h]
  char v28; // [rsp+30h] [rbp-30h]
  unsigned int v29; // [rsp+34h] [rbp-2Ch] BYREF
  PVOID P; // [rsp+38h] [rbp-28h] BYREF
  PVOID v31; // [rsp+40h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF

  v5 = (__int64)a5;
  v31 = 0LL;
  P = 0LL;
  v28 = 0;
  v7 = a2;
  v8 = 0LL;
  Pool = 0LL;
  v10 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a5 )
  {
    if ( !a4 )
    {
      goto LABEL_62;
    }
    v16 = (__int64 (__fastcall *)(_QWORD, _QWORD, unsigned int *))a4[16];
    if ( !v16 || !a4[15] || !a4[5] )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_831dc92a72cd38c668785d9458a9311f_Traceguids);
      }
      v13 = -1073741811;
      goto LABEL_39;
    }
    v29 = 0;
    v17 = v16(a4[1], 0LL, &v29);
    v13 = v17;
    if ( v17 < 0 && v17 != -1056964604 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_831dc92a72cd38c668785d9458a9311f_Traceguids, v17);
      }
      goto LABEL_39;
    }
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v29, 0x72436152u, 0LL);
    if ( !Pool )
    {
      v13 = -1073741670;
      goto LABEL_39;
    }
    v13 = ((__int64 (__fastcall *)(_QWORD, PVOID, unsigned int *))a4[16])(a4[1], Pool, &v29);
    if ( v13 >= 0 )
    {
      v13 = RaidConvertCryptoCapabilitiesToInternal(&P, (__int64)Pool + 8, (__int64)Pool, 0LL);
      if ( v13 >= 0 )
      {
        goto LABEL_62;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_79;
      }
      v20 = 17;
    }
    else
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_79;
      }
      v20 = 16;
    }
    WPP_SF_d(v19->Logger, v20, (__int64)&WPP_831dc92a72cd38c668785d9458a9311f_Traceguids, v13);
    goto LABEL_79;
  }
  v11 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD **))a5[16];
  if ( !v11 || !a5[15] || !a5[5] )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_831dc92a72cd38c668785d9458a9311f_Traceguids, a5);
    }
    v13 = -1073741811;
    goto LABEL_88;
  }
  LODWORD(a5) = 0;
  v12 = v11(*(_QWORD *)(v5 + 8), 0LL, &a5);
  v13 = v12;
  if ( v12 < 0 && v12 != -1056964604 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_831dc92a72cd38c668785d9458a9311f_Traceguids, v12);
    }
    goto LABEL_88;
  }
  v31 = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)a5, 0x72436152u, 0LL);
  v10 = v31;
  if ( !v31 )
  {
    v13 = -1073741670;
LABEL_88:
    StorEtwNVMeICEInterfaceEvent2(a1, v7->Buffer, (unsigned int)v13, L"Failed to add NVMe ICE interface V3", 2);
    return (unsigned int)v13;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD **))(v5 + 128))(*(_QWORD *)(v5 + 8), v31, &a5);
  if ( v13 >= 0 )
  {
    v13 = RaidConvertCryptoCapabilitiesToInternal(&P, (__int64)v31 + 48, 0LL, (__int64)v31);
    if ( v13 < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_81;
      }
      v15 = 13;
      goto LABEL_18;
    }
LABEL_62:
    v21 = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x78uLL, 0x72436152u, 0LL);
    v8 = v21;
    if ( v21 )
    {
      v13 = RaDuplicateUnicodeString((PUNICODE_STRING)(v21 + 24), a2, v22, 0LL);
      if ( v13 >= 0 )
      {
        v23 = (unsigned __int16 *)P;
        P = 0LL;
        *((_QWORD *)v8 + 14) = v23;
        *((_QWORD *)v8 + 5) = a3;
        *((_QWORD *)v8 + 6) = a4;
        *((_QWORD *)v8 + 7) = v5;
        v13 = InitializeNvmeIceKeyTable((unsigned int *)v8 + 16, *v23);
        if ( v13 >= 0 )
        {
          v8[104] = 0;
          KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
          if ( !v5 )
          {
            for ( i = (PVOID *)NvmeIceList; i != &NvmeIceList; i = (PVOID *)*i )
            {
              if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v8 + 24), (PCUNICODE_STRING)(i + 3), 1u) )
              {
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                v13 = 0;
                goto LABEL_77;
              }
            }
          }
          *((_QWORD *)v8 + 1) = v8;
          *(_QWORD *)v8 = v8;
          *((_DWORD *)v8 + 4) = 1;
          v25 = (_QWORD *)qword_1401761E8;
          if ( *(PVOID **)qword_1401761E8 != &NvmeIceList )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v8 = &NvmeIceList;
          *((_QWORD *)v8 + 1) = v25;
          *v25 = v8;
          qword_1401761E8 = (__int64)v8;
          v8 = 0LL;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( v5
            || (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
          {
            v28 = 1;
          }
        }
      }
LABEL_77:
      v7 = a2;
    }
    else
    {
      v13 = -1073741670;
    }
    v10 = v31;
    if ( !Pool )
    {
LABEL_80:
      if ( !v10 )
      {
        goto LABEL_82;
      }
      goto LABEL_81;
    }
LABEL_79:
    ExFreePoolWithTag(Pool, 'rCaR');
    goto LABEL_80;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    goto LABEL_81;
  }
  v15 = 12;
LABEL_18:
  WPP_SF_d(v14->Logger, v15, (__int64)&WPP_831dc92a72cd38c668785d9458a9311f_Traceguids, v13);
LABEL_81:
  ExFreePoolWithTag(v10, 'rCaR');
LABEL_82:
  if ( P )
  {
    ExFreePoolWithTag(P, 'rCaR');
  }
  if ( v8 )
  {
    FreeNvmeIceEntry(v8);
  }
  if ( v5 )
  {
    if ( v13 < 0 )
    {
      goto LABEL_88;
    }
    if ( !v28 )
    {
      return (unsigned int)v13;
    }
    v18 = L"NVMe ICE interface V3 is added";
    goto LABEL_94;
  }
LABEL_39:
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v13 < 0 )
    {
      v27 = 2;
      v18 = L"Failed to add NVMe ICE interface V2";
      if ( !a4 )
      {
        v18 = L"Failed to add NVMe ICE interface V1";
      }
      goto LABEL_95;
    }
    if ( !v28 )
    {
      return (unsigned int)v13;
    }
    v18 = L"NVMe ICE interface V2 is added";
    if ( !a4 )
    {
      v18 = L"NVMe ICE interface V1 is added";
    }
LABEL_94:
    v27 = 4;
LABEL_95:
    StorEtwNVMeICEInterfaceEvent2(a1, v7->Buffer, (unsigned int)v13, v18, v27);
  }
  return (unsigned int)v13;
}
