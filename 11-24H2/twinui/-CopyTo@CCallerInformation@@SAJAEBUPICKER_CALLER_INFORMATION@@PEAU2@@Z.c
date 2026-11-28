/*
 * XREFs of ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x1802B539C
 * Callers:
 *     ?GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x1802B5E60 (-GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180356690 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z @ 0x1802B8BD0 (-s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCallerInformation::CopyTo(const unsigned __int16 **a1, unsigned __int16 **a2)
{
  int v4; // esi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CCallerInformation::s_CopyCoTaskMemString(*a1, a2);
  if ( v4 < 0 )
  {
    v5 = 254LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\Picker.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(a1[1], a2 + 1);
  if ( v4 < 0 )
  {
    v5 = 255LL;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(a1[2], a2 + 2);
  if ( v4 < 0 )
  {
    v5 = 256LL;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(a1[3], a2 + 3);
  if ( v4 < 0 )
  {
    v5 = 257LL;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(a1[4], a2 + 4);
  if ( v4 < 0 )
  {
    v5 = 258LL;
    goto LABEL_3;
  }
  v4 = CCallerInformation::s_CopyCoTaskMemString(a1[5], a2 + 5);
  if ( v4 < 0 )
  {
    v5 = 259LL;
    goto LABEL_3;
  }
  a2[6] = (unsigned __int16 *)a1[6];
  return 0LL;
}
