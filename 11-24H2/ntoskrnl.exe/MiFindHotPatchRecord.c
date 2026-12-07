/*
 * XREFs of MiFindHotPatchRecord
 * Callers:
 *     MiApplyRequiredDriverHotPatches
 *     MiFindProcessImageHotPatchRecord
 *     MmInsertSecureImageActivePatch
 *     MmRegisterHotPatches
 *     NtManageHotPatch
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCompareHotPatchNodes
 *     RtlDuplicateUnicodeString
 *     RtlIsPatchMachineApplicable
 */

__int64 __fastcall MiFindHotPatchRecord(
        __int64 *a1,
        int a2,
        int a3,
        int a4,
        unsigned __int16 a5,
        _DWORD *a6,
        PUNICODE_STRING StringOut)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v10; // rbx
  int v11; // eax
  NTSTATUS v12; // edi
  __int64 *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  bool v19; // zf
  __int128 v20; // [rsp+28h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-40h]
  int v22; // [rsp+40h] [rbp-38h]
  int v23; // [rsp+44h] [rbp-34h]
  __int128 v24; // [rsp+48h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-20h]

  CurrentThread = KeGetCurrentThread();
  v20 = 0LL;
  v21 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v22 = a3;
  v23 = a4;
  if ( !a2 )
  {
    --CurrentThread->SpecialApcDisable;
    v14 = KeAbPreAcquire((__int64)&qword_140E37610, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E37610, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E37610, 0, v14, (__int64)&qword_140E37610);
    }
    if ( v14 )
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  v10 = *a1;
  while ( v10 )
  {
    v11 = MiCompareHotPatchNodes((__int64)&v20, v10);
    if ( v11 >= 0 )
    {
      if ( v11 <= 0 )
      {
        break;
      }
      v10 = *(_QWORD *)(v10 + 8);
    }
    else
    {
      v10 = *(_QWORD *)v10;
    }
  }
  if ( v10 && (!a5 || RtlIsPatchMachineApplicable(a5, *(_DWORD *)(v10 + 36))) )
  {
    if ( !StringOut || (v12 = RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(v10 + 40), StringOut), v12 >= 0) )
    {
      if ( a6 )
      {
        *a6 = *(_DWORD *)(v10 + 32);
      }
      v12 = 0;
    }
  }
  else
  {
    v12 = STATUS_NOT_FOUND;
  }
  if ( !a2 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E37610, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&qword_140E37610);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E37610);
    v19 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v19 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v16, v15, v17, v18);
    }
  }
  return (unsigned int)v12;
}
