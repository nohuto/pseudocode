/*
 * XREFs of ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x180126CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180127ED0 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHostedFlow::DismissUI(void **this)
{
  int v1; // ebx
  DirectUI::SimpleTimer *v2; // rsi
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  unsigned int v6; // xmm6_4
  unsigned int v7; // xmm1_4
  unsigned int v8; // eax
  int v10; // [rsp+20h] [rbp-40h] BYREF
  __int128 v11; // [rsp+24h] [rbp-3Ch]
  _DWORD v12[7]; // [rsp+34h] [rbp-2Ch]
  void *v13; // [rsp+70h] [rbp+10h] BYREF

  v1 = 0;
  v2 = (DirectUI::SimpleTimer *)(this + 10);
  if ( !this[10] )
  {
    operator delete(this[11], (const struct std::nothrow_t *)8);
    v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      *v4 = off_1803D7758;
      v4[1] = this - 5;
    }
    else
    {
      v5 = 0LL;
    }
    v13 = 0LL;
    this[11] = v5;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    v1 = AgileGitPtr::CopyLocal((AgileGitPtr *)(this + 6), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v13);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v13 + 280LL))(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)this[8] + 112LL))(this[8], 1LL);
      if ( v1 >= 0 )
      {
        v6 = *((_DWORD *)v2 + 4);
        DirectUI::SimpleTimer::Stop(v2);
        v7 = *((_DWORD *)v2 + 4);
        v10 = 40;
        v11 = 0LL;
        v8 = *((_DWORD *)v2 + 5);
        v12[0] = -1;
        *(_QWORD *)&v12[1] = DirectUI::SimpleTimer::s_ActionCallback;
        *(_QWORD *)&v11 = v6;
        *((_QWORD *)&v11 + 1) = __PAIR64__(v8, v7);
        *(_QWORD *)&v12[3] = v2;
        *(_QWORD *)v2 = CreateAction(&v10);
      }
    }
  }
  return (unsigned int)v1;
}
