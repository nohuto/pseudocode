/*
 * XREFs of ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801728D0
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180171F50 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800B7F80 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x18016B2A0 (-SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x18016B370 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_ShowDialog(CAutoplayDialog *this)
{
  __int64 v2; // rcx
  int v3; // edi
  int v4; // ecx
  void *v5; // rcx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x12u, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  v2 = *((_QWORD *)this + 52);
  pv = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 72LL))(v2, &pv);
  if ( v3 >= 0 )
  {
    if ( !*((_DWORD *)this + 97) )
      CAutoPlayHandlerChooser::SetDetailTextContentType((LPVOID *)this, (const unsigned __int16 *)pv);
    v4 = *((_DWORD *)this + 88);
    if ( (v4 & 0x100) != 0 || v4 == 0x8000 )
    {
      *((_DWORD *)this + 82) |= 0xCu;
    }
    else if ( (v4 & 1) != 0
           || (unsigned int)SHWindowsPolicy(&POLID_DontSetAutoplayCheckbox) && !*((_DWORD *)this + 97)
           || *((_DWORD *)this + 99) )
    {
      *((_DWORD *)this + 82) |= 8u;
    }
    v5 = pv;
    *((_DWORD *)this + 74) = (*((_DWORD *)this + 82) & 8) == 0;
    CoTaskMemFree(v5);
  }
  CAutoPlayHandlerChooser::ShowBanner(this, 1);
  CAutoplayDialog::_TryShowUI(this);
  return (unsigned int)v3;
}
