/*
 * XREFs of ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180194B28
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180194680 (--$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1-g_szSyncProviderLinks@@3QB.c)
 *     ?Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180194AAC (-Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0SyncProviderRecycleBinLinks@@QEAA@XZ @ 0x18038608C (--0SyncProviderRecycleBinLinks@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Button **a3)
{
  int v6; // ebx
  SyncProviderRecycleBinLinks *v7; // rax
  DirectUI::Button *v8; // rdi
  DirectUI::Element *v9; // rcx
  struct DirectUI::Layout *v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (SyncProviderRecycleBinLinks *)wil::details::heap_allocator::allocate(0xE8uLL);
  v8 = v7;
  if ( v7 )
  {
    SyncProviderRecycleBinLinks::SyncProviderRecycleBinLinks(v7);
    v6 = DirectUI::Button::Initialize(v8, 0, a1, a2);
    v9 = v8;
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 1), v9 = v8, v6 < 0)
      || (v11 = 0LL, v6 = DirectUI::ShellBorderLayout::Create(&v11), v9 = v8, v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v11), v9 = v8, v6 < 0) )
    {
      DirectUI::Element::Destroy(v9, 0);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
