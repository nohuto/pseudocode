/*
 * XREFs of ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18003C4F0
 * Callers:
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z @ 0x1800F00FC (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z.c)
 *     ?HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800F0C90 (-HandleNotification@CInBoxATStateWatcher@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x180292A30 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        char a2)
{
  _DWORD *v2; // rbx
  __int64 v3; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = (_DWORD *)((char *)this + 268);
  if ( a2 || !*v2 )
  {
    v3 = *((unsigned int *)this + 66);
    v4 = 0;
    if ( (int)GetRunningState(v3, &v4) >= 0 )
      *v2 = 2 - (v4 != 0);
  }
}
