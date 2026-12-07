/*
 * XREFs of ??4_bstr_t@@QEAAAEAV0@PEBG@Z
 * Callers:
 *     ??0SelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@QEAA@XZ
 * Callees:
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?_com_issue_error@@YAXJ@Z
 *     ?_Free@_bstr_t@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_bstr_t *__fastcall _bstr_t::operator=(_bstr_t *a1, const struct std::nothrow_t *a2)
{
  _bstr_t::Data_t *v4; // rax

  if ( !a2 || !*(_QWORD *)a1 || **(const struct std::nothrow_t ***)a1 != a2 )
  {
    _bstr_t::_Free(a1, a2);
    v4 = (_bstr_t::Data_t *)operator new(24LL);
    if ( v4 )
    {
      v4 = _bstr_t::Data_t::Data_t(v4, (const unsigned __int16 *)a2);
    }
    *(_QWORD *)a1 = v4;
    if ( !v4 )
    {
      _com_issue_error((char *)0x8007000ELL);
    }
  }
  return a1;
}
