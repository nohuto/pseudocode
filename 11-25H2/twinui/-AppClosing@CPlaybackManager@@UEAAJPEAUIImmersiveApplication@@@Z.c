/*
 * XREFs of ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800C7520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z @ 0x18005DFB4 (-IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBG_KPEAUIImmersiveApplication@@PEAH@Z.c)
 *     _lambda_7a034990defbff7dd25098f6309d06c5_::operator() @ 0x1802C20AC (_lambda_7a034990defbff7dd25098f6309d06c5_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPlaybackManager::AppClosing(CPlaybackManager *this, struct IImmersiveApplication *a2)
{
  __int64 (__fastcall **v2)(_QWORD, _QWORD, _QWORD); // rax
  int v5; // r14d
  __int64 (__fastcall *v6)(struct IImmersiveApplication *, LPVOID *); // rax
  int v7; // eax
  __int64 (__fastcall **v8)(struct IImmersiveApplication *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v9)(struct IImmersiveApplication *, GUID *, __int64 *); // rbx
  int IsLastInstanceOfApplication; // eax
  unsigned __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v13[6]; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+A0h] [rbp+38h] BYREF
  int v15; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+50h] BYREF

  v2 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a2;
  pv = 0LL;
  v12 = -1LL;
  v5 = 1;
  v6 = (__int64 (__fastcall *)(struct IImmersiveApplication *, LPVOID *))v2[4];
  v15 = 1;
  v7 = v6(a2, &pv);
  v14 = v7;
  if ( v7 >= 0 )
  {
    v8 = *(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))a2;
    v16 = 0LL;
    v9 = *v8;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v14 = v9(a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v16);
    if ( v14 >= 0 )
      v14 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v7 = v14;
  }
  if ( v7 >= 0 )
  {
    IsLastInstanceOfApplication = CPlaybackManager::IsLastInstanceOfApplication(
                                    (CPlaybackManager *)((char *)this - 144),
                                    (PCWSTR)pv,
                                    v12,
                                    a2,
                                    &v15);
    v5 = v15;
    v14 = IsLastInstanceOfApplication;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  if ( v14 >= 0 && v5 && *((_BYTE *)this + 160) )
  {
    v13[1] = (char *)this - 144;
    v13[0] = &v14;
    v13[2] = &pv;
    v13[3] = &v12;
    lambda_7a034990defbff7dd25098f6309d06c5_::operator()(v13);
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( this != (CPlaybackManager *)-112LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  return (unsigned int)v14;
}
