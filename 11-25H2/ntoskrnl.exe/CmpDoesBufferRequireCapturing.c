/*
 * XREFs of CmpDoesBufferRequireCapturing
 * Callers:
 *     CmpCaptureKeyValueArray
 *     NtDeleteValueKey
 *     NtRenameKey
 * Callees:
 *     <none>
 */

bool __fastcall CmpDoesBufferRequireCapturing(int a1, unsigned __int64 a2)
{
  return a1 || *((_QWORD *)&CmpRegistryProcess + 1) && a2 <= 0x7FFFFFFEFFFFLL;
}
