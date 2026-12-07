/*
 * XREFs of ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z
 * Callees:
 *     ?NegotiateSize@CMenuToolbarBase@@UEAAXXZ
 *     ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z
 *     __security_check_cookie
 */

void __fastcall CMenuStaticToolbar::v_UpdateButtons(CMenuStaticToolbar *this, int a2)
{
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    SHSetWindowBits(v4, 4294967280LL, 4096LL, 4096LL);
    v6 = 0;
    v5 = 0;
    CMenuToolbarBase::v_CalcWidth(this, &v6, &v5);
    SendMessageW(*((HWND *)this + 2), 0x43Bu, 0LL, (unsigned __int16)v6 | ((unsigned __int16)v5 << 16));
    SendMessageW(*((HWND *)this + 2), 0x421u, 0LL, 0LL);
    if ( a2 )
    {
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        CMenuToolbarBase::NegotiateSize((HWND *)this);
      }
    }
  }
}
