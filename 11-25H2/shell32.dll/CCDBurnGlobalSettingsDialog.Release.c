/*
 * XREFs of ?Release@CCDBurnGlobalSettingsDialog@@UEAAKXZ
 * Callers:
 *     CCDBurnGlobalSettingsDialog_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::Release(CCDBurnGlobalSettingsDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCDBurnGlobalSettingsDialog::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v1;
}
