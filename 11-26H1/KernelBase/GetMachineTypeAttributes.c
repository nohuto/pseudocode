/*
 * XREFs of GetMachineTypeAttributes @ 0x18010F3D0
 * Callers:
 *     <none>
 * Callees:
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __cdecl GetMachineTypeAttributes(USHORT Machine, MACHINE_ATTRIBUTES *MachineTypeAttributes)
{
  int v2; // esi
  NTSTATUS v4; // eax
  ULONG *p_ReturnLength; // rbx
  MACHINE_ATTRIBUTES v6; // ecx
  __int64 i; // rdx
  ULONG v8; // r8d
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  void *v12; // rsp
  void *v13; // rsp
  ULONG ReturnLength; // [rsp+30h] [rbp+0h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp+8h] BYREF
  _BYTE SystemInformation[24]; // [rsp+40h] [rbp+10h] BYREF

  v2 = Machine;
  ReturnLength = 20;
  InputBuffer = 0LL;
  v4 = NtQuerySystemInformationEx(
         SystemSupportedProcessorArchitectures2,
         &InputBuffer,
         8u,
         SystemInformation,
         0x14u,
         &ReturnLength);
  if ( v4 == -1073741789 )
  {
    v10 = ReturnLength + 15LL;
    if ( v10 <= ReturnLength )
      v10 = 0xFFFFFFFFFFFFFF0LL;
    v11 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
    v12 = alloca(v11);
    v13 = alloca(v11);
    p_ReturnLength = &ReturnLength;
    v4 = NtQuerySystemInformationEx(
           SystemSupportedProcessorArchitectures2,
           &InputBuffer,
           8u,
           &ReturnLength,
           ReturnLength,
           &ReturnLength);
  }
  else
  {
    p_ReturnLength = (ULONG *)SystemInformation;
  }
  if ( v4 < 0 )
    return v4 | 0x10000000;
  v6 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v8 = p_ReturnLength[i];
    if ( !(_WORD)v8 )
      break;
    if ( (unsigned __int16)v8 == v2 )
    {
      v6 = (v8 & 0x10000) != 0 ? KernelEnabled : 0;
      if ( (v8 & 0x20000) != 0 )
        v6 = (v8 & 0x10000) != 0 ? KernelEnabled|UserEnabled : UserEnabled;
      if ( (v8 & 0x100000) != 0 )
        v6 |= 4u;
      break;
    }
  }
  *MachineTypeAttributes = v6;
  return 0;
}
