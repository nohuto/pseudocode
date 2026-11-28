/*
 * XREFs of ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801CD8CC
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801CC7D0 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801CCB80 (-DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801CCD40 (-DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801CCF64 (-DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIDataPackageViewPriv@@@?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataPackageViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CBA14 (--$As@UIDataPackageViewPriv@@@-$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_GetOperationId(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct _GUID *a3)
{
  __int64 (__fastcall *v5)(struct IDragDropArgsPriv *, GUID *, _QWORD); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DragViewEventSource *v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp+10h] BYREF

  v12 = this;
  *a3 = 0LL;
  v13 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IDragDropArgsPriv *, GUID *, _QWORD))(*(_QWORD *)a2 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v6 = v5(a2, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView>::As<IDataPackageViewPriv>(
           &v13,
           (__int64 *)&v12);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(DragViewEventSource *, struct _GUID *))(*(_QWORD *)v12 + 64LL))(v12, a3);
      v7 = v8;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        v7 = 0;
        goto LABEL_9;
      }
      v9 = 555LL;
    }
    else
    {
      v9 = 554LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x227,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v6);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v7;
}
