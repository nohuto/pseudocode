/*
 * XREFs of NtUserGetRawInputBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRawInputBuffer@RawInput@InputTraceLogging@@SAXIH@Z
 *     ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetRawInputBuffer(struct tagRAWINPUT *a1, unsigned int *a2, int a3)
{
  int *v5; // rdi
  unsigned int *v6; // rax
  int RawInputBuffer_NoUserCrit; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx

  if ( a3 == 24 )
  {
    v5 = (int *)PtiCurrent((__int64)a1, (__int64)a2);
    v6 = a2;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      v6 = (unsigned int *)MmUserProbeAddress;
    }
    RawInputBuffer_NoUserCrit = GetRawInputBuffer_NoUserCrit((struct tagTHREADINFO *)v5, a1, a2, *v6);
    v9 = RawInputBuffer_NoUserCrit;
    if ( a1 )
    {
      InputTraceLogging::RawInput::GetRawInputBuffer(RawInputBuffer_NoUserCrit, v5[300], v8);
    }
  }
  else
  {
    v9 = -1;
    UserSetLastError(87);
  }
  return v9;
}
