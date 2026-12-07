/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@W7EAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[9] = -1073741823;
  *((_QWORD *)a1 + 1) = &WrlIDuiBehaviorImpl::`vftable';
  a1[5] = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  }
  return a1;
}
