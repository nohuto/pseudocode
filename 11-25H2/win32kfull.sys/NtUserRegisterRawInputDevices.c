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
  __int64 v6; // r13
  SIZE_T v7; // r14
  unsigned int v8; // r15d
  void *v9; // rbx
  struct tagTHREADINFO *v10; // rax
  char *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  unsigned int v16; // ebx
  unsigned int *v17; // rdi
  __int64 v18; // rdx
  __int64 v20; // [rsp+40h] [rbp-98h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+60h] [rbp-78h] BYREF
  void (*v22)(void *); // [rsp+70h] [rbp-68h]
  void *v23; // [rsp+80h] [rbp-58h]
  _BYTE v24[8]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v25; // [rsp+90h] [rbp-48h]
  SIZE_T v26; // [rsp+98h] [rbp-40h]
  struct tagTHREADINFO *v28; // [rsp+F8h] [rbp+20h]

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v24);
  PsGetCurrentProcessWin32Process(v5);
  v28 = PtiCurrent();
  if ( a1 && a2 && a3 == 16 )
  {
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    v6 = a2;
    v7 = 16LL * a2;
    ProbeForRead(a1, v7, 8u);
    v26 = v7;
    if ( v7 > 0xFFFFFFFF )
    {
      v16 = 0;
      UserSetLastError(87);
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v12);
    }
    else
    {
      v8 = v7;
      v9 = (void *)Win32AllocPoolWithQuotaZInit((unsigned int)v7, 1769108309LL);
      v23 = v9;
      if ( !v9 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      if ( v22 != (void (*)(void *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v9, (ULONG_PTR)BugCheckParameter4);
      }
      v10 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v10 + 48);
      *((_QWORD *)v10 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)v9;
      v22 = Win32FreePool;
      if ( (unsigned int)v7 >= v7 )
      {
        v8 = 16 * a2;
      }
      v11 = (char *)v23;
      memmove(v23, (const void *)a1, v8);
      v16 = RegisterRawInputDevices((__int64)v11, a2, 0);
      v17 = (unsigned int *)(v11 + 4);
      do
      {
        LODWORD(v20) = *(_DWORD *)(*(_QWORD *)v28 + 1296LL);
        EtwTraceAuditApiRegisterRawInputDevices(
          v16,
          *((unsigned __int16 *)v17 - 2),
          *((unsigned __int16 *)v17 - 1),
          *v17,
          *(_QWORD *)(v17 + 1),
          (__int64)v28,
          *(_QWORD *)(*(_QWORD *)v28 + 1376LL),
          *(_QWORD *)(*(_QWORD *)v28 + 1216LL),
          v20);
        v17 += 4;
        --v6;
      }
      while ( v6 );
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v18);
    }
  }
  else
  {
    v16 = 0;
    UserSetLastError(87);
  }
  if ( v24[0] )
  {
    v14 = v25;
    --*(_DWORD *)(v25 + 28);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return (int)v16;
}
