/*
 * XREFs of ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x180357CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800EFE6C (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::SetSite(CSaveDialogPreviewMetadataInner *this, struct IUnknown *a2)
{
  int v4; // eax
  void *v5; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  if ( *((int *)this + 47) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *((unsigned int *)this + 46));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_DWORD *)this + 47) = -2147467259;
  IUnknown_Set((IUnknown **)this + 1, a2);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, unsigned __int64, char *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           ((unsigned __int64)this + 168) & -(__int64)(this != (CSaveDialogPreviewMetadataInner *)208),
           (char *)this + 184);
    v5 = ppvOut;
    *((_DWORD *)this + 47) = v4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane((IUnknown **)this - 26);
  return 0LL;
}
