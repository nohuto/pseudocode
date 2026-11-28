/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_StickyKeyHelper__ @ 0x1802ED000
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A37F4 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_StickyKeyHelper__()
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

  off_18041B4E0 = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_18041B500 = (__int64)&SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  if ( (_BYTE)word_18041B5F8 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
      qword_18041B5F0,
      (RTL_SRWLOCK *)&off_18041B4E0);
  if ( qword_18041B5D8 )
  {
    CoDecrementMTAUsage(qword_18041B5D8);
    qword_18041B5D8 = 0LL;
  }
  v0 = (char *)qword_18041B5C8;
  qword_18041B5C8 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_18041B5A0);
  DeleteCriticalSection(&stru_18041B570);
  v1 = (void *)xmmword_18041B540;
  if ( (_QWORD)xmmword_18041B540 )
  {
    v7 = 8 * ((qword_18041B550 - (__int64)xmmword_18041B540) >> 3);
    Block = (void *)xmmword_18041B540;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    xmmword_18041B540 = 0LL;
    qword_18041B550 = 0LL;
  }
  v2 = (_QWORD **)qword_18041B530;
  **((_QWORD **)qword_18041B530 + 1) = 0LL;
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
  operator delete(qword_18041B530);
  v5 = (char *)qword_18041B510;
  qword_18041B510 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
