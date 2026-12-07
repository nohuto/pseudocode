/*
 * XREFs of ?GetForegroundAppRect@ViewRectHelper@KeyboardHosting@@SAJAEAURect@Foundation@Windows@@@Z
 * Callers:
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?UpdateMonitorInfoInternal@MonitorInformation@KeyboardHosting@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::ViewRectHelper::GetForegroundAppRect(struct Windows::Foundation::Rect *a1)
{
  HWND ForegroundWindow; // rax
  const char *v3; // r9
  HMONITOR v4; // rdi
  int v5; // edi
  float top; // xmm4_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  float left; // xmm5_4
  tagRECT Rect; // [rsp+20h] [rbp-29h] BYREF
  RTL_SRWLOCK SRWLock; // [rsp+30h] [rbp-19h] BYREF
  HMONITOR v13; // [rsp+38h] [rbp-11h]
  int v14; // [rsp+40h] [rbp-9h]
  __int128 v15; // [rsp+44h] [rbp-5h]
  __int128 v16; // [rsp+54h] [rbp+Bh]
  __int128 v17; // [rsp+64h] [rbp+1Bh]
  __int128 v18; // [rsp+74h] [rbp+2Bh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *(_OWORD *)a1 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow )
  {
    return 0LL;
  }
  Rect = 0LL;
  if ( !GetWindowRect(ForegroundWindow, &Rect) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x20,
             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewrecthelper.cpp",
             v3);
  }
  v4 = MonitorFromRect(&Rect, 2u);
  if ( v4 )
  {
    v14 = 100;
    v13 = 0LL;
    SRWLock.Ptr = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    AcquireSRWLockExclusive(&SRWLock);
    v13 = v4;
    KeyboardHosting::MonitorInformation::UpdateMonitorInfoInternal((KeyboardHosting::MonitorInformation *)&SRWLock);
    ReleaseSRWLockExclusive(&SRWLock);
    AcquireSRWLockShared(&SRWLock);
    v5 = v14;
    ReleaseSRWLockShared(&SRWLock);
    top = (float)Rect.top;
    v7 = (float)(Rect.right - Rect.left);
    v8 = (float)(Rect.bottom - Rect.top);
    left = (float)Rect.left;
    if ( v5 )
    {
      left = (float)(left * 100.0) / (float)v5;
      top = (float)(top * 100.0) / (float)v5;
      v7 = (float)(v7 * 100.0) / (float)v5;
      v8 = (float)(v8 * 100.0) / (float)v5;
    }
    *(float *)a1 = left;
    *((float *)a1 + 1) = top;
    *((float *)a1 + 2) = v7;
    *((float *)a1 + 3) = v8;
    return 0LL;
  }
  return 2147549183LL;
}
