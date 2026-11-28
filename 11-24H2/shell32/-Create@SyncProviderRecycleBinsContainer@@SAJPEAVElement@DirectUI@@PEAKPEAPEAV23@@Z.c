/*
 * XREFs of ?Create@SyncProviderRecycleBinsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180013644
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V?$StandardCreator@VSyncProviderRecycleBinsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801C9E60 (-CreateInstance@-$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V-$StandardCreator.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180011DA0 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YAJPEAVElement@DirectUI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall SyncProviderRecycleBinsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  DirectUI::Element *v7; // rbx
  int v8; // edi
  __int64 v9; // rdx
  DirectUI::Element *v10; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Layout *v11; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  v4 = FrameModule_CreateImpl<SyncProviderRecycleBinsContainer,0,1,1>(a1, a2, &v10);
  if ( v4 < 0 )
  {
    v5 = 227LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v4,
      (int)v10);
    return (unsigned int)v4;
  }
  v11 = 0LL;
  v4 = DirectUI::BorderLayout::Create(&v11);
  if ( v4 < 0 )
  {
    v5 = 229LL;
    goto LABEL_3;
  }
  v7 = v10;
  v8 = DirectUI::Element::SetLayout(v10, v11);
  if ( v8 < 0 )
  {
    v9 = 230LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v8,
      (int)v10);
    return (unsigned int)v8;
  }
  v8 = DirectUI::Element::SetLayoutPos(v7, 3);
  if ( v8 < 0 )
  {
    v9 = 231LL;
    goto LABEL_8;
  }
  *a3 = v7;
  return 0LL;
}
