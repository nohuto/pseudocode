/*
 * XREFs of QueryProcessMachine @ 0x1800E4C8C
 * Callers:
 *     GetProcessInformation @ 0x1800E4AA0 (GetProcessInformation.c)
 * Callees:
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall QueryProcessMachine(__int64 a1, _QWORD *a2)
{
  NTSTATUS v3; // edx
  ULONG *p_ReturnLength; // rbx
  int i; // r8d
  ULONG v6; // ecx
  int v7; // eax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  void *v11; // rsp
  void *v12; // rsp
  ULONG ReturnLength; // [rsp+30h] [rbp+0h] BYREF
  __int64 v14; // [rsp+38h] [rbp+8h]
  __int64 InputBuffer; // [rsp+40h] [rbp+10h] BYREF
  _BYTE SystemInformation[24]; // [rsp+48h] [rbp+18h] BYREF

  InputBuffer = a1;
  v14 = 0LL;
  ReturnLength = 20;
  v3 = NtQuerySystemInformationEx(
         SystemSupportedProcessorArchitectures2,
         &InputBuffer,
         8u,
         SystemInformation,
         0x14u,
         &ReturnLength);
  if ( v3 == -1073741789 )
  {
    v9 = ReturnLength + 15LL;
    if ( v9 <= ReturnLength )
      v9 = 0xFFFFFFFFFFFFFF0LL;
    v10 = v9 & 0xFFFFFFFFFFFFFFF0uLL;
    v11 = alloca(v10);
    v12 = alloca(v10);
    p_ReturnLength = &ReturnLength;
    v3 = NtQuerySystemInformationEx(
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
  if ( v3 >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      v6 = p_ReturnLength[i];
      if ( !(_WORD)v6 )
        return (unsigned int)-1073741816;
      if ( (v6 & 0x80000) != 0 )
        break;
    }
    v7 = HIDWORD(v14);
    LOWORD(v14) = p_ReturnLength[i];
    if ( (v6 & 0x10000) != 0 )
      v7 = 2;
    HIDWORD(v14) = v7;
    if ( (v6 & 0x20000) != 0 )
    {
      v7 |= 1u;
      HIDWORD(v14) = v7;
    }
    if ( (v6 & 0x100000) != 0 )
      HIDWORD(v14) = v7 | 4;
    *a2 = v14;
  }
  return (unsigned int)v3;
}
