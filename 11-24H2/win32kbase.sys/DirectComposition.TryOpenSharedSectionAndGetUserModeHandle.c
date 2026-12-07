/*
 * XREFs of DirectComposition::TryOpenSharedSectionAndGetUserModeHandle
 * Callers:
 *     ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 * Callees:
 *     Feature_1523481914__private_IsEnabledDeviceUsageNoInline
 *     OpenVmSharedMemorySection
 */

HANDLE __fastcall DirectComposition::TryOpenSharedSectionAndGetUserModeHandle(
        unsigned int *a1,
        unsigned int *a2,
        PVOID *a3)
{
  NTSTATUS v4; // edi
  HANDLE v6; // [rsp+40h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+18h] BYREF
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( *a3 )
  {
    goto LABEL_12;
  }
  Handle = 0LL;
  if ( (int)OpenVmSharedMemorySection(&Handle, a2, a1) >= 0 )
  {
    Object = 0LL;
    v4 = ObReferenceObjectByHandle(Handle, 0xC0000000, MmSectionObjectType, 0, &Object, 0LL);
    if ( v4 >= 0 )
    {
      *a3 = Object;
    }
    ObCloseHandle(Handle, 0);
    if ( v4 >= 0 )
    {
LABEL_12:
      if ( ObOpenObjectByPointer(*a3, 0xC0000000, 0LL, 6u, MmSectionObjectType, 1, &v6) < 0 )
      {
        ObfDereferenceObject(*a3);
        if ( (unsigned int)Feature_1523481914__private_IsEnabledDeviceUsageNoInline() )
        {
          *a3 = 0LL;
        }
      }
    }
  }
  return v6;
}
