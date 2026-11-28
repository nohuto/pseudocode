/*
 * XREFs of IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x14018FA00
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1401901FC (IdpQosUpdateStatisticsForFlow.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundRatelimitDiscardedPkts(int a1, int a2, unsigned __int64 a3)
{
  int v3; // ecx
  int v4; // ecx
  volatile signed __int64 *v5; // rax

  if ( a1 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          _InterlockedAdd64(&qword_14022F440, a3);
          _InterlockedAdd64(&qword_14022F438, -(__int64)a3);
        }
        else
        {
          _InterlockedAdd64(&qword_14022F458, a3);
          _InterlockedAdd64(&qword_14022F450, -(__int64)a3);
        }
      }
      else
      {
        _InterlockedAdd64(&qword_14022F430, a3);
        _InterlockedAdd64(&qword_14022F428, -(__int64)a3);
      }
    }
    else
    {
      _InterlockedAdd64(&qword_14022F418, a3);
      _InterlockedAdd64(&qword_14022F410, -(__int64)a3);
    }
  }
  else
  {
    v5 = (volatile signed __int64 *)&unk_14022F400;
    if ( !a2 )
      v5 = (volatile signed __int64 *)&unk_14022F3F8;
    _InterlockedAdd64(v5, a3);
    _InterlockedAdd64(&qword_14022F3F0, -(__int64)a3);
  }
}
