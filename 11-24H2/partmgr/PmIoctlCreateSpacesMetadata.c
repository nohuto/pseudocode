/*
 * XREFs of PmIoctlCreateSpacesMetadata @ 0x1400203A8
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmCreateSpacesMetadata @ 0x14002504C (PmCreateSpacesMetadata.c)
 */

__int64 __fastcall PmIoctlCreateSpacesMetadata(__int64 a1, __int64 a2)
{
  unsigned int SpacesMetadata; // ebx
  __int64 v3; // rdi

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x260u )
  {
    v3 = *(_QWORD *)(a1 + 64);
    KeWaitForSingleObject((PVOID)(v3 + 56), Executive, 0, 0, 0LL);
    SpacesMetadata = PmCreateSpacesMetadata((struct _DEVICE_EXTENSION *)v3);
    KeReleaseMutex((PRKMUTEX)(v3 + 56), 0);
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return SpacesMetadata;
}
