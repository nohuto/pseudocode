/*
 * XREFs of NtGdiDestroyOPMProtectedOutput
 * Callers:
 *     <none>
 * Callees:
 *     ?OPMDestroyProtectedOutput@@YAJPEAX@Z
 */

__int64 __fastcall NtGdiDestroyOPMProtectedOutput(unsigned __int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ecx
  __int64 result; // rax

  v4 = OPMDestroyProtectedOutput(a1, a2, a3, a4);
  result = 0LL;
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  return result;
}
