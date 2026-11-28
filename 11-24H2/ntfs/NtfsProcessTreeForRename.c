/*
 * XREFs of NtfsProcessTreeForRename @ 0x14024E88C
 * Callers:
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040BD4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsCheckScbForLinkRemoval @ 0x14024E93C (NtfsCheckScbForLinkRemoval.c)
 */

__int64 __fastcall NtfsProcessTreeForRename(_DWORD *Context, _IRP *Irp, __int64 a3, __int64 a4, CLFS_LSN *a5)
{
  unsigned __int32 v8; // ebx
  unsigned __int64 v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0;
  v8 = NtfsCheckScbForLinkRemoval((int)Context, (__int64)&v12, a5);
  if ( v8 != 259 )
    return v8;
  v10 = *((_QWORD *)Irp + 7);
  if ( v10 && v12 >= v10 )
  {
    if ( (!Context || (Context[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a3 + 184), &fileinfo_c21096, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1004151;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v11);
    }
  }
  else
  {
    *((_QWORD *)Irp + 7) = v12;
    v8 = FsRtlCheckOplock((POPLOCK)0x58, Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    if ( !v8 )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1004176LL);
    if ( NtfsStatusDebugFlags
      && (((v8 - 294) & 0xFFFFFFFA) != 0 || v8 == 295)
      && v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != 259 )
    {
      v11 = 1004180;
      goto LABEL_23;
    }
  }
  return v8;
}
