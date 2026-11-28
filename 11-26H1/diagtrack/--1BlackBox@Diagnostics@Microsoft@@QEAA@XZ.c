/*
 * XREFs of ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E1F30
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180305BA0 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$2 @ 0x18037E1ED (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18008AF58 (-_Tidy@-$vector@ULogEntry@-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnos.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E1FB4 (--1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::~BlackBox(Microsoft::Diagnostics::BlackBox *this)
{
  Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog((Microsoft::Diagnostics::BlackBox *)((char *)this + 208));
  Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog((Microsoft::Diagnostics::BlackBox *)((char *)this + 96));
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy((__int64 *)this + 8);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy((__int64 *)this + 4);
  if ( *(_QWORD *)this )
  {
    std::_Deallocate<16>(
      *(void **)this,
      (struct std::nothrow_t *)(16 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4)));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
