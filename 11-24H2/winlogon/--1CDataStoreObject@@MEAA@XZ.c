/*
 * XREFs of ??1CDataStoreObject@@MEAA@XZ @ 0x140065654
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14003B0CC (--1CGlobalStore@@UEAA@XZ.c)
 *     ??1CMachine@@UEAA@XZ @ 0x14003FF7C (--1CMachine@@UEAA@XZ.c)
 *     ??1CTraceCollector@@UEAA@XZ @ 0x14006342C (--1CTraceCollector@@UEAA@XZ.c)
 *     ??1CUser@@UEAA@XZ @ 0x14006552C (--1CUser@@UEAA@XZ.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x1400735B0 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDataStoreObject::~CDataStoreObject(CDataStoreObject *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v1 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
