/*
 * XREFs of ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x1805C9910
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805CCCDC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805DE610 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x180193480 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::RSValueExist(CRegSupport *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v5; // edi
  HKEY SubKey; // rax
  HKEY v7; // rbp
  LSTATUS Value; // ebx

  v5 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v7 = SubKey;
  if ( SubKey )
  {
    Value = RegQueryValueExW(SubKey, a3, 0LL, 0LL, 0LL, 0LL);
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v7);
    LOBYTE(v5) = Value == 0;
  }
  return v5;
}
