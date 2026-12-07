/*
 * XREFs of ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ
 * Callers:
 *     ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RetailDemoHost::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, volatile signed __int32 **); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, volatile signed __int32 **); // rbx
  int v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rbx
  __int64 (__fastcall *v9)(volatile signed __int32 *, void *); // rdi
  void **v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+38h] [rbp+10h] BYREF

  Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, volatile signed __int32 **))this[14].Ptr;
  if ( Ptr )
  {
    v13 = 0LL;
    v3 = **Ptr;
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v13);
    v4 = v3(Ptr, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, &v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = (unsigned int)v4;
      v7 = 81LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
        (const char *)v6);
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v13);
      return (unsigned int)v5;
    }
    v8 = v13;
    v9 = *(__int64 (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v13 + 24LL);
    v10 = CWRLObjectWithGITSite::SiteUnk(this - 5, &v14);
    v5 = v9(v8, *v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
    if ( v5 < 0 )
    {
      v6 = (unsigned int)v5;
      v7 = 82LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v13);
  }
  return 0LL;
}
