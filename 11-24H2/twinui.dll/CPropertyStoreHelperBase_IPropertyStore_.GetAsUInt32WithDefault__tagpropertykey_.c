/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        __int64 *a1,
        PROPERTYKEY *a2,
        ULONG a3,
        ULONG *a4)
{
  DWORD pid; // eax
  __int64 v7; // rcx
  HRESULT v8; // ebx
  GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  DWORD v11; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  fmtid = a2->fmtid;
  pvar.vt = 0;
  pid = a2->pid;
  *a4 = 0;
  v7 = *a1;
  v11 = pid;
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(v7, &fmtid, &pvar);
  if ( v8 >= 0 )
  {
    if ( pvar.vt )
    {
      *a4 = 0;
      v8 = PropVariantToUInt32(&pvar, a4);
    }
    else
    {
      v8 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v8 == -2147023728 )
  {
    *a4 = a3;
    return 0;
  }
  return (unsigned int)v8;
}
