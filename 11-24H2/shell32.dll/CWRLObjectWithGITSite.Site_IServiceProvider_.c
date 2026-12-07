/*
 * XREFs of ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ
 * Callers:
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void **__fastcall CWRLObjectWithGITSite::Site<IServiceProvider>(RTL_SRWLOCK *this, void **a2)
{
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, struct _GUID *, void **); // rsi

  *a2 = 0LL;
  v4 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct _GUID *, void **))*((_QWORD *)this->Ptr + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  if ( v4 == CWRLObjectWithGITSite::GetSite )
  {
    CWRLObjectWithGITSite::GetSite(this, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, a2);
  }
  else
  {
    v4(this, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, a2);
  }
  return a2;
}
