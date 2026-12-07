/*
 * XREFs of ?_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AEAAHI_K_JPEA_J@Z
 * Callers:
 *     ?s_CCSysLinkNotifyHandler@CPrepareDiscDialog@@CAHI_K_JPEA_JPEAX@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPrepareDiscDialog::_CCSysLinkNotifyHandler(
        CPrepareDiscDialog *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( !a4 || a2 != 78 || *(_DWORD *)(a4 + 16) != -4 && *(_DWORD *)(a4 + 16) != -2 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)a4 == *((_QWORD *)this + 12) )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_HxHelpPane, 0LL, 0x17u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &ppv) >= 0 )
    {
      SHFireHelpEntryDataPoint((char *)L"DISC_BURN_WHICH_DISC_FORMAT");
      (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
        ppv,
        L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  }
  return 1LL;
}
