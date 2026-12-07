/*
 * XREFs of MiReadWriteVirtualMemory
 * Callers:
 *     NtReadVirtualMemory
 *     NtReadVirtualMemoryEx
 *     NtWriteVirtualMemory
 * Callees:
 *     EtwTiLogReadWriteVm
 *     MiCopyVirtualMemory
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsIsProcessLoggingEnabled
 */

__int64 __fastcall MiReadWriteVirtualMemory(
        ULONG_PTR BugCheckParameter1,
        char *a2,
        char *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        int a6,
        int a7)
{
  char v9; // di
  int v10; // r12d
  struct _KTHREAD *CurrentThread; // r13
  char PreviousMode; // r14
  char *v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ebx
  _KPROCESS *Process; // r11
  _KPROCESS *v20; // r13
  char *v21; // rdi
  int v22; // eax
  int v23; // eax
  __int64 v24; // r11
  char v26; // [rsp+38h] [rbp-50h]
  unsigned __int64 v27; // [rsp+40h] [rbp-48h] BYREF
  PVOID Object; // [rsp+48h] [rbp-40h] BYREF
  _KPROCESS *v29; // [rsp+50h] [rbp-38h]

  v9 = a7;
  Object = 0LL;
  if ( (a7 & 0xFFFFFFFC) != 0 )
  {
    return 3221225485LL;
  }
  if ( (a7 & 1) != 0 )
  {
    if ( (a7 & 2) == 0 )
    {
      v10 = a6;
      if ( a6 != 16 )
      {
        return 3221225485LL;
      }
      goto LABEL_6;
    }
    return 3221225485LL;
  }
  v10 = a6;
  if ( (a7 & 2) == 0 )
  {
    if ( a6 == 16 )
    {
      v9 = a7 | 1;
    }
    goto LABEL_6;
  }
  if ( a6 != 16 )
  {
    return 3221225485LL;
  }
LABEL_6:
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v13 = &a2[a4 - 1];
    if ( !a4 )
    {
      v13 = a2;
    }
    if ( v13 < a2 )
    {
      return 3221225477LL;
    }
    v14 = a4 - 1;
    if ( !a4 )
    {
      v14 = 0LL;
    }
    if ( (unsigned __int64)&a2[v14] > 0x7FFFFFFEFFFFLL )
    {
      return 3221225477LL;
    }
    v15 = 0LL;
    if ( a4 )
    {
      v15 = a4 - 1;
    }
    if ( &a3[v15] < a3 )
    {
      return 3221225477LL;
    }
    v16 = 0LL;
    if ( a4 )
    {
      v16 = a4 - 1;
    }
    if ( (unsigned __int64)&a3[v16] > 0x7FFFFFFEFFFFLL )
    {
      return 3221225477LL;
    }
    if ( a5 )
    {
      v17 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a5 < 0x7FFFFFFF0000LL )
      {
        v17 = (__int64)a5;
      }
      *(_QWORD *)v17 = *(_QWORD *)v17;
    }
  }
  v27 = 0LL;
  v18 = 0;
  if ( a4 )
  {
    v18 = ObpReferenceObjectByHandleWithTag(
            BugCheckParameter1,
            v10,
            (__int64)PsProcessType,
            PreviousMode,
            'mVmM',
            &Object,
            0LL,
            0LL);
    if ( v18 >= 0 )
    {
      Process = CurrentThread->ApcState.Process;
      v29 = Process;
      v20 = (_KPROCESS *)Object;
      if ( (*((_BYTE *)Object + 368) & 1) == 0 || Process == Object || *((_QWORD *)Object + 97) )
      {
        if ( v10 == 16 )
        {
          v26 = v9;
          v21 = a2;
          v22 = MiCopyVirtualMemory((__int64)Object, a2, (__int64)Process, a3, a4, PreviousMode, &v27, v26);
        }
        else
        {
          v21 = a2;
          v22 = MiCopyVirtualMemory((__int64)Process, a3, (__int64)Object, a2, a4, PreviousMode, &v27, 0);
        }
        v18 = v22;
        Process = v29;
      }
      else
      {
        v18 = -1073741819;
        v21 = a2;
      }
      LOBYTE(v23) = PsIsProcessLoggingEnabled((__int64)Process, (__int64)v20, v10);
      if ( v23 )
      {
        EtwTiLogReadWriteVm(v18, v24, v20, v10, v21, v27);
      }
      ObfDereferenceObjectWithTag(v20, 'mVmM');
    }
  }
  if ( a5 )
  {
    *a5 = v27;
  }
  return (unsigned int)v18;
}
