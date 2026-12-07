/*
 * XREFs of PsSetProcessHandleTracingInformation
 * Callers:
 *     NtSetInformationProcess
 *     ViSettingsEnableKernelHandleChecking
 * Callees:
 *     ExDisableHandleTracing
 *     ExEnableHandleTracing
 *     ExReleaseRundownProtection_0
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall PsSetProcessHandleTracingInformation(_EX_RUNDOWN_REF *a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // ebx

  v4 = ObReferenceProcessHandleTable(a1);
  v5 = 0;
  if ( v4 )
  {
    if ( a2 )
    {
      v5 = ExEnableHandleTracing(v4, *(_DWORD *)(a2 + 4), *(_DWORD *)a2);
    }
    else
    {
      ExDisableHandleTracing(v4);
    }
    ExReleaseRundownProtection_0(a1 + 61);
  }
  else
  {
    return (unsigned int)-1073741558;
  }
  return v5;
}
