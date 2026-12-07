/*
 * XREFs of MiInsertHotPatchRecord
 * Callers:
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MmRegisterHotPatches
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCompareHotPatchNodes
 *     MiInsertPreviouslyRegisteredHotPatchRecord
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiInsertHotPatchRecord(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  void *v3; // rsi
  int v4; // r12d
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *v8; // rax
  signed __int8 v9; // cf
  __int64 *v10; // rdi
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // ecx
  _QWORD *v15; // rdi
  bool v16; // r8
  _QWORD *v17; // rax
  unsigned int v18; // edi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  $782CF2A81CAEA01CE164638178FA3227 *v23; // rdx

  v3 = 0LL;
  v4 = a3;
  if ( (_DWORD)a3 )
  {
    CurrentThread = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v8 = KeAbPreAcquire((__int64)&qword_140E37710, 0LL, a3);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E37710, 0LL);
    v10 = v8;
    if ( v9 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E37710, (char *)v8, (__int64)&qword_140E37710);
    }
    if ( v10 )
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = *a1;
  while ( v11 )
  {
    v12 = MiCompareHotPatchNodes(a2, v11);
    if ( v12 >= 0 )
    {
      if ( v12 <= 0 )
      {
        break;
      }
      v11 = *(_QWORD *)(v11 + 8);
    }
    else
    {
      v11 = *(_QWORD *)v11;
    }
  }
  if ( v11 )
  {
    v13 = *(_DWORD *)(a2 + 32);
    v3 = (void *)v11;
    v14 = *(_DWORD *)(v11 + 32);
    if ( v13 <= v14 )
    {
      v3 = 0LL;
      v18 = 255;
      if ( v13 != v14 )
      {
        v18 = -1073740758;
      }
      goto LABEL_28;
    }
    RtlAvlRemoveNode(a1, v11);
    if ( MiInsertPreviouslyRegisteredHotPatchRecord(v11) )
    {
      v3 = 0LL;
    }
  }
  v15 = (_QWORD *)*a1;
  v16 = 0;
  if ( !*a1 )
  {
    goto LABEL_27;
  }
  while ( (int)MiCompareHotPatchNodes(a2, (__int64)v15) >= 0 )
  {
    v17 = (_QWORD *)v15[1];
    if ( !v17 )
    {
      v16 = 1;
      goto LABEL_27;
    }
LABEL_25:
    v15 = v17;
  }
  v17 = (_QWORD *)*v15;
  if ( *v15 )
  {
    goto LABEL_25;
  }
  v16 = 0;
LABEL_27:
  RtlAvlInsertNodeEx(a1, (unsigned __int64)v15, v16, (_QWORD *)a2);
  v18 = 0;
LABEL_28:
  if ( !v4 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E37710, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E37710);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E37710);
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      v23 = &CurrentThread->152;
      if ( ($782CF2A81CAEA01CE164638178FA3227 *)v23->ApcState.ApcListHead[0].Flink != v23 )
      {
        KiCheckForKernelApcDelivery(v19, v23, v20, v21);
      }
    }
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return v18;
}
