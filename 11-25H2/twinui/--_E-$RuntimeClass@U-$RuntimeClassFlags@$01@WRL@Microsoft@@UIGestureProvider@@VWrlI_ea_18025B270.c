/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18025B270
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@W7EAAPEAXI@Z @ 0x18025B250 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorIm.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[9] = -1073741823;
  *((_QWORD *)a1 + 1) = &WrlIDuiBehaviorImpl::`vftable';
  a1[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
