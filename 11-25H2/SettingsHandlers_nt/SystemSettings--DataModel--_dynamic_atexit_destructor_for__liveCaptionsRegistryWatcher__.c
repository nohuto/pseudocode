/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsRegistryWatcher__ @ 0x1802EEF90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsRegistryWatcher__()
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

  off_18041A170 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  v0 = qword_18041A268;
  if ( qword_18041A268 )
  {
    qword_18041A268 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  if ( qword_18041A248 )
  {
    CoDecrementMTAUsage(qword_18041A248);
    qword_18041A248 = 0LL;
  }
  v1 = (char *)qword_18041A238;
  qword_18041A238 = 0LL;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v1);
  DeleteCriticalSection(&stru_18041A210);
  DeleteCriticalSection(&stru_18041A1E0);
  v2 = (void *)xmmword_18041A1B0;
  if ( (_QWORD)xmmword_18041A1B0 )
  {
    v8 = (qword_18041A1C0 - xmmword_18041A1B0) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = (void *)xmmword_18041A1B0;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v8);
      v2 = Block;
    }
    operator delete(v2);
    xmmword_18041A1B0 = 0LL;
    qword_18041A1C0 = 0LL;
  }
  v3 = (_QWORD **)qword_18041A1A0;
  **((_QWORD **)qword_18041A1A0 + 1) = 0LL;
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
  operator delete(qword_18041A1A0);
  v6 = (char *)qword_18041A180;
  qword_18041A180 = 0LL;
  result = (_DWORD)v6 - 1;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v6);
  return result;
}
