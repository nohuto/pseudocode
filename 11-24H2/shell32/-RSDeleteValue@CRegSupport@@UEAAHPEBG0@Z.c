/*
 * XREFs of ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x1805B2EB0
 * Callers:
 *     ?DelString@CFTAssocInfo@@UEAAJK@Z @ 0x1805C7A10 (-DelString@CFTAssocInfo@@UEAAJK@Z.c)
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x1805C8C40 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z @ 0x1805C9E4C (-_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z.c)
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x180199F30 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::RSDeleteValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // edi
  HKEY SubKey; // rax
  HKEY v7; // rbp
  LSTATUS v8; // ebx

  v5 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v7 = SubKey;
  if ( SubKey )
  {
    v8 = RegDeleteValueW(SubKey, a3);
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v7);
    LOBYTE(v5) = v8 == 0;
  }
  return v5;
}
