/*
 * XREFs of ?Initialize@DetailsPaneHwndHost@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x18038E480
 * Callers:
 *     ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18021F6C8 (--$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DetailsPaneHwndHost::Initialize(
        DetailsPaneHwndHost *this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = DirectUI::HWNDHost::Initialize(this, 0, 3u, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x46,
    (int)"shell\\shell32\\detailspanehwndhost.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
