/*
 * XREFs of ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z
 * Callers:
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::_GetChildILIconSize(
        struct IGangImageList **this,
        __int64 a2,
        struct _GUID *a3)
{
  int ThumbnailImageList; // ebx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF

  a3->Data1 = 0;
  v8 = 0LL;
  ThumbnailImageList = CImagePrefetchWorkItem::_GetThumbnailImageList(this, a2, a3, &v8);
  if ( ThumbnailImageList >= 0 )
  {
    v6 = 0;
    v7 = 0;
    ThumbnailImageList = (*(__int64 (__fastcall **)(void *, int *, int *))(*(_QWORD *)v8 + 128LL))(v8, &v6, &v7);
    if ( ThumbnailImageList >= 0 )
    {
      a3->Data1 = v6;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  return (unsigned int)ThumbnailImageList;
}
