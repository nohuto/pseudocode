/*
 * XREFs of _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__ @ 0x1802E5C70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180124BCC (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180124C40 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

int dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__()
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

  if ( xmmword_18041DA30 )
  {
    CoTaskMemFree(xmmword_18041DA30);
    xmmword_18041DA30 = 0LL;
  }
  *(&xmmword_18041DA30 + 1) = 0LL;
  qword_18041DA40 = 0LL;
  if ( qword_18041DA18 )
  {
    CoTaskMemFree(qword_18041DA18);
    qword_18041DA18 = 0LL;
  }
  xmmword_18041DA20 = 0LL;
  if ( hLibModule )
    FreeLibrary(hLibModule);
  if ( *(&xmmword_18041D9F0 + 1) )
    CSupportedInputMethodsData::`scalar deleting destructor'((HMODULE *)*(&xmmword_18041D9F0 + 1));
  if ( xmmword_18041D9F0 )
    CSelectedInputMethodsData::`scalar deleting destructor'(xmmword_18041D9F0);
  if ( qword_18041D9D8 )
  {
    CoTaskMemFree(qword_18041D9D8);
    qword_18041D9D8 = 0LL;
  }
  xmmword_18041D9E0 = 0LL;
  if ( qword_18041D9C8 )
  {
    CoDecrementMTAUsage(qword_18041D9C8);
    qword_18041D9C8 = 0LL;
  }
  v0 = (char *)qword_18041D9B8;
  qword_18041D9B8 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_18041D990);
  DeleteCriticalSection(&stru_18041D960);
  v1 = (void *)xmmword_18041D930;
  if ( (_QWORD)xmmword_18041D930 )
  {
    Block = (void *)xmmword_18041D930;
    v7 = (qword_18041D940 - xmmword_18041D930) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_18041D940 = 0LL;
    xmmword_18041D930 = 0LL;
  }
  v2 = (_QWORD **)qword_18041D920;
  **((_QWORD **)qword_18041D920 + 1) = 0LL;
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
  operator delete(qword_18041D920);
  v5 = (char *)qword_18041D900;
  qword_18041D900 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
