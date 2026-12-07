/*
 * XREFs of ?LoadPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?TryGetAudioSessionPropertyStore@CWindowsPolicyManager@@UEAAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCAudioSessionPropertyStore@@UIPropertyStore@@AEAPEAUHKEY__@@@Details@WRL@Microsoft@@YAJPEAPEAUIPropertyStore@@AEAPEAUHKEY__@@@Z
 *     ?OpenSessionKey@@YAJPEAUIAudioSessionInfo@@PEAUHKEY__@@PEAPEAU2@@Z
 *     ?OpenStoreKey@@YAJPEAUIAudioSessionInfo@@PEAPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall LoadPropertyStore(struct IAudioSessionInfo *a1, struct IPropertyStore **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  HKEY v9; // rdi
  int v10; // eax
  unsigned int v11; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+18h] BYREF
  HKEY v15; // [rsp+48h] [rbp+20h] BYREF

  hKey = 0LL;
  v4 = OpenStoreKey(a1, &hKey);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( v4 != -2147024894 && v4 != -2147024891 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1046LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)(unsigned int)v4);
    }
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    return v5;
  }
  else
  {
    v6 = hKey;
    v15 = 0LL;
    v7 = OpenSessionKey(a1, hKey, &v15);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1050LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)(unsigned int)v7);
      if ( v15 )
      {
        RegCloseKey(v15);
      }
      if ( v6 )
      {
        RegCloseKey(v6);
      }
      return v8;
    }
    else
    {
      v9 = v15;
      hKey = v15;
      *a2 = 0LL;
      v10 = Microsoft::WRL::Details::MakeAndInitialize<CAudioSessionPropertyStore,IPropertyStore,HKEY__ * &>(
              a2,
              (__int64 *)&hKey);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1024LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1052LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)v11);
        if ( v9 )
        {
          RegCloseKey(v9);
        }
        if ( v6 )
        {
          RegCloseKey(v6);
        }
        return v11;
      }
      else
      {
        if ( v6 )
        {
          RegCloseKey(v6);
        }
        return 0LL;
      }
    }
  }
}
