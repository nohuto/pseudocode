/*
 * XREFs of ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180573B40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x1805725C4 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805740A0 (-get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CAccessible::get_accDescription(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  IRecordInfo *pRecInfo; // xmm1_8
  unsigned __int16 *v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  struct tagVARIANT v9; // [rsp+20h] [rbp-108h] BYREF
  WCHAR Buffer[104]; // [rsp+40h] [rbp-E8h] BYREF

  *a3 = 0LL;
  pRecInfo = a2->pRecInfo;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v7 = (__int64 *)*((_QWORD *)this + 5);
      if ( v7 )
      {
        v8 = *v7;
        *(_OWORD *)&v9.vt = *(_OWORD *)&a2->vt;
        v9.pRecInfo = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *))(v8 + 96))(v7, &v9);
      }
      break;
    case 2:
      if ( (int)CAccessible::_GetAccName(this, a3) < 0 )
      {
        LoadStringW(g_hinst, 0x3236u, Buffer, 100);
        v6 = SysAllocString(Buffer);
        *a3 = v6;
        if ( !v6 )
          return -2147024882;
      }
      break;
    case 4:
      *(_OWORD *)&v9.vt = *(_OWORD *)&a2->vt;
      v9.pRecInfo = pRecInfo;
      return CAccessible::get_accName(this, &v9, a3);
  }
  return -2147352573;
}
