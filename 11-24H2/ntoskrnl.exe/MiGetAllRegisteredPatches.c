/*
 * XREFs of MiGetAllRegisteredPatches
 * Callers:
 *     MiApplyImageHotPatchRequest
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocatePool
 *     MiCompareHotPatchNodes
 *     MiFindProcessImageHotPatchRecord
 *     RtlDuplicateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall MiGetAllRegisteredPatches(__int64 a1, int a2, int a3, char **a4)
{
  char *v5; // r15
  struct _KTHREAD *CurrentThread; // r13
  __int64 *v8; // rbx
  char *v9; // rbx
  unsigned __int64 i; // rsi
  int v11; // eax
  char *Pool; // rax
  char *v13; // rdi
  NTSTATUS v14; // r14d
  unsigned __int64 v15; // rcx
  _QWORD **v16; // rax
  _QWORD *v17; // rcx
  bool v18; // zf
  char *j; // rcx
  int ProcessImageHotPatchRecord; // eax
  char *v21; // rax
  char *v22; // rbx
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-48h] BYREF
  __int128 v25; // [rsp+48h] [rbp-38h] BYREF
  __int128 v26; // [rsp+58h] [rbp-28h]
  __int128 v27; // [rsp+68h] [rbp-18h]
  __int64 v28; // [rsp+78h] [rbp-8h]

  v28 = 0LL;
  v5 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  CurrentThread = KeGetCurrentThread();
  *((_QWORD *)&v26 + 1) = __PAIR64__(a3, a2);
  --CurrentThread->SpecialApcDisable;
  v8 = KeAbPreAcquire((__int64)&qword_140E37610, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E37610, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E37610, 0, v8, (__int64)&qword_140E37610);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  v9 = (char *)qword_140E37600;
  i = 0LL;
  while ( v9 )
  {
    v11 = MiCompareHotPatchNodes((__int64)&v25, (__int64)v9);
    if ( v11 < 0 )
    {
      goto LABEL_10;
    }
    if ( v11 <= 0 )
    {
      i = (unsigned __int64)v9;
LABEL_10:
      v9 = *(char **)v9;
    }
    else
    {
      v9 = (char *)*((_QWORD *)v9 + 1);
    }
  }
  while ( i && !(unsigned int)MiCompareHotPatchNodes((__int64)&v25, i) )
  {
    Pool = (char *)MiAllocatePool(0x100uLL, 0x38uLL, 1917349197);
    v13 = Pool;
    if ( !Pool )
    {
      v14 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_25;
    }
    RtlInitUnicodeString((PUNICODE_STRING)(Pool + 40), 0LL);
    v9 = 0LL;
    v14 = RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(i + 40), (PUNICODE_STRING)(v13 + 40));
    if ( v14 < 0 )
    {
      goto LABEL_25;
    }
    *(_QWORD *)v13 = v5;
    v15 = i;
    v16 = *(_QWORD ***)(i + 8);
    v5 = v13;
    if ( v16 )
    {
      v17 = *v16;
      for ( i = *(_QWORD *)(i + 8); v17; v17 = (_QWORD *)*v17 )
      {
        i = (unsigned __int64)v17;
      }
    }
    else
    {
      while ( 1 )
      {
        i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !i || *(_QWORD *)i == v15 )
        {
          break;
        }
        v15 = i;
      }
    }
  }
  ProcessImageHotPatchRecord = MiFindProcessImageHotPatchRecord(a1, a2, a3, 1, &DestinationString);
  v14 = ProcessImageHotPatchRecord;
  if ( ProcessImageHotPatchRecord >= 0 )
  {
    v21 = (char *)MiAllocatePool(0x100uLL, 0x38uLL, 1917349197);
    v13 = v21;
    if ( v21 )
    {
      *(UNICODE_STRING *)(v21 + 40) = DestinationString;
      RtlInitUnicodeString(&DestinationString, 0LL);
      *(_QWORD *)v13 = v5;
      v5 = v13;
      v13 = v9;
      goto LABEL_38;
    }
    v14 = STATUS_INSUFFICIENT_RESOURCES;
  }
  else
  {
    v13 = v9;
    if ( ProcessImageHotPatchRecord == -1073741275 )
    {
LABEL_38:
      v14 = (int)v9;
      *a4 = v5;
      v5 = v9;
    }
  }
LABEL_25:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E37610, (signed __int64)v9, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140E37610);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E37610);
  v18 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v18 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( !v13 )
  {
    goto LABEL_41;
  }
  RtlFreeAnsiString((PUNICODE_STRING)(v13 + 40));
  for ( j = v13; ; j = v22 )
  {
    ExFreePoolWithTag(j, 0);
LABEL_41:
    if ( !v5 )
    {
      break;
    }
    v22 = v5;
    v5 = *(char **)v5;
    RtlFreeAnsiString((PUNICODE_STRING)(v22 + 40));
  }
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)v14;
}
