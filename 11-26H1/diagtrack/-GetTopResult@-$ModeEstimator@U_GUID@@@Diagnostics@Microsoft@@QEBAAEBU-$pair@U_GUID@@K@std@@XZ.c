/*
 * XREFs of ?GetTopResult@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEBAAEBU?$pair@U_GUID@@K@std@@XZ @ 0x1801FBB10
 * Callers:
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180188A60 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ModeEstimator<_GUID>::GetTopResult(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r9
  __int64 i; // r8
  __int64 v4; // rdx

  result = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 24);
  if ( result != v2 )
  {
    for ( i = result + 20; i != v2; i += 20LL )
    {
      v4 = i;
      if ( *(_DWORD *)(result + 16) >= *(_DWORD *)(i + 16) )
        v4 = result;
      result = v4;
    }
  }
  return result;
}
