/*
 * XREFs of CWindowList::ForEachSoftwareCursorListener__lambda_e7ecf37d3f646281150205d781ba1fb4___
 * Callers:
 *     ?UnregisterForSoftwareCursorChangeNotification@CWindowList@@QEAAXPEAUISoftwareCursorChangeListener@@@Z
 * Callees:
 *     _lambda_e7ecf37d3f646281150205d781ba1fb4_::operator()
 */

void __fastcall CWindowList::ForEachSoftwareCursorListener__lambda_e7ecf37d3f646281150205d781ba1fb4___(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // r11
  int v5; // r11d

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 688); i = (unsigned int)(v5 + 1) )
  {
    if ( !lambda_e7ecf37d3f646281150205d781ba1fb4_::operator()(a2, *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8 * i)) )
    {
      break;
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
}
