/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__ @ 0x1802EF3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__()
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

  off_18041A9A0 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  if ( qword_18041AAA0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18041AAA0 + 16LL))(qword_18041AAA0);
  if ( qword_18041AA78 )
  {
    CoDecrementMTAUsage(qword_18041AA78);
    qword_18041AA78 = 0LL;
  }
  v0 = (char *)qword_18041AA68;
  qword_18041AA68 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_18041AA40);
  DeleteCriticalSection(&stru_18041AA10);
  v1 = (void *)xmmword_18041A9E0;
  if ( (_QWORD)xmmword_18041A9E0 )
  {
    v7 = (qword_18041A9F0 - xmmword_18041A9E0) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_18041A9E0;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    xmmword_18041A9E0 = 0LL;
    qword_18041A9F0 = 0LL;
  }
  v2 = (_QWORD **)qword_18041A9D0;
  **((_QWORD **)qword_18041A9D0 + 1) = 0LL;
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
  operator delete(qword_18041A9D0);
  v5 = (char *)qword_18041A9B0;
  qword_18041A9B0 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
