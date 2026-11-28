/*
 * XREFs of ?accDoDefaultAction@CAccessible@@UEAAJUtagVARIANT@@@Z @ 0x180562AF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::accDoDefaultAction(CAccessible *this, struct tagVARIANT *a2)
{
  __int128 v2; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  IRecordInfo *v12; // [rsp+30h] [rbp-38h]
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  IRecordInfo *v14; // [rsp+50h] [rbp-18h]

  v2 = *(_OWORD *)&a2->vt;
  pRecInfo = a2->pRecInfo;
  v4 = (*((_DWORD *)this + 32) >> 1) & 7;
  v14 = pRecInfo;
  v13 = v2;
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 2 )
        return SendMessageW(*(HWND *)(*((_QWORD *)this + 13) + 16LL), 0x45Eu, *((int *)this + 29), 320LL) == 0
             ? 0x80020003
             : 0;
    }
    else
    {
      v8 = *((_QWORD *)this + 11);
      if ( v8 )
        return (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 64LL))(v8, &v13);
    }
    return 2147614723LL;
  }
  v9 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v9 )
    return 2147614723LL;
  v10 = *v9;
  v11 = v2;
  v12 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v10 + 200))(v9, &v11);
}
