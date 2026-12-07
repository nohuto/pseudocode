/*
 * XREFs of _CAudioProcessor2::AddAPOOutputConnection_::_1_::catch$13
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAudioProcessor2::AddAPOOutputConnection_::_1_::catch_13(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rbx

  v3 = *(_DWORD **)(a2 + 128);
  if ( *v3 == -1073741571 )
  {
    _o__resetstkoflw();
  }
  *(_DWORD *)(a2 + 256) = *v3;
  return 0LL;
}
