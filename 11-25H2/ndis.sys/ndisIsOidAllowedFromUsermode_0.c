/*
 * XREFs of ndisIsOidAllowedFromUsermode_0
 * Callers:
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 * Callees:
 *     <none>
 */

char __fastcall ndisIsOidAllowedFromUsermode_0(_DWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r8
  const GUID *i; // rax

  v3 = 0LL;
LABEL_2:
  if ( v3 >= a2 )
  {
    return 1;
  }
  for ( i = (const GUID *)&unk_1400FDBC4; ; i = (const GUID *)((char *)i + 4) )
  {
    if ( i == &WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids )
    {
      ++v3;
      ++a1;
      goto LABEL_2;
    }
    if ( i->Data1 == *a1 )
    {
      break;
    }
  }
  return 0;
}
