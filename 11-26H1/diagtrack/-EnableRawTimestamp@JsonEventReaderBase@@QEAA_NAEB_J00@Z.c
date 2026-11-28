/*
 * XREFs of ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1801FB0EC
 * Callers:
 *     ?SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z @ 0x1802E9700 (-SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z.c)
 *     ?SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z @ 0x1802E9720 (-SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z.c)
 * Callees:
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18003EA48 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1801E21E8 (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 */

bool __fastcall JsonEventReaderBase::EnableRawTimestamp(
        JsonEventReaderBase *this,
        signed __int64 *a2,
        unsigned __int64 *a3,
        const __int64 *a4)
{
  signed __int64 v4; // rdx
  bool result; // al
  unsigned __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // r11

  v4 = *a2;
  result = 0;
  if ( v4 > 0 )
  {
    if ( v4 != *((_QWORD *)this + 1) )
    {
      *((_QWORD *)this + 1) = v4;
      utl::_ScalePrecompute((utl *)0x989680, v4, (__int64 *)this + 3, (unsigned __int64 *)this + 4);
    }
    v8 = utl::_ScaleCompute(*a3, *((_QWORD *)this + 3), *((_BYTE *)this + 32));
    v10 = v9 - v8;
    result = 1;
    *((_QWORD *)this + 2) = v10;
  }
  return result;
}
