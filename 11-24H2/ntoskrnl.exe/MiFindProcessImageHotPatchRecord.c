/*
 * XREFs of MiFindProcessImageHotPatchRecord
 * Callers:
 *     MiCreatePatchSectionRequest
 *     MiGetAllRegisteredPatches
 *     MiQuerySingleLoadedPatch
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiCompareHotPatchNodes
 *     MiFindHotPatchRecord
 *     MiFindUserSidHotPatchContext
 *     ObfDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlDuplicateUnicodeString
 *     RtlIsPatchMachineApplicable
 *     SeQueryUserSidToken
 */

__int64 __fastcall MiFindProcessImageHotPatchRecord(__int64 a1, int a2, int a3, int a4, PUNICODE_STRING StringOut)
{
  struct _KTHREAD *CurrentThread; // rdi
  void *v10; // rbp
  __int64 *v11; // rbx
  int v12; // esi
  __int64 v13; // rbx
  int v14; // eax
  int HotPatchRecord; // ebx
  bool v16; // zf
  _QWORD *UserSidHotPatchContext; // rax
  __int128 v20; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-B8h]
  int v22; // [rsp+68h] [rbp-B0h]
  int v23; // [rsp+6Ch] [rbp-ACh]
  __int128 v24; // [rsp+70h] [rbp-A8h]
  __int64 v25; // [rsp+80h] [rbp-98h]
  _QWORD v26[10]; // [rsp+90h] [rbp-88h] BYREF

  memset_0(v26, 0, 0x44uLL);
  CurrentThread = KeGetCurrentThread();
  v10 = 0LL;
  if ( !a4 )
  {
    --CurrentThread->SpecialApcDisable;
    v11 = KeAbPreAcquire((__int64)&qword_140E37610, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E37610, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E37610, 0, v11, (__int64)&qword_140E37610);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = *(unsigned __int16 *)(a1 + 1772);
  if ( !qword_140E375F0
    || (v10 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u),
        SeQueryUserSidToken((__int64)v10, v26, 0x44u, 0LL),
        (UserSidHotPatchContext = MiFindUserSidHotPatchContext(v26)) == 0LL)
    || (HotPatchRecord = MiFindHotPatchRecord(UserSidHotPatchContext + 3, 1, a2, a3, v12, 0LL, StringOut),
        HotPatchRecord == -1073741275) )
  {
    v13 = *(_QWORD *)&qword_140E375F8;
    v21 = 0LL;
    v22 = a2;
    v23 = a3;
    v20 = 0LL;
    v25 = 0LL;
    v24 = 0LL;
    while ( v13 )
    {
      v14 = MiCompareHotPatchNodes((__int64)&v20, v13);
      if ( v14 >= 0 )
      {
        if ( v14 <= 0 )
        {
          break;
        }
        v13 = *(_QWORD *)(v13 + 8);
      }
      else
      {
        v13 = *(_QWORD *)v13;
      }
    }
    if ( v13 && (!(_WORD)v12 || RtlIsPatchMachineApplicable(v12, *(_DWORD *)(v13 + 36))) )
    {
      if ( !StringOut
        || (HotPatchRecord = RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(v13 + 40), StringOut), HotPatchRecord >= 0) )
      {
        HotPatchRecord = 0;
      }
    }
    else
    {
      HotPatchRecord = -1073741275;
    }
  }
  if ( !a4 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E37610, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&qword_140E37610);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E37610);
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return (unsigned int)HotPatchRecord;
}
