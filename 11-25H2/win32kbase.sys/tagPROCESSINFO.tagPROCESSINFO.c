/*
 * XREFs of ??0tagPROCESSINFO@@QEAA@PEAU_EPROCESS@@@Z
 * Callers:
 *     AllocateW32ProcessImpl
 * Callees:
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     GdiPreUserProcessCallout
 *     W32ExecuteUsingSessionGlobal__lambda_89689e9a6337494d9eadd66ceb53b672___
 */

tagPROCESSINFO *__fastcall tagPROCESSINFO::tagPROCESSINFO(tagPROCESSINFO *this, struct _EPROCESS *a2)
{
  __int64 v4; // rax
  unsigned int ProcessId; // eax
  unsigned int ProcessSessionId; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  tagPROCESSINFO *v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  *((_QWORD *)this + 37) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 282) = 0;
  *((_QWORD *)this + 146) = 0LL;
  *((_WORD *)this + 588) = 0;
  *((_QWORD *)this + 151) = 0LL;
  *((_DWORD *)this + 304) = 0;
  *((_DWORD *)this + 305) = 0;
  *((_DWORD *)this + 295) = 5;
  *((_DWORD *)this + 300) = 1;
  *((_BYTE *)this + 1204) = 0;
  *((_QWORD *)this + 132) = (char *)this + 1048;
  *((_QWORD *)this + 131) = (char *)this + 1048;
  *((_QWORD *)this + 149) = (char *)this + 1184;
  *((_QWORD *)this + 148) = (char *)this + 1184;
  *((_QWORD *)this + 143) = (char *)this + 1136;
  *((_QWORD *)this + 142) = (char *)this + 1136;
  *((_QWORD *)this + 145) = (char *)this + 1152;
  *((_QWORD *)this + 144) = (char *)this + 1152;
  *((_QWORD *)this + 139) = (char *)this + 1104;
  *((_QWORD *)this + 138) = (char *)this + 1104;
  SystemPrng((__int64)&v8, 8LL);
  v4 = v8;
  if ( !v8 )
  {
    v4 = 1LL;
    v8 = 1LL;
  }
  *((_QWORD *)this + 35) = v4;
  GdiPreUserProcessCallout(this, 1);
  *(_QWORD *)this = a2;
  ProcessId = (unsigned int)PsGetProcessId(a2);
  *((_DWORD *)this + 282) |= 1u;
  *((_DWORD *)this + 14) = ProcessId & 0xFFFFFFFC;
  if ( !(unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_QWORD *)this + 37) = 0xFFFFFFFFLL;
    *((_DWORD *)this + 76) = 0;
  }
  v9 = this;
  ProcessSessionId = PsGetProcessSessionIdEx((__int64)a2);
  W32ExecuteUsingSessionGlobal__lambda_89689e9a6337494d9eadd66ceb53b672_(ProcessSessionId, (__int64)&v9);
  return this;
}
