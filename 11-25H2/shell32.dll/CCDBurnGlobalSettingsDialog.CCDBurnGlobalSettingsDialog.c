/*
 * XREFs of ??0CCDBurnGlobalSettingsDialog@@AEAA@XZ
 * Callers:
 *     CCDBurnGlobalSettingsDialog_CreateInstance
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
