/*
 * XREFs of ??1?$CCrossProcessFileObjectBasedCPClientMemory@UControlData_V2@@@@UEAA@XZ
 * Callers:
 *     ??_G?$CCrossProcessFileObjectBasedCPClientMemory@UControlData_V2@@@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?AERTUnlockMemory@@YAJPEAX_K@Z
 */

BOOL __fastcall CCrossProcessFileObjectBasedCPClientMemory<ControlData_V2>::~CCrossProcessFileObjectBasedCPClientMemory<ControlData_V2>(
        __int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &CCrossProcessFileObjectBasedCPClientMemory<ControlData_V2>::`vftable';
  v2 = *(void **)(a1 + 32);
  if ( v2 )
  {
    AERTUnlockMemory(v2, *(unsigned int *)(a1 + 24));
  }
  *(_DWORD *)(a1 + 44) = -1073741823;
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a1 + 16));
}
