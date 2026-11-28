/*
 * XREFs of ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x18053CE70
 * Callers:
 *     ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x1802E5640 (-OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x1801D3B60 (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18053D660 (McTemplateU0z_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWordWheel::OnSearchTextNotify(__int64 a1, const WCHAR *a2, __int64 a3, char a4)
{
  int v8; // ebx
  const WCHAR *v9; // r8
  bool v10; // zf
  __int64 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 *v15; // r15
  __int64 v16; // rax
  const WCHAR *v17; // r8
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-10h] BYREF

  v8 = 0;
  if ( (a4 & 0xB) == 0 )
    goto LABEL_24;
  v9 = *(const WCHAR **)(a1 + 24);
  if ( v9 )
    v10 = CompareStringOrdinal(a2, -1, v9, -1, 0) == 2;
  else
    v10 = *a2 == 0;
  if ( v10 && (a4 & 8) == 0 )
    return (unsigned int)-2147467259;
  v11 = (__int64 *)(a1 + 8);
  if ( (a4 & 1) != 0 )
  {
    v12 = *v11;
    ppvOut = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, void **))(v12 + 24))(
           a1 + 8,
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EventWriteTransfer(v13, &ShellTraceId_WordWheel_UserKeypress_ChangeNotify_Info, a2);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
  v14 = *v11;
  v22 = 0LL;
  v15 = (__int64 *)(a1 + 8);
  if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(v14 + 24))(
         a1 + 8,
         &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
         &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
         &v22) >= 0 )
  {
    punk = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v22 + 104LL))(
           v22,
           &GUID_00020400_0000_0000_c000_000000000046,
           &punk) >= 0 )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        phwnd = 0LL;
        if ( IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd) >= 0 )
        {
          PostMessageW(phwnd, 0x420u, 0LL, 0LL);
          v15 = (__int64 *)(a1 + 8);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  }
  v16 = *v15;
  v21 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(v16 + 24))(
         a1 + 8,
         &IID_IFolderView,
         &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
         &v21);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64))(*(_QWORD *)v21 + 32LL))(v21, a2, a3);
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(&v21);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
  if ( v8 >= 0 )
  {
LABEL_24:
    if ( (a4 & 4) != 0 )
    {
      v17 = *(const WCHAR **)(a1 + 24);
      if ( v17 && CompareStringOrdinal(a2, -1, v17, -1, 0) == 2 )
        *(_DWORD *)(a1 + 44) = 1;
    }
    else
    {
      if ( (a4 & 8) != 0 )
      {
        *(_DWORD *)(a1 + 44) = 1;
        Str_SetPtrW((LPWSTR *)(a1 + 32), 0LL);
      }
      return !Str_SetPtrW((LPWSTR *)(a1 + 24), a2) ? 0x8007000E : 0;
    }
  }
  return (unsigned int)v8;
}
