/*
 * XREFs of ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z
 * Callers:
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z
 *     ?DelString@CFTAssocInfo@@UEAAJK@Z
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
