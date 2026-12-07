/*
 * XREFs of ?Start@CDspAudioEndpoint@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CDspAudioEndpoint::Start(CDspAudioEndpoint *this)
{
  void *v1; // rcx
  const char *v2; // r9
  GUID InBuffer; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+50h] [rbp-18h]
  int v6; // [rsp+54h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD lpBytesReturned; // [rsp+70h] [rbp+8h] BYREF
  int OutBuffer; // [rsp+78h] [rbp+10h] BYREF

  v1 = (void *)*((_QWORD *)this + 2);
  v5 = 0;
  v6 = 2;
  OutBuffer = 3;
  lpBytesReturned = 0;
  InBuffer = GUID_1d58c920_ac9b_11cf_a5d6_28db04c10000;
  if ( DeviceIoControl(v1, 0x2F0003u, &InBuffer, 0x18u, &OutBuffer, 4u, &lpBytesReturned, 0LL) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1A6,
             (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
             v2);
  }
}
