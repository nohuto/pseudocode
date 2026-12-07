/*
 * XREFs of ??$copy_to@UIDeviceGraphBuffer@@@?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     ?AllocateContextBufferForTag@CDspApo@@UEAAJIW4ContextBufferAllocationOptions@@IPEAPEAXPEAEPEAPEAUIDeviceGraphBuffer@@@Z
 *     ?AllocateContextBufferForTag@CDspGlobalAllocations@@UEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@IIPEAPEAUIDeviceGraphBuffer@@PEAE@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::copy_to<IDeviceGraphBuffer>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a2 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  else
  {
    *a2 = 0LL;
  }
  return 0LL;
}
