/*
 * XREFs of NtfsMeasureExpandedStackCalloutDepthCallout @ 0x1402E8040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

void __fastcall NtfsMeasureExpandedStackCalloutDepthCallout(PVOID *Parameter)
{
  unsigned int v2; // r8d
  __int64 i; // rdx
  PVOID BackTrace[16]; // [rsp+0h] [rbp-A0h] BYREF

  v2 = RtlCaptureStackBackTrace(1u, 0x14u, BackTrace, 0LL);
  for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
  {
    if ( BackTrace[i] == *Parameter )
    {
      *((_DWORD *)Parameter + 2) = i;
      return;
    }
  }
}
