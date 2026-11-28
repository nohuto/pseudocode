/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x1802E5A70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
{
  unsigned __int64 v0; // rbx
  char *v1; // rcx
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  char *v6; // rcx
  int result; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( qword_18041C808 )
  {
    CoTaskMemFree(qword_18041C808);
    qword_18041C808 = 0LL;
  }
  xmmword_18041C810 = 0LL;
  v0 = 0LL;
  if ( *(&xmmword_18041C7E0 + 1) )
  {
    do
      CoTaskMemFree(*((LPVOID *)xmmword_18041C7E0 + v0++));
    while ( v0 < (unsigned __int64)*(&xmmword_18041C7E0 + 1) );
  }
  if ( xmmword_18041C7E0 )
  {
    CoTaskMemFree(xmmword_18041C7E0);
    xmmword_18041C7E0 = 0LL;
  }
  *(&xmmword_18041C7E0 + 1) = 0LL;
  *((_QWORD *)&xmmword_18041C7F0 + 1) = 0LL;
  if ( xmmword_18041C7B0 )
  {
    CoTaskMemFree(xmmword_18041C7B0);
    xmmword_18041C7B0 = 0LL;
  }
  *(&xmmword_18041C7B0 + 1) = 0LL;
  qword_18041C7C0 = 0LL;
  if ( qword_18041C798 )
  {
    CoDecrementMTAUsage(qword_18041C798);
    qword_18041C798 = 0LL;
  }
  v1 = (char *)qword_18041C788;
  qword_18041C788 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_18041C760);
  DeleteCriticalSection(&stru_18041C730);
  v2 = (void *)xmmword_18041C700;
  if ( (_QWORD)xmmword_18041C700 )
  {
    Block = (void *)xmmword_18041C700;
    v8 = (qword_18041C710 - xmmword_18041C700) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    qword_18041C710 = 0LL;
    xmmword_18041C700 = 0LL;
  }
  v3 = (_QWORD **)qword_18041C6F0;
  **((_QWORD **)qword_18041C6F0 + 1) = 0LL;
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
  operator delete(qword_18041C6F0);
  v6 = (char *)qword_18041C6D0;
  qword_18041C6D0 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
