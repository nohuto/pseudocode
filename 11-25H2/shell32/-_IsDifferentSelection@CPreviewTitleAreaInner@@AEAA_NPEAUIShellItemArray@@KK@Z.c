/*
 * XREFs of ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z @ 0x18035C4A4
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180133728 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CPreviewTitleAreaInner::_IsDifferentSelection(
        CPreviewTitleAreaInner *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        int a4)
{
  __int64 v4; // rax
  bool v8; // bl
  unsigned int v9; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  int v15; // [rsp+40h] [rbp-38h] BYREF

  v4 = *((_QWORD *)this + 33);
  v8 = 1;
  if ( a2 )
  {
    if ( v4 )
    {
      if ( a4 == *((_DWORD *)this + 63) )
      {
        v8 = 0;
        if ( a4 )
        {
          v9 = 0;
          do
          {
            if ( v9 >= a3 )
              break;
            lpVtbl = a2->lpVtbl;
            v14 = 0LL;
            v8 = 1;
            if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a2, v9, &v14) >= 0 )
            {
              v11 = *((_QWORD *)this + 33);
              v13 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v9, &v13) >= 0 )
              {
                v15 = 0;
                if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v14 + 56LL))(
                       v14,
                       v13,
                       0x80000000LL,
                       &v15) >= 0 )
                  v8 = v15 != 0;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            ++v9;
          }
          while ( !v8 );
        }
      }
    }
  }
  else if ( !v4 && a4 == *((_DWORD *)this + 63) )
  {
    return a3 != *((_DWORD *)this + 64);
  }
  return v8;
}
