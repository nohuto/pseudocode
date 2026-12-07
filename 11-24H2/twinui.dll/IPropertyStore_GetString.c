/*
 * XREFs of IPropertyStore_GetString
 * Callers:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IPropertyStore_GetString(__int64 a1, __int64 a2, PWSTR *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  memset(&propvar, 0, sizeof(propvar));
  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvar);
  if ( v4 >= 0 )
  {
    if ( propvar.vt )
    {
      v4 = PropVariantToStringAlloc(&propvar, a3);
    }
    else
    {
      v4 = -2147023728;
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
