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
        __int64 a3)
{
  _DWORD *v3; // rbx
  int v4; // ecx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = (_DWORD *)((char *)this + 268);
  if ( a2 || !*v3 )
  {
    v4 = *((_DWORD *)this + 66);
    v5 = 0;
    if ( (int)GetRunningState(v4, &v5, a3) >= 0 )
    {
      *v3 = 2 - (v5 != 0);
    }
  }
}
