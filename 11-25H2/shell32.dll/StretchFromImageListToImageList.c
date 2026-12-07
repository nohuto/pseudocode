/*
 * XREFs of ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z
 * Callers:
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall StretchFromImageListToImageList(
        struct IImageList *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        struct IImageList2 *a5,
        unsigned int a6,
        struct IImageListImageDecorator *a7)
{
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r8
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)a1, &Shell32_DefView_HighQualityStretch_Start, a3, 1u, &v13);
  }
  v10 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, struct IImageList *, _QWORD, struct IImageListImageDecorator *, _DWORD))a5->lpVtbl->ReplaceFromImageList)(
          a5,
          a6,
          a1,
          a2,
          a7,
          0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v9, &Shell32_DefView_HighQualityStretch_Stop, v11, 1u, &v13);
  }
  return v10;
}
