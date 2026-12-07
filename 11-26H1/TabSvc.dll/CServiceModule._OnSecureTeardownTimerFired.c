/*
 * XREFs of ?_OnSecureTeardownTimerFired@CServiceModule@@IEAAXXZ
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 *     ?count@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEBA_KAEBK@Z
 */

void __fastcall CServiceModule::_OnSecureTeardownTimerFired(CServiceModule *this)
{
  __int64 i; // rdi
  __int64 v3; // r10
  __int64 v4; // r10
  int v5; // r11d
  int v6; // [rsp+30h] [rbp+8h] BYREF

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 75); i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 36) + 8 * i);
    if ( v3 && *(_BYTE *)(v3 + 24) )
    {
      v6 = *(_DWORD *)(v3 + 12);
      if ( std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::count(
             (__int64 *)this + 95,
             &v6)
        || *(_DWORD *)(v4 + 20) == 1
        || *(_DWORD *)(v4 + 20) == 3 )
      {
        *(_BYTE *)(v4 + 24) = 0;
      }
      else
      {
        CServiceModule::_ExecuteSecureTeardown(this, (struct CPenSession *)v4, v5);
      }
    }
  }
}
