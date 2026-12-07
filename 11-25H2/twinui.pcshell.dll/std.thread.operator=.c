/*
 * XREFs of ??4thread@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall std::thread::operator=(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm1
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 8) )
  {
    _o_terminate();
    __debugbreak();
  }
  v2 = *a2;
  result = a1;
  *a2 = 0LL;
  *(_OWORD *)a1 = v2;
  return result;
}
