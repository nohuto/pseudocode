/*
 * XREFs of _AppUsageTracker::AppUsageTracker_::_1_::dtor$21
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VWin32AppStateManager@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall AppUsageTracker::AppUsageTracker_::_1_::dtor_21(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 152) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 152) &= ~2u;
    return Microsoft::WRL::ComPtr<Win32AppStateManager>::~ComPtr<Win32AppStateManager>(
             (__int64 *)(a2 + 48),
             (volatile int *)a2);
  }
  return result;
}
