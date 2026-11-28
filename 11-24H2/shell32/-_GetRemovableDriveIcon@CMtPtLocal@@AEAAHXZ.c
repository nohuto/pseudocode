/*
 * XREFs of ?_GetRemovableDriveIcon@CMtPtLocal@@AEAAHXZ @ 0x1805AF6FC
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800D96F0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_GetRemovableDriveIcon(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  int v2; // eax

  v1 = 7;
  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 304LL))(this);
  switch ( v2 )
  {
    case 1:
    case 3:
      return 169;
    case 5:
      return 171;
    case 6:
      return 170;
    case 8:
      return 171;
  }
  return v1;
}
