/*
 * XREFs of ??0CompositionDevice@@QEAA@U_LUID@@@Z
 * Callers:
 *     ??$make_shared@VCompositionDevice@@AEAU_LUID@@@std@@YA?AV?$shared_ptr@VCompositionDevice@@@0@AEAU_LUID@@@Z
 * Callees:
 *     ??0SharedD3DDevice@Internal@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 */

// Hidden C++ exception states: #wind=5
CompositionDevice *__fastcall CompositionDevice::CompositionDevice(CompositionDevice *this, struct _LUID a2)
{
  __int64 *v3; // rax
  char v5; // [rsp+38h] [rbp+10h] BYREF

  *(struct _LUID *)this = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 1, 0, 0);
  *((_QWORD *)this + 10) = 0LL;
  v3 = (__int64 *)winrt::Windows::UI::Composition::Internal::SharedD3DDevice::SharedD3DDevice((winrt::Windows::UI::Composition::Internal::SharedD3DDevice *)&v5);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 4, v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v5);
  return this;
}
