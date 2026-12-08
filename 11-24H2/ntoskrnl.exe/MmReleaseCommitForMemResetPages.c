/*
 * XREFs of MmReleaseCommitForMemResetPages
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeRetryOutswapProcess
 *     KeWaitForSingleObject
 *     MiAttachThreadDone
 *     MiLockWorkingSetExclusive
 *     MiPrepareAttachThread
 *     MiReleaseSpinLockExclusive
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MmReleaseCommitForMemResetPages(__int64 BugCheckParameter1, int a2)
{
  unsigned int v2; // edi
  _MMSUPPORT_FULL *v3; // rsi
  __int64 *v5; // r14
  char v7; // al
  int v8; // ebx
  unsigned __int8 v9; // r9
  unsigned __int8 v10; // cl
  __int64 v11; // r8
  __int64 Object; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-48h] BYREF
  _OWORD v15[3]; // [rsp+48h] [rbp-38h] BYREF

  Object = 393216LL;
  v2 = 0;
  v14[1] = v14;
  v3 = (_MMSUPPORT_FULL *)(BugCheckParameter1 + 1024);
  v14[0] = v14;
  v5 = (__int64 *)&unk_140E388E0;
  v7 = *(_DWORD *)(BugCheckParameter1 + 1208) & 0xF;
  memset(v15, 0, sizeof(v15));
  if ( v7 != 1 )
  {
    v5 = (__int64 *)(BugCheckParameter1 + 1248);
  }
  if ( (HIBYTE(*(_DWORD *)(BugCheckParameter1 + 1208)) & 0x30) == 0x20 )
  {
    ExAcquireSpinLockExclusive(&dword_140E37540);
    v8 = MiPrepareAttachThread(BugCheckParameter1, (__int64)v3);
    MiReleaseSpinLockExclusive(&dword_140E37540, v9);
    if ( v8 )
    {
      KeForceAttachProcess((_KPROCESS *)BugCheckParameter1, v15, 0);
      v10 = MiLockWorkingSetExclusive(v3);
      if ( (HIBYTE(v3->Instance.Flags.EntireFlags) & 0x30) == 0x20 )
      {
        v11 = *v5;
        if ( !*(_QWORD *)(*v5 + 40) )
        {
          *(_QWORD *)(v11 + 40) = &Object;
          *(_DWORD *)(v11 + 48) = *(_DWORD *)(v11 + 48) & 0xFFFFFFFE | (a2 != 0);
          MiUnlockWorkingSetExclusive(v3, v10);
          KeRetryOutswapProcess((volatile signed __int32 *)BugCheckParameter1);
          KeForceDetachProcess((volatile _KAFFINITY_EX *)v15, 0);
          MiAttachThreadDone((__int64)v3);
          KeWaitForSingleObject(&Object, WrKernel, 0, 0, 0LL);
          return v2;
        }
        v2 = -1073740682;
      }
      else
      {
        v2 = -1073741431;
      }
      if ( v10 != 17 )
      {
        MiUnlockWorkingSetExclusive(v3, v10);
      }
      KeForceDetachProcess((volatile _KAFFINITY_EX *)v15, 0);
      MiAttachThreadDone((__int64)v3);
    }
    else
    {
      return (unsigned int)-1073700861;
    }
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v2;
}
