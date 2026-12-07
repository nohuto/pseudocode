/*
 * XREFs of VfMajorTestStartedPdoStack
 * Callers:
 *     PpvUtilTestStartedPdoStack
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IovUtilIsVerifiedDeviceStack
 */

__int64 __fastcall VfMajorTestStartedPdoStack(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx

  result = IovUtilIsVerifiedDeviceStack(a1);
  if ( (_DWORD)result && (VfRuleClasses & 0x400000) == 0 )
  {
    v3 = 0LL;
    do
    {
      if ( *((_QWORD *)&unk_141000C60 + 12 * v3) )
      {
        guard_dispatch_icall_no_overrides(a1);
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 <= 0x1B );
    result = qword_1410016E0;
    if ( qword_1410016E0 )
    {
      return guard_dispatch_icall_no_overrides(a1);
    }
  }
  return result;
}
