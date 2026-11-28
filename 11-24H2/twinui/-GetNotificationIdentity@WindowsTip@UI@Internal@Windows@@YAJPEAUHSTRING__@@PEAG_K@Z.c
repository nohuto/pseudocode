/*
 * XREFs of ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x180330320
 * Callers:
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@_N@Z @ 0x180332E34 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803370D4 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
        HSTRING string,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  DWORD v5; // ebx
  BYTE *StringRawBuffer; // rax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int pbHash; // [rsp+40h] [rbp+18h] BYREF
  int v12; // [rsp+44h] [rbp+1Ch]

  v12 = HIDWORD(a3);
  pbHash = 0;
  v5 = 2 * WindowsGetStringLen(string) + 2;
  StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(string, 0LL);
  v7 = HashData(StringRawBuffer, v5, (BYTE *)&pbHash, 4u);
  if ( v7 < 0 )
  {
    v8 = 1396LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = StringCchPrintfW(a2, 64LL, L"%I32x", pbHash);
  if ( v7 < 0 )
  {
    v8 = 1400LL;
    goto LABEL_3;
  }
  return 0LL;
}
