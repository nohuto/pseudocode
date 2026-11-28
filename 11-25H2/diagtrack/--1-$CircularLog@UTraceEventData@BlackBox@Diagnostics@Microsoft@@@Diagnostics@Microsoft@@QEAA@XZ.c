/*
 * XREFs of ??1?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014C0C0
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$25 @ 0x180366EA7 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$26 @ 0x180366EBD (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$26.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::~CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
