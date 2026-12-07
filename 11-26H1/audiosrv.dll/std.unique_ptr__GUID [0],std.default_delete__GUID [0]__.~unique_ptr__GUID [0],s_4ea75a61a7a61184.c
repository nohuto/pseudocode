/*
 * XREFs of ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?GetDiscoveredEffects@CAudioStream@@AEAAJAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z
 *     ?PublishAudioEffects@CAudioStream@@AEAAXXZ
 *     _CAudioStream::GetDiscoveredEffects_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall std::unique_ptr<_GUID [0]>::~unique_ptr<_GUID [0]>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
