/*
 * XREFs of ndisIsOidAllowedFromUsermode
 * Callers:
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 *     ndisMethodDeviceOid
 * Callees:
 *     <none>
 */

char __fastcall ndisIsOidAllowedFromUsermode(int a1)
{
  const GUID *i; // rax

  for ( i = (const GUID *)&unk_1400FBBEC; ; i = (const GUID *)((char *)i + 4) )
  {
    if ( i == &WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids )
    {
      return 1;
    }
    if ( i->Data1 == a1 )
    {
      break;
    }
  }
  return 0;
}
