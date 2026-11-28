/*
 * XREFs of ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x1805802EC
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18014D6E0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x180131298 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CMenuStaticToolbar::_OnGetDispInfo(CMenuStaticToolbar *this, struct tagNMHDR *a2)
{
  int hwndFrom_high; // edx
  int v4; // eax
  UINT v5; // ecx
  HWND hwndFrom; // rax
  __int64 v7[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( ((__int64)a2[1].hwndFrom & 1) != 0 )
  {
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      hwndFrom_high = HIDWORD(a2[1].hwndFrom);
      *(_OWORD *)v7 = 0LL;
      LODWORD(v7[0]) = 4;
      v4 = CMenuStaticToolbar::CallCB(this, hwndFrom_high, 5u, 0LL, (__int64)v7);
      v5 = -1;
      if ( !v4 )
        v5 = HIDWORD(v7[1]);
      a2[1].code = v5;
    }
    else
    {
      a2[1].code = -1;
    }
  }
  if ( ((__int64)a2[1].hwndFrom & 2) != 0 )
  {
    hwndFrom = a2[2].hwndFrom;
    if ( hwndFrom )
      *(_WORD *)hwndFrom = 0;
  }
  LODWORD(a2[1].hwndFrom) |= 0x10000000u;
}
