/*
 * XREFs of ??$get_abi@$$CB_K@winrt@@YA?A_PU?$array_view@$$CB_K@0@@Z
 * Callers:
 *     ?CreateUInt64Array@?$consume_Windows_Foundation_IPropertyValueStatics@UIPropertyValueStatics@Foundation@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CB_K@3@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::get_abi<unsigned __int64 const>(_DWORD *a1)
{
  if ( a1[2] )
  {
    return *(_QWORD *)a1;
  }
  else
  {
    return 8LL;
  }
}
