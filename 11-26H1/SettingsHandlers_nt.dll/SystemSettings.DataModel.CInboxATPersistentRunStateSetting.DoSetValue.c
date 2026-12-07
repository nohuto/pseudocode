/*
 * XREFs of ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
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
  char ATRunningState; // al
  int v8; // edi
  __int64 v10; // r8
  struct SystemSettings::DataModel::ATRunningStateSingletonHelper *Instance; // rax
  unsigned int *v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+48h] [rbp+10h] BYREF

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
                     v6);
  v8 = 5;
  while ( ATRunningState != (_BYTE)v3 )
  {
    if ( !v8-- )
    {
      goto LABEL_8;
    }
    Sleep(0x64u);
    ATRunningState = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
                       *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 32LL),
                       1,
                       v10);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATPersistentRunStateSetting *, _QWORD))(*(_QWORD *)this
                                                                                                 + 168LL))(
    this,
    0LL);
LABEL_8:
  Instance = SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance();
  v14 = 0;
  v13 = (unsigned int *)&v14;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)Instance,
    &v13);
  return (unsigned int)v5;
}
