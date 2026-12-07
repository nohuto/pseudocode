/*
 * XREFs of DelMRUString
 * Callers:
 *     ?ClearMRU@CACLMRU@@UEAAJXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DelMRUString(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180742A40;
  if ( qword_180742A40 == -1 )
  {
    GetProcFromComCtl32(&qword_180742A40, (const CHAR *)0x9C);
    v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180742A40;
  }
  if ( v2 )
  {
    return v2(a1, a2);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
