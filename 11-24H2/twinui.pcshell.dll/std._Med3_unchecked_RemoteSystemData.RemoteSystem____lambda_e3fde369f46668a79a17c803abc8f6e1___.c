/*
 * XREFs of std::_Med3_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 * Callers:
 *     std::_Guess_median_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 * Callees:
 *     ??$swap@URemoteSystem@RemoteSystemData@@$0A@@std@@YAXAEAURemoteSystem@RemoteSystemData@@0@Z
 */

void __fastcall std::_Med3_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( *(_QWORD *)(a2 + 16) < *(_QWORD *)(a1 + 16) )
  {
    std::swap<RemoteSystemData::RemoteSystem,0>(a2, a1);
  }
  if ( *(_QWORD *)(a3 + 16) < *(_QWORD *)(a2 + 16) )
  {
    std::swap<RemoteSystemData::RemoteSystem,0>(a3, a2);
    if ( *(_QWORD *)(a2 + 16) < *(_QWORD *)(a1 + 16) )
    {
      std::swap<RemoteSystemData::RemoteSystem,0>(a2, a1);
    }
  }
}
