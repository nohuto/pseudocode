/*
 * XREFs of ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18045DCC4
 * Callers:
 *     ?Execute@CDiscImageMountVerb@@UEAAJXZ @ 0x18045CE60 (-Execute@CDiscImageMountVerb@@UEAAJXZ.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18045DC20 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801458E0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180161670 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x18026CA5C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802AA554 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDiscImageMountVerb::InvokeCommand(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        __int64 a3)
{
  int v5; // edi
  __int64 v6; // r8
  void *v7; // rcx
  LPSTREAM *v8; // rbx
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-28h] BYREF
  LPSTREAM *ppStm[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DiscImage_MountVerb_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppStm);
  pUnk = 0LL;
  v5 = SHCopyItemArrayConvertLinksToTargets(a2, *((_QWORD *)this + 1), a3, 3u, (struct IShellItemArray **)&pUnk);
  if ( v5 >= 0 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(*((_QWORD *)this + 1), 0x3C80u, v6, (struct IShellItemArray *)pUnk);
    ppStm[0] = 0LL;
    v5 = CTLocalAllocPolicy::Alloc(v7, 64, 0x10uLL, (void **)ppStm);
    if ( v5 >= 0 )
    {
      v8 = ppStm[0];
      IUnknown_GetParentWindow(*((struct IUnknown **)this + 1), (HWND *)ppStm[0] + 1);
      v5 = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, v8);
      if ( v5 >= 0 )
      {
        if ( SHCreateThread(MountThreadProc, v8, 0xCu, 0LL) )
          v8 = 0LL;
        else
          SafeReleaseMarshalInterface(v8);
      }
      LocalFree(v8);
    }
  }
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x562,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v5);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
  return 0LL;
}
