/*
 * XREFs of GreMarkDeletableBrush
 * Callers:
 *     RecolorDeskPattern
 *     SetDesktopPattern
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 */

__int64 __fastcall GreMarkDeletableBrush(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v4[2]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[40]; // [rsp+30h] [rbp-28h] BYREF

  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v4, a1);
  v2 = v4[0];
  if ( v4[0] )
  {
    if ( (*(_DWORD *)(v4[0] + 40) & 0x200) == 0 && a1 )
    {
      LOBYTE(v2) = 16;
      HmgMarkDeletable(a1, v2);
      v2 = v4[0];
    }
    if ( v2 )
    {
      XEBRUSHOBJ::RestoreAttributes((XEBRUSHOBJ *)v4);
      DEC_SHARE_REF_CNT(v4[0]);
    }
  }
  return PopThreadGuardedObject((__int64)v5);
}
