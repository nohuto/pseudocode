/*
 * XREFs of ?GetApplicationDisplayName@CApplicationTileInformation@@UEAAJHPEAPEAG@Z @ 0x180349880
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18021C7B4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CApplicationTileInformation::GetApplicationDisplayName(
        CApplicationTileInformation *this,
        int a2,
        unsigned __int16 **a3)
{
  _QWORD *v3; // rcx
  const DEVPROPKEY *v5; // rax
  __int128 fmtid; // xmm0
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  DEVPROPID pid; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  v3 = (_QWORD *)((char *)this + 72);
  if ( !*v3 )
    return 2147549183LL;
  v5 = &DEVPKEY_NAME;
  if ( !a2 )
    v5 = (const DEVPROPKEY *)&PKEY_Tile_LongDisplayName;
  fmtid = (__int128)v5->fmtid;
  pid = v5->pid;
  v7 = fmtid;
  return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v3, &v7, a3);
}
