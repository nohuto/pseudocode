/*
 * XREFs of ?RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@W4MultiWindowThumbnailOptions@@@Z @ 0x180043748
 * Callers:
 *     ??$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCDCompTaskGroupThumbnail_Legacy@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU6@AEAI@Z @ 0x1801C4450 (--$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateVisual@CDCompMultiWindowThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x180043B0C (-_CreateVisual@CDCompMultiWindowThumbnail@@AEAAJAEBUtagSIZE@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800447C4 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompMultiWindowThumbnail::RuntimeClassInitialize(
        __int64 a1,
        struct tagSIZE *a2,
        __int64 a3,
        __int64 a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7,
        int a8)
{
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rcx
  struct tagSIZE v14; // rax
  int v15; // eax
  unsigned int v16; // edi
  int v18; // eax
  unsigned int v19; // ebx
  struct tagSIZE v20; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_DWORD *)(a1 + 624) = a8;
  *(_QWORD *)(a1 + 592) = a4;
  *(_OWORD *)(a1 + 600) = *(_OWORD *)a3;
  v11 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a6 + 80LL))(a6);
  v12 = v11;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  v13 = *(_QWORD *)(a1 + 472);
  *(_QWORD *)(a1 + 472) = v12;
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( a2 )
  {
    v14 = *a2;
  }
  else
  {
    v20.cx = *(_DWORD *)(a3 + 8) - *(_DWORD *)a3;
    v20.cy = *(_DWORD *)(a3 + 12) - *(_DWORD *)(a3 + 4);
    v14 = v20;
  }
  v20 = v14;
  v15 = CDCompMultiWindowThumbnail::_CreateVisual((CDCompMultiWindowThumbnail *)a1, &v20);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v18 = CDCompAbstractThumbnail::RuntimeClassInitialize((CDCompAbstractThumbnail *)a1, &v20, a5, a6, a7);
    v19 = v18;
    if ( v18 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9DC,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v18);
    return v19;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9DB,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v15);
    return v16;
  }
}
