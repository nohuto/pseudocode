/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ScreenTintRegistryWatcher__ @ 0x1802EE410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ScreenTintRegistryWatcher__()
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

  qword_18042E3A0 = (__int64)&SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  v0 = qword_18042E498;
  if ( qword_18042E498 )
  {
    qword_18042E498 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  if ( qword_18042E478 )
  {
    CoDecrementMTAUsage(qword_18042E478);
    qword_18042E478 = 0LL;
  }
  v1 = (char *)qword_18042E468;
  qword_18042E468 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_18042E440);
  DeleteCriticalSection(&stru_18042E410);
  v2 = (void *)xmmword_18042E3E0;
  if ( (_QWORD)xmmword_18042E3E0 )
  {
    v8 = (qword_18042E3F0 - xmmword_18042E3E0) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_18042E3E0;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    xmmword_18042E3E0 = 0LL;
    qword_18042E3F0 = 0LL;
  }
  v3 = (_QWORD **)qword_18042E3D0;
  **((_QWORD **)qword_18042E3D0 + 1) = 0LL;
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
  operator delete(qword_18042E3D0);
  v6 = (char *)qword_18042E3B0;
  qword_18042E3B0 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
