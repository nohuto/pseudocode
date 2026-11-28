/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCallHistoryGlobalToggleSingleton__ @ 0x1802EDC60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCallHistoryGlobalToggleSingleton__()
{
  char *v0; // rcx
  void *v1; // rcx
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char *v5; // rcx
  int result; // eax
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::DataModel::g_PrivacyCallHistoryGlobalToggleSingleton = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  if ( qword_18041CC38 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(qword_18041CC38);
    qword_18041CC38 = 0LL;
  }
  if ( qword_18041CC50 )
    FreeLibrary(qword_18041CC50);
  if ( qword_18041CC28 )
  {
    CoDecrementMTAUsage(qword_18041CC28);
    qword_18041CC28 = 0LL;
  }
  v0 = (char *)qword_18041CC18;
  qword_18041CC18 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_18041CBF0);
  DeleteCriticalSection(&stru_18041CBC0);
  v1 = (void *)xmmword_18041CB90;
  if ( (_QWORD)xmmword_18041CB90 )
  {
    Block = (void *)xmmword_18041CB90;
    v7 = (qword_18041CBA0 - xmmword_18041CB90) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_18041CBA0 = 0LL;
    xmmword_18041CB90 = 0LL;
  }
  v2 = (_QWORD **)qword_18041CB80;
  **((_QWORD **)qword_18041CB80 + 1) = 0LL;
  v3 = *v2;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(qword_18041CB80);
  v5 = (char *)qword_18041CB60;
  qword_18041CB60 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
