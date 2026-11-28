/*
 * XREFs of TestCreate @ 0x180077E40
 * Callers:
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x180154424 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ?TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180077F04 (-TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4Test.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x180077FA0 (-TipHookProcessLifecycle@@YAXXZ.c)
 *     ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ @ 0x180128A34 (-StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TestCreate(__int64 a1, unsigned int a2, unsigned __int8 a3, unsigned int a4, __int64 a5, _OWORD *a6)
{
  bool v6; // zf
  int v8; // edi
  unsigned int v10; // r14d
  PVOID v11; // rcx
  __int64 v12; // rcx

  v6 = !wil::details::g_processShutdownInProgress;
  v8 = a3;
  v10 = a1;
  *a6 = 0LL;
  if ( v6
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(a1)) )
  {
    TipHookProcessLifecycle();
    v11 = tip2::details::g_ptestExpirationTimer;
    if ( !*((_BYTE *)tip2::details::g_ptestExpirationTimer + 8) )
    {
      *((_BYTE *)tip2::details::g_ptestExpirationTimer + 8) = 1;
      tip2::details::TestExpirationTimer::StartTimer(v11);
    }
  }
  v12 = (unsigned int)(v8 - 1);
  if ( v8 == 1 )
    return tip2::details::ProcessTestManager::TestCreate(v12, v10, a2, a4, a5, a6);
  if ( v8 == 2 )
    return tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestCreate(v12, v10, a2, a4, a5, a6);
  return 0LL;
}
