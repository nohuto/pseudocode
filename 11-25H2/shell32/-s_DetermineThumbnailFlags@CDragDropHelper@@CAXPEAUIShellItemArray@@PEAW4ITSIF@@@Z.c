/*
 * XREFs of ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x1800F5E84
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800F5AC0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z @ 0x180290798 (-s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDragDropHelper::s_DetermineThumbnailFlags(struct IShellItemArray *a1, enum ITSIF *a2)
{
  int v4; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int IsNetworkPathW; // ebx
  int v7; // ebx
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-30h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v11; // [rsp+38h] [rbp-28h] BYREF

  memset(&v11, 0, sizeof(v11));
  v4 = 32;
  SHGetSetSettings(&v11, 0x1000000u, 0);
  if ( (*((_BYTE *)&v11 + 28) & 0x10) != 0 )
  {
    v4 = 33;
  }
  else
  {
    lpVtbl = a1->lpVtbl;
    v8 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a1, 0LL, &v8) >= 0 )
    {
      pszPath = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v8 + 40LL))(v8, 2147844096LL, &pszPath) < 0
        || (IsNetworkPathW = PathIsNetworkPathW(pszPath),
            CoTaskMemFree((LPVOID)pszPath),
            v7 = -IsNetworkPathW,
            v4 = v7 != 0 ? 36 : 32,
            ((v7 != 0 ? 36 : 32) & 4) == 0) )
      {
        v10 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 0x4000LL, &v10) >= 0
          && (v10 & 0x4000) != 0 )
        {
          v4 |= 4u;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  *(_DWORD *)a2 = v4;
}
