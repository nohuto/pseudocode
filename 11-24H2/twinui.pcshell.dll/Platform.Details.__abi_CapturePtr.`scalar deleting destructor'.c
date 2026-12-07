/*
 * XREFs of ??_G__abi_CapturePtr@Details@Platform@@QEAAPEAXI@Z
 * Callers:
 *     ?__abi_Release@?$VectorChangedEventHandler@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@UE$AAAKXZ
 *     ?__abi_Release@LightDismissEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
Platform::Details::__abi_CapturePtr *__fastcall Platform::Details::__abi_CapturePtr::`scalar deleting destructor'(
        Platform::Details::__abi_CapturePtr *this)
{
  Platform::Details::__abi_CapturePtr *v2; // rbx

  v2 = (Platform::Details::__abi_CapturePtr *)*((_QWORD *)this + 32);
  (**(void (__fastcall ***)(Platform::Details::__abi_CapturePtr *, _QWORD))v2)(v2, 0LL);
  if ( v2 != this )
  {
    Platform::Details::Heap::Free((__int64)v2);
  }
  return this;
}
