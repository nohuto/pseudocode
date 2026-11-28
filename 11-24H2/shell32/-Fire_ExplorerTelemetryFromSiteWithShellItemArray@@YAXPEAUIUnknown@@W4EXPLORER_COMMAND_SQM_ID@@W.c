/*
 * XREFs of ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801E6A34
 * Callers:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x18021D8AC (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A7580 (-OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1802AD478 (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AD870 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x1802E2B60 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x180451C84 (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x180451DE8 (-InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D1EF0 (-Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D2020 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180086DB4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800C36D8 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Fire_ExplorerTelemetryFromSiteWithShellItemArray(
        __int64 a1,
        int a2,
        __int64 a3,
        struct IShellItemArray *a4)
{
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  __int64 result; // rax
  __int64 v9; // rcx
  unsigned int v10; // [rsp+30h] [rbp-48h]
  unsigned int v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h] BYREF

  v12 = 0LL;
  v11 = 0;
  if ( a4 && (int)IShellItemArray_GetEstimatedCount(a4, &v11) >= 0 && v11 )
  {
    GetItemAt = a4->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    ((void (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(a4, 0LL, &v12);
  }
  v10 = v11;
  result = _Fire_CommandHandlerInvokeTelemetry(a2, 0, a3, 2, v12, a1, v10);
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return result;
}
