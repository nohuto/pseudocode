/*
 * XREFs of _dynamic_atexit_destructor_for__g_InputMethodsData__ @ 0x1802E5870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180124BCC (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180124C40 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

int dynamic_atexit_destructor_for__g_InputMethodsData__()
{
  HMODULE *v0; // rcx
  CSelectedInputMethodsData *v1; // rcx
  char *v2; // rcx
  void *v3; // rcx
  _QWORD **v4; // rcx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  char *v7; // rcx
  int result; // eax
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  *(&pv + 1) = 0LL;
  qword_18041E1D0 = 0LL;
  if ( qword_18041E1A8 )
  {
    CoTaskMemFree(qword_18041E1A8);
    qword_18041E1A8 = 0LL;
  }
  v0 = (HMODULE *)*(&xmmword_18041E180 + 1);
  xmmword_18041E1B0 = 0LL;
  *(&xmmword_18041E180 + 1) = 0LL;
  if ( v0 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v0);
  v1 = xmmword_18041E180;
  xmmword_18041E180 = 0LL;
  if ( v1 )
    CSelectedInputMethodsData::`scalar deleting destructor'(v1);
  if ( lpString1 )
  {
    CoTaskMemFree((LPVOID)lpString1);
    lpString1 = 0LL;
  }
  xmmword_18041E170 = 0LL;
  if ( qword_18041E158 )
  {
    CoDecrementMTAUsage(qword_18041E158);
    qword_18041E158 = 0LL;
  }
  v2 = (char *)qword_18041E148;
  qword_18041E148 = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  DeleteCriticalSection(&stru_18041E120);
  DeleteCriticalSection(&stru_18041E0F0);
  v3 = (void *)xmmword_18041E0C0;
  if ( (_QWORD)xmmword_18041E0C0 )
  {
    Block = (void *)xmmword_18041E0C0;
    v9 = (qword_18041E0D0 - xmmword_18041E0C0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v9 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v9);
      v3 = Block;
    }
    operator delete(v3);
    qword_18041E0D0 = 0LL;
    xmmword_18041E0C0 = 0LL;
  }
  v4 = (_QWORD **)qword_18041E0B0;
  **((_QWORD **)qword_18041E0B0 + 1) = 0LL;
  v5 = *v4;
  if ( v5 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  operator delete(qword_18041E0B0);
  v7 = (char *)qword_18041E090;
  qword_18041E090 = 0LL;
  result = (_DWORD)v7 - 1;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v7);
  return result;
}
