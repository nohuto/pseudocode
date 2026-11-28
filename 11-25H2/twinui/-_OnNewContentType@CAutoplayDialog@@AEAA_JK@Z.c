/*
 * XREFs of ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1801714E0
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801708F0 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180171620 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1800A4354 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1800BDD70 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     WPP_SF_DD @ 0x180172968 (WPP_SF_DD.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_OnNewContentType(CAutoplayDialog *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v5; // r8d
  struct IAutoplayContentHandler **v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 7), a2, a3, (unsigned int)a2, *((_DWORD *)this + 88));
  }
  v5 = *((_DWORD *)this + 88) | v3;
  *((_DWORD *)this + 88) = v5;
  CAutoPlayHandlerChooser::AppendID(this, 0LL, v5);
  v6 = (struct IAutoplayContentHandler **)((char *)this + 416);
  v7 = *((_QWORD *)this + 52);
  if ( v7 )
  {
    *((_DWORD *)this + 88) |= 0x100u;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
      v7,
      *((unsigned int *)this + 88),
      *((_QWORD *)this + 42));
    v8 = CAutoplayDialog::_PopulateUIFromContentHandler(this, *v6, 0);
    if ( v8 < 0 )
    {
      v9 = 916LL;
      goto LABEL_12;
    }
  }
  else if ( CoCreateInstance(
              &CLSID_AutoplayContentHandler,
              0LL,
              3u,
              &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
              (LPVOID *)this + 52) >= 0
         && (*(int (__fastcall **)(struct IAutoplayContentHandler *, _QWORD, _QWORD))(*(_QWORD *)*v6 + 24LL))(
              *v6,
              v3,
              *((_QWORD *)this + 42)) >= 0 )
  {
    v8 = CAutoplayDialog::_PopulateUIFromContentHandler(this, *v6, 0);
    if ( v8 < 0 )
    {
      v9 = 905LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  return 1LL;
}
