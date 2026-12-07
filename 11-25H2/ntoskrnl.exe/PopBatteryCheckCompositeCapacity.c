/*
 * XREFs of PopBatteryCheckCompositeCapacity
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     PopSetBatteryDischargingState
 */

void __fastcall PopBatteryCheckCompositeCapacity(_DWORD *a1, int a2, _DWORD *a3)
{
  bool v4; // zf
  __int64 v6; // rax
  unsigned __int64 v7; // r8
  int v8; // r10d
  unsigned int v9; // r9d
  unsigned int v10; // edx
  int v11; // edx
  unsigned int v12; // r9d
  int v13; // eax

  v4 = dword_140F0C554 == 0;
  *a3 = 0;
  if ( v4 )
  {
    LOBYTE(v11) = 0;
    goto LABEL_19;
  }
  v6 = (unsigned int)a1[1];
  LODWORD(v7) = 100000;
  if ( HIDWORD(qword_140F0C5BC) > (unsigned int)v6 )
  {
    if ( HIDWORD(qword_140F0C5BC) )
    {
      v7 = 100000 * v6 / (unsigned __int64)HIDWORD(qword_140F0C5BC);
    }
    else
    {
      LODWORD(v7) = 0;
    }
  }
  v8 = 0;
  if ( dword_140F0C72C != -1 )
  {
    v8 = v7 - dword_140F0C72C;
  }
  v9 = ((int)v7 + 500) / 0x3E8u;
  v10 = (dword_140F0C72C + 500) / 0x3E8u;
  if ( v9 != v10 )
  {
    *a3 = v9 - v10;
  }
  LOBYTE(v11) = byte_140F0C728;
  dword_140F0C72C = v7;
  if ( a2 == 1 )
  {
    LOBYTE(v11) = 1;
LABEL_19:
    dword_140F0C738 = 0;
LABEL_20:
    PopWeakChargerMeasured = 0;
    goto LABEL_21;
  }
  if ( a2 != ((xmmword_140F0C580 & 1) == 0) )
  {
    LOBYTE(v11) = 0;
    dword_140F0C738 = v7;
    goto LABEL_20;
  }
  if ( byte_140F0C558 )
  {
    if ( !PopWeakChargerMeasured )
    {
      dword_140F0C738 = v7;
    }
    LOBYTE(v11) = 0;
    goto LABEL_21;
  }
  v12 = dword_140F0C738;
  if ( dword_140F0C738 < (unsigned int)v7 )
  {
    v12 = v7;
    dword_140F0C738 = v7;
  }
  if ( v12 > (int)v7 + WeakChargerChargeDropMilliPercent )
  {
    PopWeakChargerMeasured = 1;
  }
  HIDWORD(qword_140F0C73C) += v8;
  v13 = -HIDWORD(qword_140F0C73C);
  if ( SHIDWORD(qword_140F0C73C) > 0 )
  {
    v13 = HIDWORD(qword_140F0C73C);
  }
  if ( v13 >= BatteryChargeTrajectoryThresholdMilliPercent )
  {
    v11 = HIDWORD(qword_140F0C73C) >> 31;
LABEL_21:
    HIDWORD(qword_140F0C73C) = 0;
  }
  PopSetBatteryDischargingState(a1, v11);
}
