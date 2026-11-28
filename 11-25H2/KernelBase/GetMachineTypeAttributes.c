/*
 * XREFs of GetMachineTypeAttributes @ 0x18010B6A0
 * Callers:
 *     <none>
 * Callees:
 *     __chkstk_1 @ 0x1801993B3 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRESULT __cdecl GetMachineTypeAttributes(USHORT Machine, MACHINE_ATTRIBUTES *MachineTypeAttributes)
{
  MACHINE_ATTRIBUTES v2; // ebx
  int v3; // r14d
  ULONG *p_ReturnLength; // rdi
  NTSTATUS v6; // eax
  int i; // ecx
  ULONG v8; // r8d
  int v9; // edx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  void *v13; // rsp
  void *v14; // rsp
  ULONG ReturnLength; // [rsp+30h] [rbp+0h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp+8h] BYREF
  _BYTE SystemInformation[24]; // [rsp+40h] [rbp+10h] BYREF

  v2 = 0;
  v3 = Machine;
  InputBuffer = 0LL;
  p_ReturnLength = (ULONG *)SystemInformation;
  ReturnLength = 20;
  v6 = NtQuerySystemInformationEx(
         SystemSupportedProcessorArchitectures2,
         &InputBuffer,
         8u,
         SystemInformation,
         0x14u,
         &ReturnLength);
  if ( v6 == -1073741789 )
  {
    v11 = ReturnLength + 15LL;
    if ( v11 <= ReturnLength )
      v11 = 0xFFFFFFFFFFFFFF0LL;
    v12 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
    v13 = alloca(v12);
    v14 = alloca(v12);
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
    return v6 | 0x10000000;
  for ( i = 0; ; ++i )
  {
    v8 = p_ReturnLength[i];
    if ( !(_WORD)v8 )
      break;
    if ( (unsigned __int16)v8 == v3 )
    {
      v9 = (v8 >> 15) & 2 | 1;
      if ( (v8 & 0x20000) == 0 )
        v9 = (v8 >> 15) & 2;
      v2 = v9;
      if ( (v8 & 0x100000) != 0 )
        v2 = v9 | 4;
      break;
    }
  }
  *MachineTypeAttributes = v2;
  return 0;
}
