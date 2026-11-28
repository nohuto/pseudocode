/*
 * XREFs of ??R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ @ 0x180136C08
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801413D0 (-Run@-$CTaskWrapper@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x180375204 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18037527C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803752DC (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall _lambda_5dfd1e948e0b1ad677e8f576646f0d34_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  ULONG v3; // edx
  const WCHAR *v4; // rcx
  HRESULT result; // eax
  const WCHAR *v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rbx
  IShellItem *psi[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)(*a1 + 36);
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)(*a1 + 36) )
    v2 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)(v1 + 44);
  if ( v2 )
  {
    psi[0] = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)psi);
    if ( SHCreateItemInKnownFolder(
           (const KNOWNFOLDERID *const)(v1 + 36),
           0,
           *(PCWSTR *)(v1 + 56),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)psi) >= 0 )
    {
      CExecuteItem::CExecuteItem((CExecuteItem *)&pExecInfo, psi[0]);
      v3 = pExecInfo.fMask & 0xFBFFFEFF;
      pExecInfo.fMask = pExecInfo.fMask & 0xFBFFFEFF | 0x4000100;
      v4 = *(const WCHAR **)(v1 + 64);
      if ( v4 )
      {
        pExecInfo.fMask = v3 | 0x4004100;
        SHStrDupW(v4, &ppwsz);
        pExecInfo.lpClass = ppwsz;
      }
      CExecuteItem::Execute((CExecuteItem *)&pExecInfo);
      CExecuteItem::~CExecuteItem((CExecuteItem *)&pExecInfo);
    }
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)psi);
  }
  else
  {
    v6 = *(const WCHAR **)(v1 + 56);
    if ( v6 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 67109632;
      pExecInfo.lpFile = v6;
      pExecInfo.lpParameters = *(LPCWSTR *)(v1 + 64);
      pExecInfo.nShow = 1;
      return ShellExecuteExW(&pExecInfo);
    }
    else
    {
      v7 = *(_QWORD *)(v1 + 80);
      v8 = *(_QWORD *)(v1 + 72);
      psi[0] = 0LL;
      result = CoCreateInstance(
                 &GUID_06622d85_6856_4460_8de1_a81921b41c4b,
                 0LL,
                 1u,
                 &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                 (LPVOID *)psi);
      if ( result >= 0 )
      {
        ((void (__fastcall *)(IShellItem *, __int64, __int64, _QWORD))psi[0]->lpVtbl->BindToHandler)(
          psi[0],
          v8,
          v7,
          0LL);
        return ((__int64 (__fastcall *)(IShellItem *))psi[0]->lpVtbl->Release)(psi[0]);
      }
    }
  }
  return result;
}
