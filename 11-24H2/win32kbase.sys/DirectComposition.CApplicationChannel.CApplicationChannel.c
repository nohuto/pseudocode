/*
 * XREFs of ??0CApplicationChannel@DirectComposition@@IEAA@PEAVCConnection@1@_NI@Z
 * Callers:
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CSystemChannel@DirectComposition@@SAJPEAVCConnection@2@PEAPEAV12@@Z
 * Callees:
 *     UserIsCurrentProcessDwm
 */

DirectComposition::CApplicationChannel *__fastcall DirectComposition::CApplicationChannel::CApplicationChannel(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CConnection *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // esi
  char v5; // di
  char v6; // al
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &DirectComposition::CChannel::`vftable';
  v4 = a4;
  v5 = a3;
  v6 = *((_BYTE *)this + 48) & 0xFE;
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 5) = a2;
  *((_BYTE *)this + 48) = a3 | v6;
  if ( (_BYTE)a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
  }
  *((_QWORD *)this + 2) = PsGetCurrentProcess(this, a2, a3, a4);
  *(_QWORD *)this = &DirectComposition::CApplicationChannel::`vftable';
  *((_BYTE *)this + 72) = v5;
  *((_QWORD *)this + 12) = 8LL;
  *((_BYTE *)this + 128) = v5;
  *((_QWORD *)this + 19) = 8LL;
  *((_BYTE *)this + 265) = *((_BYTE *)this + 265) & 0xFB | (UserIsCurrentProcessDwm(v9, v8, v10) ? 4 : 0);
  RtlInitializeGenericTable(
    (PRTL_GENERIC_TABLE)this + 4,
    DirectComposition::CGenericTable<DirectComposition::CResourceMarshaler *,DirectComposition::CWeakReferenceBase,1953973060,1>::CompareTableEntries,
    (PRTL_GENERIC_ALLOCATE_ROUTINE)DirectComposition::CGenericTable<DirectComposition::CResourceMarshaler *,DirectComposition::CWeakReferenceBase,1953973060,1>::AllocateTableEntry,
    rimUserMemAllocNodeFree,
    0LL);
  *((_QWORD *)this + 51) = 0LL;
  *((_BYTE *)this + 416) = 0;
  *((_BYTE *)this + 552) = v5;
  *((_QWORD *)this + 72) = 8LL;
  *((_BYTE *)this + 2672) = v5;
  *((_QWORD *)this + 332) = (char *)this + 2648;
  *((_QWORD *)this + 331) = (char *)this + 2648;
  *((_DWORD *)this + 692) = v4;
  InitializeSListHead((PSLIST_HEADER)this + 13);
  *((_QWORD *)this + 46) = (char *)this + 360;
  *((_QWORD *)this + 45) = (char *)this + 360;
  *((_QWORD *)this + 35) = (char *)this + 272;
  *((_QWORD *)this + 34) = (char *)this + 272;
  return this;
}
