/*
 * XREFs of ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z
 *     ?OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  if ( *((_QWORD *)this + 46) )
  {
    NcaStatusEventUnsubscribe(*((_QWORD *)this + 45));
    *((_QWORD *)this + 46) = 0LL;
  }
}
