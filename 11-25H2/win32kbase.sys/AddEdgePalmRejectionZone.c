/*
 * XREFs of AddEdgePalmRejectionZone
 * Callers:
 *     <none>
 * Callees:
 *     ?AddEdgeZoneToList@DelayZonePalmRejection@@QEAAKPEAXKUtagRECT@@@Z
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 */

struct DelayZonePalmRejection *__fastcall AddEdgePalmRejectionZone(void *a1, __int64 a2, struct tagRECT *a3)
{
  int v4; // edi
  struct DelayZonePalmRejection *result; // rax
  struct tagRECT v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  result = DelayZonePalmRejection::GetInstance((__int64)a1, a2, (__int64)a3);
  if ( result )
  {
    v7 = *a3;
    return (struct DelayZonePalmRejection *)DelayZonePalmRejection::AddEdgeZoneToList((PERESOURCE *)result, a1, v4, &v7);
  }
  return result;
}
