/*
 * XREFs of _dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__ @ 0x1802EF6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__()
{
  void *v0; // rcx
  char *v1; // rcx
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  char *v6; // rcx
  int result; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v0 = qword_18041E078;
  qword_18041E078 = 0LL;
  g_JapaneseIMELogicSingleton = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  if ( v0 )
    operator delete(v0);
  if ( qword_18041E068 )
  {
    CoDecrementMTAUsage(qword_18041E068);
    qword_18041E068 = 0LL;
  }
  v1 = (char *)qword_18041E058;
  qword_18041E058 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_18041E030);
  DeleteCriticalSection(&stru_18041E000);
  v2 = (void *)xmmword_18041DFD0;
  if ( (_QWORD)xmmword_18041DFD0 )
  {
    Block = (void *)xmmword_18041DFD0;
    v8 = (qword_18041DFE0 - xmmword_18041DFD0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    qword_18041DFE0 = 0LL;
    xmmword_18041DFD0 = 0LL;
  }
  v3 = (_QWORD **)qword_18041DFC0;
  **((_QWORD **)qword_18041DFC0 + 1) = 0LL;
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
  operator delete(qword_18041DFC0);
  v6 = (char *)qword_18041DFA0;
  qword_18041DFA0 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
