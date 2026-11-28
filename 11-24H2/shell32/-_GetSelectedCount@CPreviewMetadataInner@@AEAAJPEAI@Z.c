/*
 * XREFs of ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x180032070
 * Callers:
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x180032038 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180033A00 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x18035188C (-_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewMetadataInner::_GetSelectedCount(CPreviewMetadataInner *this, unsigned int *a2)
{
  IUnknown *v2; // rcx
  int v4; // ebx
  unsigned int v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 27);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(v2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v4 >= 0 )
  {
    v8 = 0;
    v4 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 2147483649LL, &v8);
    if ( v4 >= 0 )
    {
      v5 = -1;
      if ( v8 >= 0 )
        v5 = v8;
      v4 = (v8 >> 31) & 0x80070216;
      *a2 = v5;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
