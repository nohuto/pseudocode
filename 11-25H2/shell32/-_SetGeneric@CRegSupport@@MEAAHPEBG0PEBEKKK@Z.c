/*
 * XREFs of ?_SetGeneric@CRegSupport@@MEAAHPEBG0PEBEKKK@Z @ 0x1805C9A20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x180193480 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::_SetGeneric(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int8 *a4,
        DWORD cbData,
        DWORD dwType,
        unsigned int a7)
{
  unsigned int v9; // edi
  HKEY SubKey; // rbp
  LSTATUS v12; // ebx

  v9 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 1u, a7);
  if ( SubKey )
  {
    v12 = RegSetValueExW(SubKey, a3, 0, dwType, a4, cbData);
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, SubKey);
    LOBYTE(v9) = v12 == 0;
  }
  return v9;
}
