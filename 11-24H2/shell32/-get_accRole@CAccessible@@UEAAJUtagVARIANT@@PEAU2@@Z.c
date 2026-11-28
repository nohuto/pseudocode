/*
 * XREFs of ?get_accRole@CAccessible@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x180564020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accRole(CAccessible *this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  __int128 v3; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v6; // rcx
  LONG v7; // eax
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  IRecordInfo *v12; // [rsp+40h] [rbp-30h]
  int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+54h] [rbp-1Ch] BYREF
  int v15; // [rsp+58h] [rbp-18h] BYREF
  int v16; // [rsp+5Ch] [rbp-14h] BYREF

  v3 = *(_OWORD *)&a2->vt;
  a3->vt = 3;
  pRecInfo = a2->pRecInfo;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v9 = (__int64 *)*((_QWORD *)this + 5);
      if ( v9 )
      {
        v10 = *v9;
        v11 = v3;
        v12 = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v10 + 104))(v9, &v11);
      }
      break;
    case 2:
      v6 = *((_QWORD *)this + 11);
      v14 = 0;
      v16 = 0;
      v15 = 0;
      v13 = 0;
      if ( (*(int (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v6 + 56LL))(
             v6,
             &v14,
             &v16,
             &v15,
             &v13) >= 0
        && v13 )
      {
        v7 = 22;
      }
      else
      {
        v7 = v14 != 0 ? 11 : 2;
      }
      a3->lVal = v7;
      return 0LL;
    case 4:
      a3->lVal = 12;
      return 0LL;
  }
  return 2147614723LL;
}
