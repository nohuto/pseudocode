/*
 * XREFs of ??1?$unique_ptr@UZonePreWarmWorkItem@@U?$default_delete@UZonePreWarmWorkItem@@@std@@@std@@QEAA@XZ @ 0x1802DACF0
 * Callers:
 *     ?s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z @ 0x1802FC6BC (-s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z.c)
 * Callees:
 *     ??_GZonePreWarmWorkItem@@QEAAPEAXI@Z @ 0x1802DC91C (--_GZonePreWarmWorkItem@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<ZonePreWarmWorkItem>::~unique_ptr<ZonePreWarmWorkItem>(
        ZonePreWarmWorkItem **a1,
        unsigned int a2)
{
  ZonePreWarmWorkItem *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return ZonePreWarmWorkItem::`scalar deleting destructor'(v2, a2);
  return result;
}
