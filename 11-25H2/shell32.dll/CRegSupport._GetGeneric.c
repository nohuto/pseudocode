/*
 * XREFs of ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z
 * Callers:
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 * Callees:
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRegSupport::_GetGeneric(
        REGSAM *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        unsigned int *pcbData)
{
  unsigned int v9; // edi
  HKEY v10; // rax
  HKEY v11; // rsi
  HKEY v12; // rbp
  LSTATUS v13; // ebx

  v9 = 0;
  v10 = (HKEY)(*(__int64 (__fastcall **)(REGSAM *, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL);
  v11 = v10;
  if ( v10 )
  {
    if ( !a2 || !*a2 )
    {
      v12 = v10;
LABEL_5:
      v13 = SHQueryValueExW(v12, a3, 0LL, 0LL, a4, pcbData);
      (*(void (__fastcall **)(REGSAM *, HKEY))(*(_QWORD *)this + 64LL))(this, v12);
      LOBYTE(v9) = v13 == 0;
      return v9;
    }
    v12 = CRegSupport::_RegOpenKeyExHelper(v10, a2, this[10]);
    (*(void (__fastcall **)(REGSAM *, HKEY))(*(_QWORD *)this + 64LL))(this, v11);
    if ( v12 )
    {
      goto LABEL_5;
    }
  }
  return v9;
}
