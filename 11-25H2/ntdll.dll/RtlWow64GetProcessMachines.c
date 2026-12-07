/*
 * XREFs of RtlWow64GetProcessMachines
 * Callers:
 *     DbgUiIssueRemoteBreakin
 *     LdrpGetModuleName
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     NtQuerySystemInformationEx
 */

NTSTATUS RtlWow64GetProcessMachines(HANDLE ProcessHandle, PUSHORT ProcessMachine, PUSHORT NativeMachine)
{
  __int64 v3; // rbx
  int v6; // r9d
  USHORT v7; // dx
  USHORT i; // cx
  NTSTATUS result; // eax
  ULONG *p_ReturnLength; // r14
  ULONG v11; // r8d
  struct _TEB *v12; // rcx
  __int64 WowTebOffset; // rax
  _WORD *v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  void *v17; // rsp
  void *v18; // rsp
  ULONG ReturnLength; // [rsp+30h] [rbp+0h] BYREF
  HANDLE InputBuffer; // [rsp+38h] [rbp+8h] BYREF
  _BYTE SystemInformation[24]; // [rsp+40h] [rbp+10h] BYREF

  LODWORD(v3) = 0;
  InputBuffer = ProcessHandle;
  v6 = 0;
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    if ( !NtCurrentTeb()->WowTebOffset )
    {
      v7 = 0;
      i = -31132;
      goto LABEL_4;
    }
    v12 = NtCurrentTeb();
    WowTebOffset = v12->WowTebOffset;
    if ( (int)WowTebOffset < 0 )
    {
      v12 = (struct _TEB *)((char *)v12 + WowTebOffset);
    }
    if ( (_DWORD)v12 == LODWORD(v12->NtTib.SubSystemTib) )
    {
      v14 = (_WORD *)LODWORD(v12->glDispatchTable[137]);
    }
    else
    {
      v14 = v12->TlsSlots[10];
    }
    if ( v14 )
    {
      v7 = v14[17];
      if ( v7 )
      {
        i = v14[16];
        if ( i )
        {
          goto LABEL_4;
        }
      }
    }
  }
  ReturnLength = 20;
  p_ReturnLength = (ULONG *)SystemInformation;
  v6 = NtQuerySystemInformationEx(
         SystemSupportedProcessorArchitectures2,
         &InputBuffer,
         8u,
         SystemInformation,
         0x14u,
         &ReturnLength);
  if ( v6 == -1073741789 )
  {
    v15 = ReturnLength + 15LL;
    if ( v15 <= ReturnLength )
    {
      v15 = 0xFFFFFFFFFFFFFF0LL;
    }
    v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
    v17 = alloca(v16);
    v18 = alloca(v16);
    p_ReturnLength = &ReturnLength;
    v6 = NtQuerySystemInformationEx(
           SystemSupportedProcessorArchitectures2,
           &InputBuffer,
           8u,
           &ReturnLength,
           ReturnLength,
           &ReturnLength);
  }
  if ( v6 < 0 )
  {
    return v6;
  }
  v11 = *p_ReturnLength;
  v7 = 0;
  for ( i = 0; (_WORD)v11; v11 = p_ReturnLength[v3] )
  {
    if ( (v11 & 0xC0000) == 0x80000 && (v11 & 0x100000) != 0 )
    {
      v7 = v11;
    }
    if ( (v11 & 0x40000) == 0 )
    {
      LOWORD(v11) = i;
    }
    v3 = (unsigned int)(v3 + 1);
    i = v11;
  }
LABEL_4:
  *ProcessMachine = v7;
  result = v6;
  if ( NativeMachine )
  {
    *NativeMachine = i;
  }
  return result;
}
