/*
 * XREFs of ??0CCDBurnGlobalSettingsDialog@@AEAA@XZ @ 0x180435838
 * Callers:
 *     CCDBurnGlobalSettingsDialog_CreateInstance @ 0x180435DB0 (CCDBurnGlobalSettingsDialog_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCDBurnGlobalSettingsDialog *__fastcall CCDBurnGlobalSettingsDialog::CCDBurnGlobalSettingsDialog(
        CCDBurnGlobalSettingsDialog *this)
{
  CCDBurnGlobalSettingsDialog *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CCDBurnGlobalSettingsDialog::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
