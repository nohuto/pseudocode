/*
 * XREFs of ?SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@LiveCaptionsQuickAction@DataModel@SystemSettings@@AEAAXXZ
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 */

__int64 __fastcall SystemSettings::DataModel::LiveCaptionsQuickAction::SetValue(
        SystemSettings::DataModel::LiveCaptionsQuickAction *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 v3; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this, a2, a3);
  SystemSettings::DataModel::LiveCaptionsQuickAction::EnsureInitialized(this, v5, v6);
  try
  {
    if ( v3 != *((_BYTE *)this + 248) )
    {
      SetRunningState(*(_DWORD *)(*((_QWORD *)this + 30) + 264LL), v3, 0LL, 0);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9AA,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
                           v7);
  }
  return result;
}
