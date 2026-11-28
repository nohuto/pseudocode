/*
 * XREFs of ??0COperationStatusTile@@AEAA@PEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@0@Z @ 0x1801A78F8
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1801A77E0 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180186B10 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusTile::COperationStatusTile(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdx

  CObjectWithSite::CObjectWithSite((CObjectWithSite *)a1);
  v11 = v10 + 56;
  *(_QWORD *)v10 = &COperationStatusTile::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v10 + 16) = &COperationStatusTile::`vftable'{for `CopyTileAnimationUtils::CTileAnimationEventsListener'};
  *(_QWORD *)(v10 + 24) = &COperationStatusTile::`vftable'{for `IOperationStatusTilePriv'};
  *(_QWORD *)(v10 + 32) = &COperationStatusTile::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v10 + 40) = &COperationStatusTile::`vftable'{for `IUpFrontConfirmation'};
  *(_QWORD *)(v10 + 48) = &COperationStatusTile::`vftable'{for `DirectUI::IElementListener'};
  *(_QWORD *)(v10 + 56) = &COperationStatusTile::`vftable'{for `IUICallbacks'};
  *(_DWORD *)(v10 + 64) = 1;
  *(_QWORD *)(v10 + 72) = v12;
  *(_QWORD *)(v10 + 80) = a7;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_QWORD *)(v10 + 88), a5);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_BYTE *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = a3;
  *(_DWORD *)(a1 + 168) = a4;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 296) = 0;
  *(_QWORD *)(a1 + 304) = v11;
  *(_WORD *)(a1 + 312) = 0;
  *(_BYTE *)(a1 + 314) = 0;
  *(_BYTE *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 232) = GetTickCount64();
  *(_BYTE *)(a1 + 248) = 1;
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 14;
  *(_QWORD *)(a1 + 352) = v11;
  *(_QWORD *)(a1 + 204) = 14LL;
  *(_QWORD *)(a1 + 360) = a6;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_DWORD *)(a1 + 392) = 8;
  *(_QWORD *)(a1 + 400) = 0LL;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_QWORD *)(a1 + 408), a5);
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_BYTE *)(a1 + 496) = 0;
  *(_DWORD *)(a1 + 500) = 0;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_WORD *)(a1 + 520) = 1;
  *(_BYTE *)(a1 + 522) = 0;
  *(_DWORD *)(a1 + 524) = 0;
  *(_WORD *)(a1 + 528) = 0;
  return a1;
}
