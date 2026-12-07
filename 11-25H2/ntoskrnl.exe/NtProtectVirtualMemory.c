/*
 * XREFs of NtProtectVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTiLogProtectExecVm
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiMakeProtectionMask
 *     MmProtectVirtualMemory
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsIsProcessLoggingEnabled
 *     VslpEnterIumSecureMode
 */

NTSTATUS NtProtectVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        ULONG NewProtection,
        PULONG OldProtection)
{
  __int64 v5; // r13
  PSIZE_T v6; // r9
  PVOID *v7; // r8
  HANDLE v8; // r11
  PULONG v9; // r10
  int v10; // ebx
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // r12
  char PreviousMode; // dl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  char *v17; // rcx
  __int64 v18; // r14
  __int64 v19; // r15
  NTSTATUS result; // eax
  _KPROCESS *v21; // rdi
  unsigned __int64 SecureHandle; // rsi
  NTSTATUS v23; // esi
  int v24; // eax
  int v25; // r11d
  char v26[8]; // [rsp+30h] [rbp-138h]
  char v27[8]; // [rsp+38h] [rbp-130h]
  char v28; // [rsp+40h] [rbp-128h]
  ULONG v29; // [rsp+44h] [rbp-124h] BYREF
  char v30[8]; // [rsp+48h] [rbp-120h] BYREF
  PVOID BaseAddressa; // [rsp+50h] [rbp-118h] BYREF
  int ProtectionMask; // [rsp+58h] [rbp-110h]
  PVOID Object; // [rsp+60h] [rbp-108h] BYREF
  PSIZE_T v34; // [rsp+68h] [rbp-100h]
  PVOID *v35; // [rsp+70h] [rbp-F8h]
  PULONG v36; // [rsp+78h] [rbp-F0h]
  _OWORD v37[3]; // [rsp+80h] [rbp-E8h] BYREF
  char v38[8]; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned __int64 v39; // [rsp+B8h] [rbp-B0h]
  _KPROCESS *v40; // [rsp+C0h] [rbp-A8h]
  PVOID v41; // [rsp+C8h] [rbp-A0h]
  __int64 v42; // [rsp+D0h] [rbp-98h]
  __int64 v43; // [rsp+D8h] [rbp-90h]

  v5 = NewProtection;
  v6 = RegionSize;
  v34 = RegionSize;
  v7 = BaseAddress;
  v35 = BaseAddress;
  v8 = ProcessHandle;
  v9 = OldProtection;
  v36 = OldProtection;
  memset(v37, 0, sizeof(v37));
  v10 = 0;
  Object = 0LL;
  BaseAddressa = 0LL;
  *(_QWORD *)v30 = 0LL;
  v29 = 0;
  if ( (_DWORD)v5 == 0x80000000 || (_DWORD)v5 == 0x10000000 )
  {
    ProtectionMask = 24;
  }
  else
  {
    ProtectionMask = MiMakeProtectionMask(v5 & 0xFF807FF, BaseAddress, BaseAddress, v6);
    if ( ProtectionMask == -1 )
    {
      return STATUS_INVALID_PAGE_PROTECTION;
    }
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  PreviousMode = CurrentThread->PreviousMode;
  v28 = PreviousMode;
  if ( PreviousMode )
  {
    v14 = 0x7FFFFFFF0000LL;
    v15 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v7 < 0x7FFFFFFF0000LL )
    {
      v15 = (__int64)v7;
    }
    *(_QWORD *)v15 = *(_QWORD *)v15;
    v16 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v6 < 0x7FFFFFFF0000LL )
    {
      v16 = (__int64)v6;
    }
    *(_QWORD *)v16 = *(_QWORD *)v16;
    if ( (unsigned __int64)v9 < 0x7FFFFFFF0000LL )
    {
      v14 = (__int64)v9;
    }
    *(_DWORD *)v14 = *(_DWORD *)v14;
    v17 = (char *)*v7;
    BaseAddressa = *v7;
    v18 = *v6;
    *(_QWORD *)v30 = *v6;
    PreviousMode = v28;
  }
  else
  {
    v18 = *v6;
    *(_QWORD *)v30 = *v6;
    v17 = (char *)*v7;
    BaseAddressa = *v7;
  }
  v19 = (__int64)v17;
  if ( !v18 || &v17[v18 - 1] < v17 || (unsigned __int64)&v17[v18 - 1] > 0x7FFFFFFEFFFFLL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)v8,
             8,
             (__int64)PsProcessType,
             PreviousMode,
             'vPmM',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v21 = (_KPROCESS *)Object;
    if ( Process != Object )
    {
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v37);
      v10 = 1;
    }
    SecureHandle = v21->SecureState.SecureHandle;
    if ( (SecureHandle & 1) != 0 )
    {
      memset_0(v38, 0, 0x68uLL);
      v39 = SecureHandle;
      v40 = Process;
      v41 = BaseAddressa;
      v42 = *(_QWORD *)v30;
      v43 = v5;
      v23 = VslpEnterIumSecureMode(2u, 40, 0, (__int64)v38);
      if ( v23 >= 0 )
      {
        BaseAddressa = v41;
        *(_QWORD *)v30 = v42;
        v29 = v43;
      }
    }
    else
    {
      v23 = MmProtectVirtualMemory(
              (__int64)Process,
              (unsigned __int64)v21,
              (unsigned __int64 *)&BaseAddressa,
              (__int64 *)v30,
              v5,
              &v29);
    }
    LODWORD(Object) = v23;
    if ( v10 )
    {
      KiUnstackDetachProcess((__int64)v37, 0);
    }
    if ( v23 >= 0
      && (((unsigned __int8)MiMakeProtectionMask(v29 & 0xFFF807FF) | (unsigned __int8)ProtectionMask) & 2) != 0 )
    {
      LOBYTE(v24) = PsIsProcessLoggingEnabled((__int64)Process, (__int64)v21, 8);
      if ( v24 )
      {
        *(_DWORD *)v27 = v25;
        *(_DWORD *)v26 = v5;
        EtwTiLogProtectExecVm(v21, v28, v19, v18, BaseAddressa, *(_QWORD *)v30, *(_QWORD *)v26, *(_QWORD *)v27);
      }
    }
    ObfDereferenceObjectWithTag(v21, 'vPmM');
    *v34 = *(_QWORD *)v30;
    *v35 = BaseAddressa;
    *v36 = v29;
    return v23;
  }
  return result;
}
