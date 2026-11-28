/*
 * XREFs of ?FolderSupportsViewMode@CSelectIconSizeCommand@@AEAA_NXZ @ 0x180166638
 * Callers:
 *     ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180166560 (-GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180216FC0 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall CSelectIconSizeCommand::FolderSupportsViewMode(IUnknown **this)
{
  HRESULT v2; // eax
  int v4; // eax
  bool v5; // zf
  bool v6; // bl
  int v7; // [rsp+20h] [rbp-28h]
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  void *v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(this[1], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v2 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x350,
      (unsigned int)"shell\\shell32\\ribbonviewcommands.cpp",
      (const char *)(unsigned int)v2,
      v7);
  v9 = 0LL;
  IUnknown_QueryService((IUnknown *)ppvOut, &IID_IShellFolderViewCB, &GUID_a8e312a2_2e49_4ffc_8ef8_aeba1f727c76, &v9);
  if ( v9 )
  {
    v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 24LL))(v9);
    if ( v4 )
    {
      switch ( *((_DWORD *)this + 20) )
      {
        case 1:
        case 2:
          goto LABEL_20;
        case 3:
          v5 = (v4 & 0x10) == 0;
          goto LABEL_21;
        case 4:
          v5 = (v4 & 2) == 0;
          goto LABEL_21;
        case 5:
          goto LABEL_20;
        case 6:
          v5 = (v4 & 4) == 0;
          goto LABEL_21;
        case 7:
LABEL_20:
          v5 = (v4 & 8) == 0;
          goto LABEL_21;
        case 8:
          v5 = (v4 & 0x20) == 0;
LABEL_21:
          v6 = !v5;
LABEL_23:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
          return v6;
      }
    }
    v6 = 1;
    goto LABEL_23;
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 1;
}
