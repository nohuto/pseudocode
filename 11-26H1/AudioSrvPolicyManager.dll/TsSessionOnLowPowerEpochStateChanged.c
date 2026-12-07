/*
 * XREFs of ?TsSessionOnLowPowerEpochStateChanged@@YAXXZ
 * Callers:
 *     ?LowPowerEpochNotificationCallback@@YAKPEAXK0@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?TsSessionGetPrimaryConsoleAudioSession@@YAJPEAPEAVTSSession@@@Z
 *     ?TsSessionRequiresReevaluationOfAudioInStandby@@YA_NPEBVTSSession@@@Z
 */

void TsSessionOnLowPowerEpochStateChanged(void)
{
  _RTL_CRITICAL_SECTION *v0; // rbx
  int *v1; // rcx
  int v2; // eax
  int v3[2]; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+28h] [rbp-40h]
  int *v5; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct TSSession *v7; // [rsp+70h] [rbp+8h] BYREF

  v0 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v7 = 0LL;
  if ( (int)TsSessionGetPrimaryConsoleAudioSession(&v7) >= 0 )
  {
    if ( TsSessionRequiresReevaluationOfAudioInStandby(v7) )
    {
      *(_QWORD *)v3 = &off_180053D00;
      v4 = *v1;
      v5 = v3;
      v2 = QueueGenericWorkItem((__int64)v3);
      if ( v2 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2238LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)(unsigned int)v2);
      }
    }
  }
  if ( v0 )
  {
    LeaveCriticalSection(v0);
  }
}
