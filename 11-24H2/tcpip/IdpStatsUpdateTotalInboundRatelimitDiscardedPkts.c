/*
 * XREFs of IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x14018FC10
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x14019040C (IdpQosUpdateStatisticsForFlow.c)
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
          _InterlockedAdd64(&qword_14022F520, a3);
          _InterlockedAdd64(&qword_14022F518, -(__int64)a3);
        }
        else
        {
          _InterlockedAdd64(&qword_14022F538, a3);
          _InterlockedAdd64(&qword_14022F530, -(__int64)a3);
        }
      }
      else
      {
        _InterlockedAdd64(&qword_14022F510, a3);
        _InterlockedAdd64(&qword_14022F508, -(__int64)a3);
      }
    }
    else
    {
      _InterlockedAdd64(&qword_14022F4F8, a3);
      _InterlockedAdd64(&qword_14022F4F0, -(__int64)a3);
    }
  }
  else
  {
    v5 = (volatile signed __int64 *)&unk_14022F4E0;
    if ( !a2 )
      v5 = (volatile signed __int64 *)&unk_14022F4D8;
    _InterlockedAdd64(v5, a3);
    _InterlockedAdd64(&qword_14022F4D0, -(__int64)a3);
  }
}
