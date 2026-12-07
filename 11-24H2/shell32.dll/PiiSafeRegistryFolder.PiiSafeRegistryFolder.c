/*
 * XREFs of ??0PiiSafeRegistryFolder@@QEAA@XZ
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
