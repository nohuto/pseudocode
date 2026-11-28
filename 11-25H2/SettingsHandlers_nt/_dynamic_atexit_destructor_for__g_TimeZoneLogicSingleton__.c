/*
 * XREFs of _dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__ @ 0x1802EC980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__()
{
  _QWORD *v0; // rax
  unsigned __int64 v1; // rbx
  void *v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  _QWORD **v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  char *v8; // rcx
  int result; // eax
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_18041DE08 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  DeleteCriticalSection(&stru_18041DF58);
  v0 = xmmword_18041DF30;
  if ( xmmword_18041DF30 )
  {
    v1 = 0LL;
    if ( *(&xmmword_18041DF30 + 1) )
    {
      do
      {
        v2 = (void *)v0[v1];
        v0[v1] = 0LL;
        operator delete(v2);
        v0 = xmmword_18041DF30;
        ++v1;
      }
      while ( v1 < (unsigned __int64)*(&xmmword_18041DF30 + 1) );
    }
    CoTaskMemFree(v0);
    xmmword_18041DF30 = 0LL;
  }
  *(&xmmword_18041DF30 + 1) = 0LL;
  *((_QWORD *)&xmmword_18041DF40 + 1) = 0LL;
  if ( qword_18041DDF8 )
  {
    CoDecrementMTAUsage(qword_18041DDF8);
    qword_18041DDF8 = 0LL;
  }
  v3 = (char *)qword_18041DDE8;
  qword_18041DDE8 = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  DeleteCriticalSection(&stru_18041DDC0);
  DeleteCriticalSection(&stru_18041DD90);
  v4 = (void *)xmmword_18041DD60;
  if ( (_QWORD)xmmword_18041DD60 )
  {
    Block = (void *)xmmword_18041DD60;
    v10 = (qword_18041DD70 - xmmword_18041DD60) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v4 = Block;
    }
    operator delete(v4);
    qword_18041DD70 = 0LL;
    xmmword_18041DD60 = 0LL;
  }
  v5 = (_QWORD **)qword_18041DD50;
  **((_QWORD **)qword_18041DD50 + 1) = 0LL;
  v6 = *v5;
  if ( v6 )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  operator delete(qword_18041DD50);
  v8 = (char *)qword_18041DD30;
  qword_18041DD30 = 0LL;
  result = (_DWORD)v8 - 1;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v8);
  return result;
}
