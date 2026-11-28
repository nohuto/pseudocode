/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__ @ 0x1802EF9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__()
{
  __int64 v0; // rcx
  char *v1; // rcx
  void *v2; // rcx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  char *v6; // rcx
  int result; // eax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v0 = *(_QWORD *)&stru_180421338.Data1;
  if ( *(_QWORD *)&stru_180421338.Data1 )
  {
    *(_QWORD *)&stru_180421338.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  if ( qword_180421328 )
  {
    CoDecrementMTAUsage(qword_180421328);
    qword_180421328 = 0LL;
  }
  v1 = (char *)qword_180421318;
  qword_180421318 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_1804212F0);
  DeleteCriticalSection(&stru_1804212C0);
  v2 = (void *)xmmword_180421290;
  if ( (_QWORD)xmmword_180421290 )
  {
    v8 = (qword_1804212A0 - xmmword_180421290) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_180421290;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    xmmword_180421290 = 0LL;
    qword_1804212A0 = 0LL;
  }
  v3 = (_QWORD **)qword_180421280;
  **((_QWORD **)qword_180421280 + 1) = 0LL;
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
  operator delete(qword_180421280);
  v6 = (char *)qword_180421260;
  qword_180421260 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
