/*
 * XREFs of ?bSupportsPNG@XDCOBJ@@QEAAHXZ
 * Callers:
 *     ?bSupportsPassthroughImage@XDCOBJ@@QEAAHK@Z
 *     ?iCheckPassthroughImage@@YAHAEAVXDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall XDCOBJ::bSupportsPNG(XDCOBJ *this)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(*(_QWORD *)this + 76LL) & 8) == 0 )
  {
    return 0LL;
  }
  result = 1LL;
  if ( *(_DWORD *)(*(_QWORD *)this + 32LL) == 1 )
  {
    return 0LL;
  }
  return result;
}
