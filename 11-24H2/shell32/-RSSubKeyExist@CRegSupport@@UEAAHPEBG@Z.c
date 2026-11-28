/*
 * XREFs of ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1805B3100
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805B647C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805B66A0 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805C7BD0 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z @ 0x1805C9C1C (-_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z.c)
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x180199F30 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::RSSubKeyExist(CRegSupport *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  HKEY SubKey; // rcx

  v3 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  if ( SubKey )
  {
    v3 = 1;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, SubKey);
  }
  return v3;
}
