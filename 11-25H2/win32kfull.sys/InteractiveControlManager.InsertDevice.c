/*
 * XREFs of ?InsertDevice@InteractiveControlManager@@AEAAJPEAVInteractiveControlDevice@@@Z
 * Callers:
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ?FindDevice@InteractiveControlManager@@AEAAJKPEAXPEAPEAVInteractiveControlDevice@@PEAK@Z
 */

__int64 __fastcall InteractiveControlManager::InsertDevice(InteractiveControlManager *this, void **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( *((_DWORD *)this + 20) >= 5u )
  {
    return 3221225626LL;
  }
  result = InteractiveControlManager::FindDevice(this, 0, *a2, 0LL, 0LL);
  if ( (_DWORD)result != -1073741275 )
  {
    return 3221225485LL;
  }
  while ( (unsigned int)v4 < 5 )
  {
    if ( !*(_QWORD *)(v5 + 8 * v4 + 40) )
    {
      *(_QWORD *)(v5 + 8 * v4 + 40) = a2;
      ++*(_DWORD *)(v5 + 80);
      return 0LL;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  return result;
}
