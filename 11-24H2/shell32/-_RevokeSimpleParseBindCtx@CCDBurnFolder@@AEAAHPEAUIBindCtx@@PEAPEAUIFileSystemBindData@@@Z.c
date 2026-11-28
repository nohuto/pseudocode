/*
 * XREFs of ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z @ 0x180118B18
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x180118690 (-_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::_RevokeSimpleParseBindCtx(
        CCDBurnFolder *this,
        struct IBindCtx *a2,
        struct IFileSystemBindData **a3)
{
  unsigned int v3; // edi
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, __int64 *))a2->lpVtbl->GetObjectParam)(
           a2,
           L"File System Bind Data",
           &v8) >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IFileSystemBindData **))v8)(
             v8,
             &GUID_01e18d10_4d8b_11d2_855d_006008059367,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( v6 >= 0 )
      {
        if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *))a2->lpVtbl->RevokeObjectParam)(
               a2,
               L"File System Bind Data") < 0 )
        {
          ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
          *a3 = 0LL;
        }
        else
        {
          return 1;
        }
      }
    }
  }
  return v3;
}
