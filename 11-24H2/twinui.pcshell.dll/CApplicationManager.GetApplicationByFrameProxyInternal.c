/*
 * XREFs of ?GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByFrameProxy@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByFrameProxy@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::GetApplicationByFrameProxyInternal(
        CApplicationManager *this,
        struct IApplicationFrameProxy *a2,
        const struct _GUID *a3,
        void **a4)
{
  char *v6; // rbx
  int First; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // [rsp+30h] [rbp+8h] BYREF
  struct IApplicationFrameProxy *v11; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  v6 = (char *)this - 240;
  v11 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
  First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByFrameProxy>((__int64)v6, &v11, &v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( First >= 0 )
  {
    First = (**v10)(v10, a3, a4);
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v8)[2])(v8);
  }
  return (unsigned int)First;
}
