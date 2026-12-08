/*
 * XREFs of ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_DD
 */

__int64 __fastcall CAutoplayDialog::_OnNewContentType(CAutoplayDialog *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v5; // r8d
  struct IAutoplayContentHandler **v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    ppv = *((_DWORD *)this + 88);
    WPP_SF_DD(WPP_GLOBAL_Control[1].Logger, a2, a3, a2, ppv);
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
        v9,
        (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  return 1LL;
}
