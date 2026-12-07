/*
 * XREFs of ??1BroadcastDVRActiveAppInfo@@QEAA@XZ
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall BroadcastDVRActiveAppInfo::~BroadcastDVRActiveAppInfo(BroadcastDVRActiveAppInfo *this)
{
  HSTRING v2; // rcx

  std::wstring::_Tidy_deallocate((void **)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  v2 = (HSTRING)*((_QWORD *)this + 6);
  if ( v2 )
  {
    WindowsDeleteString(v2);
  }
}
