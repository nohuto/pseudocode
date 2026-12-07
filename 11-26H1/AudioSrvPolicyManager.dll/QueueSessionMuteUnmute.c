/*
 * XREFs of ?QueueSessionMuteUnmute@@YAJKK@Z
 * Callers:
 *     ?TsSessionIdConnect@@YAXK@Z
 *     ?TsSessionNewPrimaryConsoleAudioSession@@YAXPEAVTSSession@@@Z
 * Callees:
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall QueueSessionMuteUnmute(unsigned int a1, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5[0] = off_180054940;
  v5[1] = __PAIR64__(a1, a2);
  v5[7] = v5;
  v2 = QueueGenericWorkItem((__int64)v5);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    821LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
