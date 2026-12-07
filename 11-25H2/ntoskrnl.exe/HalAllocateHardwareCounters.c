/*
 * XREFs of HalAllocateHardwareCounters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetFullPmuOwnership
 *     HalpReleasePmuAccessRequest
 *     HalpRequestPmuAccess
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeQueryActiveProcessorCountEx
 *     memset_0
 */

NTSTATUS __stdcall HalAllocateHardwareCounters(
        PGROUP_AFFINITY GroupAffinty,
        ULONG GroupCount,
        PPHYSICAL_COUNTER_RESOURCE_LIST ResourceList,
        PHANDLE CounterSetHandle)
{
  __int64 v5; // r14
  NTSTATUS FullPmuOwnership; // ebx
  __int64 v9; // rbx
  unsigned int v10; // ebx
  ULONG ActiveProcessorCount; // edi
  unsigned int v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[264]; // [rsp+48h] [rbp-B8h] BYREF

  v5 = GroupCount;
  memset_0(v14, 0, 0x108uLL);
  v13[0] = 0;
  if ( !CounterSetHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *CounterSetHandle = 0LL;
  FullPmuOwnership = HalpRequestPmuAccess();
  if ( FullPmuOwnership >= 0 )
  {
    if ( GroupAffinty || ResourceList )
    {
      v14[1] = 0;
      v14[0] = 2097153;
      memset_0(v15, 0, 0x100uLL);
      if ( GroupAffinty )
      {
        if ( (_DWORD)v5 )
        {
          v9 = v5;
          do
          {
            KeAddGroupAffinityEx((unsigned __int16 *)v14, GroupAffinty->Group, GroupAffinty->Mask);
            ++GroupAffinty;
            --v9;
          }
          while ( v9 );
        }
      }
      else
      {
        v10 = 0;
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( ActiveProcessorCount )
        {
          do
          {
            KeAddProcessorAffinityEx((unsigned __int16 *)v14, v10++);
          }
          while ( v10 < ActiveProcessorCount );
        }
      }
      if ( HalpProfileInterface[14] )
      {
        FullPmuOwnership = guard_dispatch_icall_no_overrides((__int64)v14, ResourceList, CounterSetHandle, v13);
        if ( FullPmuOwnership >= 0 )
        {
          _InterlockedAdd(&dword_140FC2EEC, v13[0]);
        }
      }
      else
      {
        FullPmuOwnership = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else
    {
      FullPmuOwnership = HalpGetFullPmuOwnership((__int64 *)CounterSetHandle);
      if ( FullPmuOwnership >= 0 )
      {
        KeQueryActiveProcessorCountEx(0xFFFFu);
        v13[0] = 0x80000000;
        _InterlockedAdd(&dword_140FC2EEC, 0x80000000);
      }
    }
    HalpReleasePmuAccessRequest();
  }
  return FullPmuOwnership;
}
