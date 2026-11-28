/*
 * XREFs of ??0PiiSafeRegistryFolder@@QEAA@XZ @ 0x1802696F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PiiSafeRegistryFolder *__fastcall PiiSafeRegistryFolder::PiiSafeRegistryFolder(PiiSafeRegistryFolder *this)
{
  PiiSafeRegistryFolder *result; // rax

  *(_BYTE *)this = 0;
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  return result;
}
