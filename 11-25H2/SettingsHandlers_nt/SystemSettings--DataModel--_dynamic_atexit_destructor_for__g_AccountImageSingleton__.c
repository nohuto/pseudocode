/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__ @ 0x1802F0220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__()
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

  if ( qword_180420E78 )
    CoTaskMemFree(qword_180420E78);
  if ( qword_180420E68 )
  {
    CoDecrementMTAUsage(qword_180420E68);
    qword_180420E68 = 0LL;
  }
  v0 = (char *)qword_180420E58;
  qword_180420E58 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_180420E30);
  DeleteCriticalSection(&stru_180420E00);
  v1 = (void *)xmmword_180420DD0;
  if ( (_QWORD)xmmword_180420DD0 )
  {
    Block = (void *)xmmword_180420DD0;
    v7 = (qword_180420DE0 - xmmword_180420DD0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_180420DE0 = 0LL;
    xmmword_180420DD0 = 0LL;
  }
  v2 = (_QWORD **)qword_180420DC0;
  **((_QWORD **)qword_180420DC0 + 1) = 0LL;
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
  operator delete(qword_180420DC0);
  v5 = (char *)qword_180420DA0;
  qword_180420DA0 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
