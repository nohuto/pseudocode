/*
 * XREFs of RemoveNvmeIceInterfaceFromList
 * Callers:
 *     RegisterForNvmeIceInterfaceCallback
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline
 *     FreeNvmeIceEntry
 *     memcmp
 *     RaDuplicateUnicodeString
 *     RaidGetPortData
 *     RaidReleasePortData
 *     StorEtwNVMeICEInterfaceEvent2
 */

__int64 __fastcall RemoveNvmeIceInterfaceFromList(PCUNICODE_STRING SourceString)
{
  int v1; // edi
  __int64 v2; // r13
  __int64 v4; // r8
  __int64 result; // rax
  PVOID *i; // rbx
  char *PortData; // rax
  char *v8; // r15
  char *v9; // rsi
  char *v10; // r15
  char *j; // r14
  size_t v12; // r8
  char *k; // rax
  _QWORD *m; // rax
  _QWORD *v15; // rcx
  PVOID *v16; // rax
  void *Buf2[2]; // [rsp+30h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE v18; // [rsp+40h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE v19; // [rsp+58h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE v20; // [rsp+70h] [rbp-9h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp+Fh] BYREF
  char *v22; // [rsp+F0h] [rbp+77h]

  v1 = 0;
  v2 = 0LL;
  memset(&v19, 0, sizeof(v19));
  memset(&v20, 0, sizeof(v20));
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)Buf2 = 0LL;
  if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline()
    && !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline()
    || (result = RaDuplicateUnicodeString((PUNICODE_STRING)Buf2, SourceString, v4, 0LL), v1 = result, (int)result >= 0) )
  {
    KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
    for ( i = (PVOID *)NvmeIceList; ; i = (PVOID *)*i )
    {
      if ( i == &NvmeIceList )
      {
LABEL_38:
        if ( Buf2[1] )
        {
          ExFreePoolWithTag(Buf2[1], 'SDaR');
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)v1;
      }
      if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline() )
      {
        if ( *((_WORD *)i + 12) != LOWORD(Buf2[0]) )
        {
          continue;
        }
        v12 = LOWORD(Buf2[0]);
      }
      else
      {
        if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline() )
        {
          if ( RtlEqualUnicodeString((PCUNICODE_STRING)(i + 3), SourceString, 1u) )
          {
            goto LABEL_8;
          }
          continue;
        }
        v12 = LOWORD(Buf2[0]);
      }
      if ( !memcmp(i[4], Buf2[1], v12) )
      {
LABEL_8:
        PortData = RaidGetPortData();
        v22 = PortData;
        v8 = PortData;
        if ( PortData )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)PortData + 3, &v20);
          v9 = (char *)*((_QWORD *)v8 + 1);
          if ( v9 != v8 + 8 && v1 >= 0 )
          {
            v10 = v8 + 8;
            do
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9 + 7, &v19);
              for ( j = (char *)*((_QWORD *)v9 + 4); j != v9 + 32; j = *(char **)j )
              {
                v2 = (__int64)(j - 64);
                memset(&v18, 0, sizeof(v18));
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)j + 9, &v18);
                for ( k = (char *)*((_QWORD *)j + 10); k != j + 80; k = *(char **)k )
                {
                  *((_QWORD *)k + 442) = 0LL;
                }
                if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline() )
                {
                  *(_BYTE *)(v2 + 112) &= ~0x10u;
                }
                KeReleaseInStackQueuedSpinLock(&v18);
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 216), &v18);
                for ( m = *(_QWORD **)(v2 + 224); m != (_QWORD *)(v2 + 224); m = (_QWORD *)*m )
                {
                  m[442] = 0LL;
                }
                KeReleaseInStackQueuedSpinLock(&v18);
              }
              KeReleaseInStackQueuedSpinLock(&v19);
              v9 = *(char **)v9;
            }
            while ( v9 != v10 );
            v8 = v22;
          }
          KeReleaseInStackQueuedSpinLock(&v20);
          RaidReleasePortData(v8);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)i + 4, 0xFFFFFFFF) == 1 )
          {
            v15 = *i;
            if ( *((PVOID **)*i + 1) != i || (v16 = (PVOID *)i[1], *v16 != i) )
            {
              __fastfail(3u);
            }
            *v16 = v15;
            v15[1] = v16;
            FreeNvmeIceEntry(i);
          }
          if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline() )
          {
            StorEtwNVMeICEInterfaceEvent2(
              v2,
              (const wchar_t *)Buf2[1],
              (unsigned int)v1,
              L"NVMe ICE interface is removed",
              4);
          }
        }
        goto LABEL_38;
      }
    }
  }
  return result;
}
