/*
 * XREFs of ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D5884
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5170 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x18005ABF8 (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Det.c)
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x1800D8750 (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@De.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeInvoker_CreateInstance(unsigned int a1, __int64 a2, CTaskbarInvoker *a3, _QWORD *a4)
{
  unsigned int v5; // ecx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  unsigned int v12; // [rsp+40h] [rbp+20h] BYREF
  __int64 v13; // [rsp+48h] [rbp+28h] BYREF
  CTaskbarInvoker *v14; // [rsp+50h] [rbp+30h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  *a4 = 0LL;
  v5 = a1 - 3;
  if ( !v5 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &,IRudeWindowManager * &>(
           &v14,
           &v12,
           &v13);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(CTaskbarInvoker *, GUID *, _QWORD *))v14)(
             v14,
             &GUID_00000000_0000_0000_c000_000000000046,
             a4);
      if ( v8 >= 0 )
        goto LABEL_15;
      v10 = 521LL;
    }
    else
    {
      v10 = 520LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_15;
  }
  if ( v5 != 1 )
    return 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CTitleBarInvoker,CTitleBarInvoker,enum EDGEUI_COMPONENT &,IRudeWindowManager * &>(
         &v14,
         &v12,
         &v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 528LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_15;
  }
  v7 = (**(__int64 (__fastcall ***)(CTaskbarInvoker *, GUID *, _QWORD *))v14)(
         v14,
         &GUID_00000000_0000_0000_c000_000000000046,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 529LL;
    goto LABEL_8;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v8;
}
