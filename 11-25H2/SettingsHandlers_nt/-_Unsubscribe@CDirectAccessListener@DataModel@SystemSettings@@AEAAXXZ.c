/*
 * XREFs of ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x18010FED4
 * Callers:
 *     ?OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ @ 0x18010EC10 (-OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x18010F5B4 (-_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *v1; // rdx

  v1 = (void *)*((_QWORD *)this + 46);
  if ( v1 )
  {
    NcaStatusEventUnsubscribe(*((void **)this + 45), v1);
    *((_QWORD *)this + 46) = 0LL;
  }
}
