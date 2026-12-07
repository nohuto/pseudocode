/*
 * XREFs of ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z
 * Callers:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z
 *     ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z
 * Callees:
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v4; // rbx
  int v5; // ecx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = (_DWORD *)((char *)this + 268);
  if ( a2 || !*v4 )
  {
    v5 = *((_DWORD *)this + 66);
    v6 = 0;
    if ( (int)GetRunningState(v5, &v6, a3, a4) >= 0 )
    {
      *v4 = 2 - (v6 != 0);
    }
  }
}
