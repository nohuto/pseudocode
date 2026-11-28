/*
 * XREFs of ?_OnSecureTeardownTimerFired@CServiceModule@@IEAAXXZ @ 0x180028880
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x180027970 (-_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z.c)
 *     ?count@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEBA_KAEBK@Z @ 0x18002B638 (-count@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEBA_KAEBK@Z.c)
 */

void __fastcall CServiceModule::_OnSecureTeardownTimerFired(CServiceModule *this)
{
  __int64 i; // rdi
  __int64 v3; // r10
  __int64 v4; // r10
  unsigned int v5; // r11d

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 75); i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 36) + 8 * i);
    if ( v3 && *(_BYTE *)(v3 + 24) )
    {
      if ( std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::count((char *)this + 760)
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
