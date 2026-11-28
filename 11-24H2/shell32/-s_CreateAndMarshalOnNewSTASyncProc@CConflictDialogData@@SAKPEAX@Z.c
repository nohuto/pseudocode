/*
 * XREFs of ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x1804A49D0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800A6AD0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Attach@?$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z @ 0x1801B23E0 (-Attach@-$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     ??0CConflictDialogData@@IEAA@XZ @ 0x18049911C (--0CConflictDialogData@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc(LPVOID a1)
{
  struct IUnknown *v2; // rax
  CConflictDialogData *v3; // rdi
  HANDLE EventW; // rax
  int Error; // ebx
  struct IUnknown *v7; // [rsp+20h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x50u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
  v2 = (struct IUnknown *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 && (v3 = CConflictDialogData::CConflictDialogData((CConflictDialogData *)v2)) != 0LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)v3 + 15) = EventW;
    if ( !EventW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_12;
    }
    v7 = 0LL;
    Error = (**(__int64 (__fastcall ***)(CConflictDialogData *, GUID *, struct IUnknown **))v3)(
              v3,
              &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
              &v7);
    if ( Error >= 0 )
      Error = CMarshaledInterface::Marshal(*(__int64 **)a1, &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566, v7, 1);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
    if ( Error >= 0 )
      ATL::CComPtr<CConflictDialogData>::Attach((__int64 *)a1 + 2, (__int64)v3);
    else
LABEL_12:
      (*(void (__fastcall **)(CConflictDialogData *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    Error = -2147024882;
  }
  **((_DWORD **)a1 + 1) = Error;
  *((_QWORD *)a1 + 1) = 0LL;
  *(_QWORD *)a1 = 0LL;
  if ( Error < 0
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x51u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      Error);
  }
  return 0LL;
}
