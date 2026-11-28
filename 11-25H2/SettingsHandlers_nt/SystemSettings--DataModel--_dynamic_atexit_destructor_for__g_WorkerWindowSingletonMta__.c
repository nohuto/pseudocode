/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__ @ 0x1802EFB10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__()
{
  char *v0; // rcx
  char *v1; // rcx
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  char *v6; // rcx
  int result; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v0 = (char *)qword_180420C68;
  qword_180420C68 = 0LL;
  SystemSettings::DataModel::g_WorkerWindowSingletonMta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  if ( qword_180420C48 )
  {
    CoDecrementMTAUsage(qword_180420C48);
    qword_180420C48 = 0LL;
  }
  v1 = (char *)qword_180420C38;
  qword_180420C38 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_180420C10);
  DeleteCriticalSection(&stru_180420BE0);
  v2 = (void *)xmmword_180420BB0;
  if ( (_QWORD)xmmword_180420BB0 )
  {
    Block = (void *)xmmword_180420BB0;
    v8 = (qword_180420BC0 - xmmword_180420BB0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    qword_180420BC0 = 0LL;
    xmmword_180420BB0 = 0LL;
  }
  v3 = (_QWORD **)qword_180420BA0;
  **((_QWORD **)qword_180420BA0 + 1) = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  operator delete(qword_180420BA0);
  v6 = (char *)qword_180420B80;
  qword_180420B80 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
