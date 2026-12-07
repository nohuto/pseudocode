/*
 * XREFs of ?Initialize@DetailsPaneHwndHost@@QEAAJPEAVElement@DirectUI@@PEAK@Z
 * Callers:
 *     ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DetailsPaneHwndHost::Initialize(
        DetailsPaneHwndHost *this,
        struct DirectUI::Element *a2,
        unsigned int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = DirectUI::HWNDHost::Initialize((__int64)this, 0LL, 3LL, (__int64)a2, (__int64)a3);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    70LL,
    (__int64)"shell\\shell32\\detailspanehwndhost.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
