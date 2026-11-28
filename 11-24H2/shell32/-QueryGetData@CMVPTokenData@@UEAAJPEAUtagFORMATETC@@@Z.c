/*
 * XREFs of ?QueryGetData@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180413210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CMVPTokenData::QueryGetData(CMVPTokenData *this, struct tagFORMATETC *a2)
{
  CLIPFORMAT cfFormat; // r9
  DWORD tymed; // r8d
  int i; // edx
  int v5; // ecx

  cfFormat = a2->cfFormat;
  tymed = a2->tymed;
  for ( i = 0; ; i = 1 )
  {
    v5 = 0;
    if ( i )
      break;
    if ( stru_1807427F8.cfFormat == cfFormat && (tymed & stru_1807427F8.tymed) != 0 )
    {
      v5 = 1;
      return v5 == 0;
    }
  }
  return v5 == 0;
}
