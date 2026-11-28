/*
 * XREFs of ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z @ 0x1800237E0
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x18021B1FC (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$NativeString@V.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$CBGAEAY00$$CBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAY00$$CBG22AEAPEBG@Z @ 0x18021B328 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FeedbackHubApp::RuntimeClassInitialize(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *sourceString,
        const WCHAR *a6)
{
  __int64 v6; // rbp
  __int64 v7; // rbx
  HRESULT String; // eax
  unsigned __int32 v12; // ebx
  __int64 v13; // rbx
  HRESULT v14; // eax
  unsigned __int32 v15; // ebx
  __int64 v16; // rbx
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  HRESULT v20; // eax
  unsigned __int32 v21; // ebx
  int v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = -1LL;
  *(_DWORD *)(a1 + 16) = a2;
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  WindowsDeleteString(*(HSTRING *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  String = WindowsCreateString(a3, v7, (HSTRING *)(a1 + 24));
  v12 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (unsigned int)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
      (const char *)(unsigned int)String,
      v22);
    return v12;
  }
  else
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    WindowsDeleteString(*(HSTRING *)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
    v14 = WindowsCreateString(a4, v13, (HSTRING *)(a1 + 32));
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23,
        (unsigned int)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
        (const char *)(unsigned int)v14,
        v22);
      return v15;
    }
    else
    {
      v16 = -1LL;
      do
        ++v16;
      while ( sourceString[v16] );
      WindowsDeleteString(*(HSTRING *)(a1 + 40));
      *(_QWORD *)(a1 + 40) = 0LL;
      v17 = WindowsCreateString(sourceString, v16, (HSTRING *)(a1 + 40));
      v18 = v17;
      if ( v17 >= 0 )
      {
        do
          ++v6;
        while ( a6[v6] );
        WindowsDeleteString(*(HSTRING *)(a1 + 48));
        *(_QWORD *)(a1 + 48) = 0LL;
        v20 = WindowsCreateString(a6, v6, (HSTRING *)(a1 + 48));
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x25,
            (unsigned int)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
            (const char *)(unsigned int)v20,
            v22);
          return v21;
        }
        else
        {
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24,
          (unsigned int)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
          (const char *)(unsigned int)v17,
          v22);
        return v18;
      }
    }
  }
}
