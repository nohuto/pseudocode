/*
 * XREFs of ?_OnDismissEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x180128040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHostedFlow::_OnDismissEvent(CHostedFlow *this, struct IPopupWindow *a2)
{
  int v3; // ebx
  void *v5; // [rsp+30h] [rbp+8h] BYREF
  void *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  v3 = AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 80), &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v6);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
    v3 = AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 88), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 296LL))(v5);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 112LL))(
               *((_QWORD *)this + 13),
               1LL);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 96LL))(v6);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v3;
}
