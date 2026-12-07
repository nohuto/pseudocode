/*
 * XREFs of ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@_J@Z
 * Callers:
 *     ??$move@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAURectInt32@Graphics@Windows@@@std@@V?$checked_array_iterator@PEAURectInt32@Graphics@Windows@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURectInt32@Graphics@Windows@@@stdext@@V?$move_iterator@PEAURectInt32@Graphics@Windows@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@std@@V?$checked_array_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@stdext@@V?$move_iterator@PEAU_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V12@@Z
 *     ?clear_region@?$vector_facade@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@V?$buffer_impl@U_DXGI_PRESENT_PLANE_FLIP_AWAY_SIGNAL@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@URectInt32@Graphics@Windows@@V?$buffer_impl@URectInt32@Graphics@Windows@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ensure_extra_capacity@?$buffer_impl@URectInt32@Graphics@Windows@@$07$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Get_unwrapped_n<stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *> &,__int64>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // r8

  v2 = a1 + 2;
  if ( a2 < 0 )
  {
    if ( *v2 >= (unsigned __int64)-a2 )
    {
      return *a1 + 16LL * *v2;
    }
LABEL_6:
    _invalid_parameter_noinfo_noreturn();
  }
  if ( a2 > 0 && a1[1] - *v2 < (unsigned __int64)a2 )
  {
    goto LABEL_6;
  }
  return *a1 + 16LL * *v2;
}
