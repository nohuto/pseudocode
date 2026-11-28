/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__ @ 0x1802EFDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__()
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

  SystemSettings::DataModel::g_FindMyDeviceToggleSingleton = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  if ( qword_180421548 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(qword_180421548);
    qword_180421548 = 0LL;
  }
  if ( qword_180421538 )
  {
    CoDecrementMTAUsage(qword_180421538);
    qword_180421538 = 0LL;
  }
  v0 = (char *)qword_180421528;
  qword_180421528 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_180421500);
  DeleteCriticalSection(&stru_1804214D0);
  v1 = (void *)xmmword_1804214A0;
  if ( (_QWORD)xmmword_1804214A0 )
  {
    Block = (void *)xmmword_1804214A0;
    v7 = (qword_1804214B0 - xmmword_1804214A0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_1804214B0 = 0LL;
    xmmword_1804214A0 = 0LL;
  }
  v2 = (_QWORD **)qword_180421490;
  **((_QWORD **)qword_180421490 + 1) = 0LL;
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
  operator delete(qword_180421490);
  v5 = (char *)qword_180421470;
  qword_180421470 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
