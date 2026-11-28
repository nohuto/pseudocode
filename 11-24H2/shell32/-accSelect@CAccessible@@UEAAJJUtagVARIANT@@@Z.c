/*
 * XREFs of ?accSelect@CAccessible@@UEAAJJUtagVARIANT@@@Z @ 0x1805631D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::accSelect(CAccessible *this, __int64 a2, struct tagVARIANT *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+30h] [rbp-18h]

  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
    return 2147614723LL;
  v3 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v3 )
    return 2147614723LL;
  v4 = *v3;
  pRecInfo = a3->pRecInfo;
  v7 = *(_OWORD *)&a3->vt;
  v8 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *))(v4 + 168))(v3, a2, &v7);
}
