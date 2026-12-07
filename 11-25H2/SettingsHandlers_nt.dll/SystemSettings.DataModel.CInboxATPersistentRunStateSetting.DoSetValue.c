/*
 * XREFs of ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z
 *     ?GetInstance@ATRunningStateSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATPersistentRunStateSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATPersistentRunStateSetting *this,
        __int64 a2)
{
  int v3; // esi
  int v4; // edi
  int v5; // ebp
  __int64 v6; // r8
  __int64 v7; // r9
  char ATRunningState; // al
  int v9; // edi
  __int64 v11; // r8
  __int64 v12; // r9
  struct SystemSettings::DataModel::ATRunningStateSingletonHelper *Instance; // rax
  unsigned int *v15; // [rsp+40h] [rbp+8h] BYREF
  int v16; // [rsp+48h] [rbp+10h] BYREF

  v3 = (unsigned __int8)a2;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATPersistentRunStateSetting *, __int64))(*(_QWORD *)this
                                                                                                  + 168LL))(
    this,
    a2);
  v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 264LL);
  v5 = SetRunningState(v4, v3, 0LL, 0);
  if ( v5 >= 0 )
  {
    v5 = SetInboxATAutoStart(v4, v3);
  }
  ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                     *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                     1,
                     v6,
                     v7);
  v9 = 5;
  while ( ATRunningState != (_BYTE)v3 )
  {
    if ( !v9-- )
    {
      goto LABEL_8;
    }
    Sleep(0x64u);
    ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                       *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                       1,
                       v11,
                       v12);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATPersistentRunStateSetting *, _QWORD))(*(_QWORD *)this
                                                                                                 + 168LL))(
    this,
    0LL);
LABEL_8:
  Instance = SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance();
  v16 = 0;
  v15 = (unsigned int *)&v16;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
    (unsigned __int64)Instance,
    &v15);
  return (unsigned int)v5;
}
