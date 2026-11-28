/*
 * XREFs of ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5F64
 * Callers:
 *     ?OnSingletonInit@CDirectAccessListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800B4CB0 (-OnSingletonInit@CDirectAccessListener@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800B5664 (-_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall SystemSettings::DataModel::CDirectAccessListener::_Subscribe(void **this)
{
  signed int result; // eax

  result = NcaStatusEventSubscribe(
             this[45],
             (void (*)(void *, const struct NCA_STATUS_EVENT_ *))SystemSettings::DataModel::CDirectAccessListener::s_OnNCAEvent,
             this,
             this + 46);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
