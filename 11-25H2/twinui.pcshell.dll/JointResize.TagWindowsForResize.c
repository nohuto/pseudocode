/*
 * XREFs of ?TagWindowsForResize@JointResize@@AEAAXXZ
 * Callers:
 *     ?OnArrangedWindowResizeStarted@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIArrangedWindowResizeStartedEventArgs@3456@@Z
 * Callees:
 *     ??1JointResize@JointResizeTelemetry@@QEAA@XZ
 *     ??4JointResize@JointResizeTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TagViewWithLogoAsync@JointResize@@AEAA?AUfire_and_forget@winrt@@AEBUSecondaryViewInfo@1@W4DWMTRANSITION_TARGET@@@Z
 *     ?TagWindowsForResize@JointResize@JointResizeTelemetry@@QEAAXXZ
 *     ?TransferToCurrentThread@JointResize@JointResizeTelemetry@@QEAA?AV12@XZ
 *     ?TransferToMember@JointResize@JointResizeTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

void __fastcall JointResize::TagWindowsForResize(JointResize *this)
{
  _QWORD *v1; // rbp
  __int64 v3; // rdi
  __int64 v4; // r14
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct wil::details::IFailureCallback *v7; // rax
  int v8[4]; // [rsp+20h] [rbp-2D8h] BYREF
  volatile signed __int32 *v9[42]; // [rsp+30h] [rbp-2C8h] BYREF
  volatile signed __int32 *v10[42]; // [rsp+180h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  v1 = (_QWORD *)((char *)this + 496);
  JointResizeTelemetry::JointResize::TransferToCurrentThread(
    (__int64)this + 496,
    (struct wil::details::IFailureCallback *)v9);
  DwmpTransitionWindow(*((_QWORD *)this + 36), 1073741918LL);
  v3 = *((_QWORD *)this + 27);
  v4 = *((_QWORD *)this + 28);
  while ( v3 != v4 )
  {
    switch ( *(_DWORD *)(v3 + 8) )
    {
      case 0xA:
        v5 = *(_BYTE *)(v3 + 40) != 0 ? 96 : 99;
        break;
      case 0xB:
        v5 = *(_BYTE *)(v3 + 40) != 0 ? 95 : 100;
        break;
      case 0xC:
        v5 = *(_BYTE *)(v3 + 40) != 0 ? 98 : 101;
        break;
      case 0xF:
        v5 = *(_BYTE *)(v3 + 40) != 0 ? 97 : 102;
        break;
      default:
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          594LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)0x80070057LL,
          v8[0]);
    }
    v6 = v5;
    LODWORD(v6) = v5 | 0x40000000;
    DwmpTransitionWindow(*(_QWORD *)(v3 + 16), v6);
    JointResize::TagViewWithLogoAsync((__int64)this, v8, v3, v5);
    v3 += 96LL;
  }
  JointResizeTelemetry::JointResize::TagWindowsForResize((JointResizeTelemetry::JointResize *)v9);
  v7 = JointResizeTelemetry::JointResize::TransferToMember((__int64)v9, (struct wil::details::IFailureCallback *)v10);
  JointResizeTelemetry::JointResize::operator=(v1, (__int64)v7);
  JointResizeTelemetry::JointResize::~JointResize(v10);
  JointResizeTelemetry::JointResize::~JointResize(v9);
}
