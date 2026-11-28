/*
 * XREFs of ??0EventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180331170
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18018EAD4 (--0-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EventRateInfo *__fastcall Microsoft::Diagnostics::EventRateInfo::EventRateInfo(
        Microsoft::Diagnostics::EventRateInfo *this)
{
  *(_QWORD *)this = 0LL;
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>((__int64 *)this + 1);
  return this;
}
