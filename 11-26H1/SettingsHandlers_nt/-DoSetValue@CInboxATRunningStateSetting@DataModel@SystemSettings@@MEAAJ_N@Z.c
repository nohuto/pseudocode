/*
 * XREFs of ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180091D90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z @ 0x18009231C (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18023D3BC (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATRunningStateSetting *this,
        __int64 a2)
{
  char v2; // bp
  __int64 v4; // rdx
  unsigned int v5; // esi
  char ATRunningState; // al
  int v7; // edi

  v2 = a2;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATRunningStateSetting *, __int64))(*(_QWORD *)this + 168LL))(
    this,
    a2);
  LOBYTE(v4) = v2;
  v5 = SetRunningState(*(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 264LL), v4, 0LL, 0LL);
  ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                     *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                     1);
  v7 = 5;
  while ( ATRunningState != v2 )
  {
    if ( !v7-- )
      return v5;
    Sleep(0x64u);
    ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                       *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                       1);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATRunningStateSetting *, _QWORD))(*(_QWORD *)this + 168LL))(
    this,
    0LL);
  return v5;
}
