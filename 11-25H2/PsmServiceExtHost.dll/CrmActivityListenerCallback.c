/*
 * XREFs of CrmActivityListenerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmActivityUpdate
 */

int __fastcall CrmActivityListenerCallback(__int64 a1, unsigned int a2, __int64 a3)
{
  return CrmActivityUpdate(*(_QWORD *)(a1 + 24), a1, a2, a3);
}
