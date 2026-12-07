/*
 * XREFs of NtUserRegisterRawInputDevices
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _RegisterRawInputDevices
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterRawInputDevices(volatile void *a1, unsigned int a2, int a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r13
  SIZE_T v9; // r14
  unsigned int v10; // r15d
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // rbx
  struct tagTHREADINFO *v14; // rax
  char *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  unsigned int v20; // ebx
  unsigned int *v21; // rdi
  __int64 v22; // rdx
  __int64 v24; // [rsp+40h] [rbp-98h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+60h] [rbp-78h] BYREF
  void (*v26)(void *); // [rsp+70h] [rbp-68h]
  void *v27; // [rsp+80h] [rbp-58h]
  _BYTE v28[8]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v29; // [rsp+90h] [rbp-48h]
  SIZE_T v30; // [rsp+98h] [rbp-40h]
  struct tagTHREADINFO *v32; // [rsp+F8h] [rbp+20h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28);
  PsGetCurrentProcessWin32Process(v5);
  v32 = PtiCurrent(v7, v6);
  if ( a1 && a2 && a3 == 16 )
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    v8 = a2;
    v9 = 16LL * a2;
    ProbeForRead(a1, v9, 8u);
    v30 = v9;
    if ( v9 > 0xFFFFFFFF )
    {
      v20 = 0;
      UserSetLastError(87);
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v16);
    }
    else
    {
      v10 = v9;
      v13 = (void *)Win32AllocPoolWithQuotaZInit((unsigned int)v9, 1769108309LL);
      v27 = v13;
      if ( !v13 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      if ( v26 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent(v12, v11);
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v13, (ULONG_PTR)BugCheckParameter4);
      }
      v14 = PtiCurrent(v12, v11);
      BugCheckParameter2[0] = *((_QWORD *)v14 + 48);
      *((_QWORD *)v14 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)v13;
      v26 = Win32FreePool;
      if ( (unsigned int)v9 >= v9 )
      {
        v10 = 16 * a2;
      }
      v15 = (char *)v27;
      memmove(v27, (const void *)a1, v10);
      v20 = RegisterRawInputDevices((__int64)v15, a2, 0);
      v21 = (unsigned int *)(v15 + 4);
      do
      {
        LODWORD(v24) = *(_DWORD *)(*(_QWORD *)v32 + 1296LL);
        EtwTraceAuditApiRegisterRawInputDevices(
          v20,
          *((unsigned __int16 *)v21 - 2),
          *((unsigned __int16 *)v21 - 1),
          *v21,
          *(_QWORD *)(v21 + 1),
          (__int64)v32,
          *(_QWORD *)(*(_QWORD *)v32 + 1376LL),
          *(_QWORD *)(*(_QWORD *)v32 + 1216LL),
          v24);
        v21 += 4;
        --v8;
      }
      while ( v8 );
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v22);
    }
  }
  else
  {
    v20 = 0;
    UserSetLastError(87);
  }
  if ( v28[0] )
  {
    v18 = v29;
    --*(_DWORD *)(v29 + 28);
  }
  UserSessionSwitchLeaveCrit(v18, v17);
  return (int)v20;
}
