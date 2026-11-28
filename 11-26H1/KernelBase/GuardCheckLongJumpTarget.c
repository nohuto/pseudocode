/*
 * XREFs of GuardCheckLongJumpTarget @ 0x180191860
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

__int64 __fastcall GuardCheckLongJumpTarget(void *a1, int a2)
{
  __int64 result; // rax
  int v3; // eax
  BOOL IsLongJumpTarget; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(IsLongJumpTarget) = 0;
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    v3 = RtlGuardCheckLongJumpTarget(a1, a2 & 1, &IsLongJumpTarget);
    if ( v3 < 0 )
    {
      BaseSetLastNTError(v3);
      LOBYTE(result) = 0;
    }
    else
    {
      RtlSetLastWin32Error(0);
      LOBYTE(result) = IsLongJumpTarget;
    }
    return (unsigned __int8)result;
  }
}
