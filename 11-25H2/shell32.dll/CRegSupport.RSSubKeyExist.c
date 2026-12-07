/*
 * XREFs of ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
