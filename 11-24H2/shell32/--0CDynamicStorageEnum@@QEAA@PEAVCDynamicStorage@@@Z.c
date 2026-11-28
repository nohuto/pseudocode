/*
 * XREFs of ??0CDynamicStorageEnum@@QEAA@PEAVCDynamicStorage@@@Z @ 0x1803EEF94
 * Callers:
 *     CDynamicStorageEnum_CreateInstance @ 0x1803F0054 (CDynamicStorageEnum_CreateInstance.c)
 * Callees:
 *     <none>
 */

CDynamicStorageEnum *__fastcall CDynamicStorageEnum::CDynamicStorageEnum(
        CDynamicStorageEnum *this,
        struct CDynamicStorage *a2)
{
  *((_DWORD *)this + 5) = 0;
  *(_QWORD *)this = &CDynamicStorageEnum::`vftable'{for `IEnumSTATSTG'};
  *((_QWORD *)this + 1) = &CDynamicStorageEnum::`vftable'{for `IEnumShellItems'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 3) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 6);
  return this;
}
