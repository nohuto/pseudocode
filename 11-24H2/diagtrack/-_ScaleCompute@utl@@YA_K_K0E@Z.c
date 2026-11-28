/*
 * XREFs of ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1801001E0
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x1800263C4 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x180100118 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x180197704 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall utl::_ScaleCompute(unsigned __int64 this, unsigned __int64 a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int128 v5; // rax

  v3 = this;
  if ( a3 )
  {
    v5 = this * (unsigned __int128)a2;
    if ( a3 >= 0x40u )
      return *((_QWORD *)&v5 + 1) >> (a3 - 64);
    else
      return ((unsigned __int64)v5 >> a3) | (*((_QWORD *)&v5 + 1) << (64 - a3));
  }
  return v3;
}
