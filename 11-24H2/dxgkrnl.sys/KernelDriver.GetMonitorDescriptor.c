/*
 * XREFs of ?GetMonitorDescriptor@KernelDriver@@UEBAJKKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpiGetMonitorDescriptor
 */

__int64 __fastcall KernelDriver::GetMonitorDescriptor(KernelDriver *this, unsigned int a2, unsigned int a3, char *a4)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    return DpiGetMonitorDescriptor(v4, a2, a3, a4);
  }
  WdLogSingleEntry1(2LL, -1073741632LL);
  result = 3221225664LL;
  WdLogGlobalForLineNumber = 32;
  return result;
}
