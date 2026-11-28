/*
 * XREFs of _SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance_::_2_::_dynamic_atexit_destructor_for__s_instance__ @ 0x1802F0940
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance_::_2_::_dynamic_atexit_destructor_for__s_instance__()
{
  char *v0; // rcx
  void *v1; // rcx
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char *v5; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( qword_180432F88 )
  {
    CoDecrementMTAUsage(qword_180432F88);
    qword_180432F88 = 0LL;
  }
  v0 = (char *)qword_180432F78;
  qword_180432F78 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_180432F50);
  DeleteCriticalSection(&stru_180432F20);
  v1 = (void *)xmmword_180432EF0;
  if ( (_QWORD)xmmword_180432EF0 )
  {
    Block = (void *)xmmword_180432EF0;
    v6 = (qword_180432F00 - xmmword_180432EF0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v6);
      v1 = Block;
    }
    operator delete(v1);
    qword_180432F00 = 0LL;
    xmmword_180432EF0 = 0LL;
  }
  v2 = (_QWORD **)qword_180432EE0;
  **((_QWORD **)qword_180432EE0 + 1) = 0LL;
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
  operator delete(qword_180432EE0);
  v5 = (char *)qword_180432EC0;
  qword_180432EC0 = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
}
