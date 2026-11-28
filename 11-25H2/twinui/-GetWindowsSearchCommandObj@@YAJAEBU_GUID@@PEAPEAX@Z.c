/*
 * XREFs of ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180392124
 * Callers:
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180391A80 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetWindowsSearchCommandObj(const struct _GUID *a1, void **a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v6; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  CLSID clsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  clsid = 0LL;
  v3 = CLSIDFromProgID(L"Search.CollatorDSO.1", &clsid);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(&clsid, 0LL, 1u, &GUID_0c733a8b_2a1c_11ce_ade5_00aa0044773d, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
      if ( v3 >= 0 )
      {
        v4 = ppv;
        v10 = 0LL;
        v5 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
        v3 = v5(v4, &GUID_0c733a5d_2a1c_11ce_ade5_00aa0044773d, &v10);
        if ( v3 >= 0 )
        {
          v9 = 0LL;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 0LL,
                 &GUID_0c733a1d_2a1c_11ce_ade5_00aa0044773d,
                 &v9);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   0LL,
                   &GUID_0c733a27_2a1c_11ce_ade5_00aa0044773d,
                   a2);
          v6 = v9;
          if ( v9 )
          {
            v9 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
