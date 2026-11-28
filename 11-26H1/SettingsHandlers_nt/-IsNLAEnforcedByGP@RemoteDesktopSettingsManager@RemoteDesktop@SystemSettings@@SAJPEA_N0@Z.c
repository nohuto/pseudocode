/*
 * XREFs of ?IsNLAEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x18021D620
 * Callers:
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180220170 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x18021C9C8 (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsNLAEnforcedByGP(bool *a1, bool *a2)
{
  __int64 v4; // rdx
  int NLAStatus; // ebx
  bool v7; // zf
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8 = 0LL;
  v9 = 0;
  if ( !a1 )
  {
    v4 = 324LL;
LABEL_3:
    NLAStatus = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)NLAStatus);
    return (unsigned int)NLAStatus;
  }
  if ( !a2 )
  {
    v4 = 325LL;
    goto LABEL_3;
  }
  NLAStatus = SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus((struct SystemSettings::RemoteDesktop::NLAState *)&v8);
  if ( NLAStatus < 0 )
  {
    v4 = 327LL;
    goto LABEL_4;
  }
  v7 = (_DWORD)v8 == 0;
  *a1 = (_DWORD)v8 == 0;
  *a2 = !v7;
  return 0LL;
}
