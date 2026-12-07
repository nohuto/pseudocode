/*
 * XREFs of ?GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z
 * Callers:
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetQuickLinkDataList(struct IMruDataCompare *a1, struct IMruDataList2 **a2)
{
  HRESULT v4; // ebx
  struct IMruDataList2 *v5; // rax
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_53bd6b4e_3780_4693_afc3_7161c2f3ee9c,
         0LL,
         3u,
         &GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
         &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const wchar_t *, struct IMruDataCompare *))(*(_QWORD *)ppv + 80LL))(
           ppv,
           100LL,
           1LL,
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SharingMFU",
           a1);
    if ( v4 >= 0 )
    {
      v5 = (struct IMruDataList2 *)ppv;
      ppv = 0LL;
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
