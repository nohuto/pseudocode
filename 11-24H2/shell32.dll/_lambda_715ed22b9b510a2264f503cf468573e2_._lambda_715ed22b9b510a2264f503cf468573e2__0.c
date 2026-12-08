/*
 * XREFs of _lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2__0
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2__0(
        SHELLEXECUTEINFOW *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        char a6,
        _QWORD *a7)
{
  const WCHAR *v7; // rax

  a1->hwnd = *(HWND *)(a2 + 8);
  a1->lpVerb = *(LPCWSTR *)(a2 + 16);
  *(_QWORD *)&a1->cbSize = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a2 + 24) = 1;
  v7 = *(const WCHAR **)(a3 + 8);
  LOBYTE(a1->lpFile) = 0;
  a1->lpDirectory = v7;
  *(_QWORD *)&a1->nShow = *(_QWORD *)(a3 + 16);
  a1->lpParameters = *(LPCWSTR *)a3;
  LOBYTE(a1->hInstApp) = 0;
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_BYTE *)(a3 + 24) = 1;
  a1->lpClass = *(LPCWSTR *)(a4 + 8);
  a1->hkeyClass = *(HKEY *)(a4 + 16);
  a1->lpIDList = *(void **)a4;
  LOBYTE(a1->dwHotKey) = 0;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_BYTE *)(a4 + 24) = 1;
  LODWORD(a1->hIcon) = *a5;
  BYTE4(a1->hMonitor) = a6;
  a1->hProcess = 0LL;
  if ( &a1->hProcess != a7 )
  {
    a1->hProcess = (HANDLE)*a7;
    *a7 = 0LL;
  }
  return (__int64)a1;
}
