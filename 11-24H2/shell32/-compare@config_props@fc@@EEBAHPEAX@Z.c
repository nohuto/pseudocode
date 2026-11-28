/*
 * XREFs of ?compare@config_props@fc@@EEBAHPEAX@Z @ 0x180272800
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::config_props::compare(fc::config_props *this, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 2);
  v3 = a2[2];
  while ( v2 )
  {
    if ( !v3 )
      return 1LL;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, v3);
    if ( (_DWORD)result )
      return result;
    v2 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
    v3 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
  }
  return (unsigned int)-(v3 != 0);
}
