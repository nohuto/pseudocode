/*
 * XREFs of ?get_accState@CAccessible@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x180564160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accState(CAccessible *this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  IRecordInfo *pRecInfo; // xmm1_8
  WPARAM v6; // r8
  __int64 v7; // rcx
  char v8; // di
  int v9; // eax
  int v10; // ecx
  int v11; // edi
  char v12; // al
  LONG v13; // ecx
  __int64 v14; // rcx
  LONG v15; // edi
  __int64 *v17; // rcx
  __int64 v18; // rax
  int v19; // [rsp+30h] [rbp-40h] BYREF
  int v20; // [rsp+34h] [rbp-3Ch] BYREF
  int v21; // [rsp+38h] [rbp-38h] BYREF
  int v22; // [rsp+3Ch] [rbp-34h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v24; // [rsp+50h] [rbp-20h]

  pRecInfo = a2->pRecInfo;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v17 = (__int64 *)*((_QWORD *)this + 5);
      if ( v17 )
      {
        v18 = *v17;
        *(_OWORD *)lParam = *(_OWORD *)&a2->vt;
        *(_QWORD *)&v24 = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, LPARAM *))(v18 + 112))(v17, lParam);
      }
      break;
    case 2:
      v14 = *((_QWORD *)this + 11);
      v20 = 0;
      v21 = 0;
      v22 = 0;
      v15 = 256;
      v19 = 0;
      if ( (*(int (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v14 + 56LL))(
             v14,
             &v21,
             &v20,
             &v22,
             &v19) >= 0
        && !v19 )
      {
        v15 = 0x100000;
        if ( v20 )
        {
          v15 = 1048580;
        }
        else if ( v21 || v22 )
        {
          v15 = 1081344;
        }
      }
      a3->lVal = v15;
      goto LABEL_22;
    case 4:
      v6 = *((int *)this + 29);
      v7 = *((_QWORD *)this + 13);
      *(_OWORD *)lParam = 0LL;
      v8 = 0;
      v24 = 0LL;
      if ( (unsigned int)SendMessageW(*(HWND *)(v7 + 16), 0x417u, v6, (LPARAM)lParam) != -1 )
        v8 = lParam[1];
      v9 = SendMessageW(*(HWND *)(*((_QWORD *)this + 13) + 16LL), 0x447u, 0LL, 0LL);
      v10 = ((v8 & 4) != 0 ? 0x100000 : 1) | 0x200004;
      if ( (v8 & 6) == 0 )
        v10 = (v8 & 4) != 0 ? 0x100000 : 1;
      v11 = v10;
      if ( v9 != -1 && v9 == *((_DWORD *)this + 29) )
        v11 = v10 | 0x80;
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(
              *((_QWORD *)this + 13),
              *((unsigned int *)this + 31));
      v13 = v11 | 0x40000000;
      if ( (v12 & 8) == 0 )
        v13 = v11;
      a3->lVal = v13;
LABEL_22:
      a3->vt = 3;
      return 0LL;
  }
  return 2147614723LL;
}
