/*
 * XREFs of ??1NDIS_PD_COUNTER@@QEAA@XZ
 * Callers:
 *     ??_GNDIS_PD_COUNTER@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall NDIS_PD_COUNTER::~NDIS_PD_COUNTER(UNICODE_STRING *this)
{
  RtlFreeUnicodeString(this + 6);
  RtlFreeUnicodeString(this + 7);
}
