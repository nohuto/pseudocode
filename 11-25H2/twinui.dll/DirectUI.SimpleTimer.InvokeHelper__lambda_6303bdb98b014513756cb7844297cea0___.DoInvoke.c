/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_6303bdb98b014513756cb7844297cea0___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_6303bdb98b014513756cb7844297cea0___::DoInvoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h]

  v4[0] = *(_QWORD *)(a1 + 8);
  LOBYTE(a3) = 1;
  v4[1] = (__int64)ProgressTile::PerformDelayedAction;
  v5 = 0LL;
  return DirectUI::Element::FireEvent(v4[0], (__int64)v4, a3, 0LL);
}
