/*
 * XREFs of ??$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800EFAF0
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCProperTreeModule@@VCFrameModule@@V?$StandardCreator@VCProperTreeModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801CB1E0 (-CreateInstance@-$ClassInfo@VCProperTreeModule@@VCFrameModule@@V-$StandardCreator@VCProperTreeMo.c)
 * Callees:
 *     ??$HNewAndZero@VCProperTreeModule@@@DirectUI@@YAPEAVCProperTreeModule@@XZ @ 0x1800EFBCC (--$HNewAndZero@VCProperTreeModule@@@DirectUI@@YAPEAVCProperTreeModule@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CProperTreeModule,0,0,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // ebx
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rdi
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)DirectUI::HNewAndZero<CProperTreeModule>();
  v8 = v7;
  if ( v7 )
  {
    v6 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 0), v6 < 0)
      || (v10 = 0LL, v6 = DirectUI::ShellBorderLayout::Create(&v10), v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v10), v6 < 0) )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
