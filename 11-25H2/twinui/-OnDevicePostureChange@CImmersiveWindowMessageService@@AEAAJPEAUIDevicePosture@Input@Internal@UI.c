/*
 * XREFs of ?OnDevicePostureChange@CImmersiveWindowMessageService@@AEAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@3456@@Z @ 0x180365810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$OnDevicePostureChange@AEB_N@WindowMessageServiceTelemetry@@SAXAEB_N@Z @ 0x1803654DC (--$OnDevicePostureChange@AEB_N@WindowMessageServiceTelemetry@@SAXAEB_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::OnDevicePostureChange(
        CImmersiveWindowMessageService *this,
        struct Windows::UI::Internal::Input::IDevicePosture *a2,
        struct Windows::UI::Internal::Input::IDevicePostureChangedArgs *a3)
{
  __int64 v3; // rax
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool Buffer; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a3;
  v9 = 0;
  (*(void (__fastcall **)(struct Windows::UI::Internal::Input::IDevicePostureChangedArgs *, int *))(v3 + 48))(a3, &v9);
  Buffer = v9 == 1;
  WindowMessageServiceTelemetry::OnDevicePostureChange<bool const &>((char *)&Buffer);
  v4 = RtlPublishWnfStateData(WNF_TMCN_ISTABLETPOSTURE, 0LL, &Buffer, 1u, 0LL);
  v5 = v4 | 0x10000000;
  if ( v4 >= 0 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"UserInteractionMode");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29C,
      (__int64)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
      (const char *)v5);
    return v5;
  }
}
