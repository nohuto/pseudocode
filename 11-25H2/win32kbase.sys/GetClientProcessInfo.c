/*
 * XREFs of GetClientProcessInfo
 * Callers:
 *     xxxInitProcessInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall GetClientProcessInfo(__int64 *a1)
{
  __int64 ProcessWow64Process; // [rsp+38h] [rbp+10h]
  __int64 ProcessPeb; // [rsp+40h] [rbp+18h]

  ProcessPeb = PsGetProcessPeb(*a1);
  ProcessWow64Process = PsGetProcessWow64Process(*a1);
  if ( ProcessWow64Process )
  {
    return *(unsigned int *)(ProcessWow64Process + 1160);
  }
  else
  {
    return *(_QWORD *)(ProcessPeb + 2000);
  }
}
