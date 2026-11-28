/*
 * XREFs of ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1802F3B28
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1802F2F78 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??$SetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEBQEBGK@Z @ 0x1802F221C (--$SetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpr.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::_EnsurePropertyStore(void **this)
{
  int v1; // edi
  int v3; // r9d
  __int64 v4; // r8
  int v5; // r9d
  __int64 v6; // r8
  PROPERTYKEY v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( !*this )
  {
    v1 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, this);
    if ( v1 >= 0 )
    {
      v3 = *((_DWORD *)this + 16);
      if ( v3 )
      {
        v4 = (__int64)this[9];
        v8[0] = PKEY_DataObjectFormat;
        v1 = CPropertyStoreHelperBase<IPropertyStore>::SetStringVector<_tagpropertykey>(
               (__int64 *)this,
               (__int64)v8,
               v4,
               v3);
        if ( v1 < 0 )
          goto LABEL_7;
      }
      v5 = *((_DWORD *)this + 17);
      if ( v5 )
      {
        v6 = (__int64)this[10];
        v8[0] = PKEY_AppContract_SupportedFileTypes;
        v1 = CPropertyStoreHelperBase<IPropertyStore>::SetStringVector<_tagpropertykey>(
               (__int64 *)this,
               (__int64)v8,
               v6,
               v5);
        if ( v1 < 0 )
LABEL_7:
          DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)this);
      }
    }
  }
  return (unsigned int)v1;
}
