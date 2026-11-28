/*
 * XREFs of ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x18022AE84
 * Callers:
 *     ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z @ 0x18022ABB0 (-SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18022AF90 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800C2638 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800D8C88 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_GetColor(struct IShellItem *a1, LONG *a2)
{
  int v3; // ebx
  int v4; // eax
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  __int64 *v8; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0;
  v8 = 0LL;
  v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v8, a1, 0, (__int64)&PKEY_Tile_Background, 1u);
  if ( v3 >= 0 )
  {
    v7 = 4;
    v6 = PKEY_Tile_Background;
    v4 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v6, a2);
    *a2 |= 0xFF000000;
    v3 = v4;
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v8);
  return (unsigned int)v3;
}
