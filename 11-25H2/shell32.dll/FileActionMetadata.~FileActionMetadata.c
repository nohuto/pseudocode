/*
 * XREFs of ??1FileActionMetadata@@UEAA@XZ
 * Callers:
 *     ??_EFileActionMetadata@@UEAAPEAXI@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$7
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@YAXPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV12@AEAV?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@0@@Z
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ
 */

void __fastcall FileActionMetadata::~FileActionMetadata(FileActionMetadata *this)
{
  void **v2; // rcx
  void *v3; // rcx

  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((_EVENT_DATA_DESCRIPTOR *)((char *)this + 136));
  v2 = (void **)*((_QWORD *)this + 14);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
      v2,
      *((void ***)this + 15));
    std::_Deallocate<16,0>(
      *((void **)this + 14),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    std::_Deallocate<16,0>(
      v3,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 12) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFFCuLL));
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  if ( *((_QWORD *)this + 5) )
  {
    winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)this + 5);
  }
}
