/*
 * XREFs of NtUserQueryInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     xxxQueryInformationThread
 */

NTSTATUS NtUserQueryInformationThread(
        HANDLE ThreadHandle,
        USERTHREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        PULONG ReturnLength)
{
  size_t v4; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  ULONG_PTR v17; // rbx
  struct tagTHREADINFO *v18; // rax
  struct tagTHREADINFO *BugCheckParameter4; // rax
  __int64 v20; // rdx
  NTSTATUS InformationThread; // edi
  _BYTE *Src; // [rsp+38h] [rbp-B0h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-A8h] BYREF
  void (*v26)(void *); // [rsp+50h] [rbp-98h]
  _BYTE v27[64]; // [rsp+70h] [rbp-78h] BYREF

  v4 = (unsigned int)ReturnLength;
  memset_0(v27, 0, sizeof(v27));
  EnterCrit(0LL, 0LL);
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(v8, v7) + 40);
  if ( PsGetCurrentProcess(v11, v10, v12, v13) == v9 )
  {
    PtiCurrent();
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    if ( ThreadInformation )
    {
      ProbeForRead(ThreadInformation, (unsigned int)v4, 2u);
      if ( (unsigned int)v4 > 0x40 )
      {
        v17 = Win32AllocPoolWithQuotaZInit(v4, 1230271317LL);
        Src = (_BYTE *)v17;
        if ( !v17 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        if ( v26 != (void (*)(void *))-1LL )
        {
          BugCheckParameter4 = PtiCurrent();
          KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v17, (ULONG_PTR)BugCheckParameter4);
        }
        v18 = PtiCurrent();
        BugCheckParameter2[0] = *((_QWORD *)v18 + 48);
        *((_QWORD *)v18 + 48) = BugCheckParameter2;
        BugCheckParameter2[1] = v17;
        v26 = Win32FreePool;
      }
      else
      {
        Src = v27;
      }
      v16 = (__int64)Src;
      memmove(Src, ThreadInformation, v4);
    }
    else
    {
      v16 = 0LL;
      Src = 0LL;
    }
    InformationThread = xxxQueryInformationThread(ThreadHandle, ThreadInformationClass, v16, v4);
    if ( ThreadInformation )
    {
      ProbeForWrite(ThreadInformation, v4, 2u);
      memmove(ThreadInformation, Src, v4);
    }
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v20);
  }
  else
  {
    InformationThread = STATUS_ACCESS_DENIED;
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return InformationThread;
}
