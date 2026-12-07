/*
 * XREFs of ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z
 * Callers:
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ReplaceAggregatedAndResizeIfRequired(
        struct IAggregateImageList *a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(
         a1,
         a3,
         a4,
         a5);
  if ( v9 < 0 && a2 )
  {
    v11 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
           a1,
           0LL,
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 152LL))(v11, a5 + 1);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(
               a1,
               a3,
               a4,
               a5);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  return (unsigned int)v9;
}
