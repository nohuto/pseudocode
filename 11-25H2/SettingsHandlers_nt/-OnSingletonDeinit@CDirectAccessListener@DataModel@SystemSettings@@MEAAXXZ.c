/*
 * XREFs of ?OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ @ 0x18010EC10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x18010FED4 (-_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonDeinit(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *v2; // rdx
  void **v3; // rbx

  SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(this);
  v2 = (void *)*((_QWORD *)this + 45);
  v3 = (void **)((char *)this + 352);
  if ( v2 )
  {
    NcaNetworkClose(*v3, v2);
    *((_QWORD *)this + 45) = 0LL;
  }
  if ( *v3 )
  {
    NcaEngineClose(*v3);
    *v3 = 0LL;
  }
}
