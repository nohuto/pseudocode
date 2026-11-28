/*
 * XREFs of ?GetContentSize@CAppControlHost@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1801BE1F0
 * Callers:
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x180218148 (-UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct tagSIZE __fastcall CAppControlHost::GetContentSize(
        CAppControlHost *this,
        __int64 a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  __int64 v5; // rcx
  _DWORD *v7; // rdx
  int v8; // edi
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v10[0] = a3;
  *(_QWORD *)a2 = 0LL;
  v5 = *((_QWORD *)this + 42);
  v10[1] = 0;
  v7 = v10;
  v8 = (int)a4;
  if ( a3 == -1 )
    v7 = 0LL;
  (*(void (__fastcall **)(__int64, _DWORD *, __int64))(*(_QWORD *)v5 + 48LL))(v5, v7, a2);
  if ( a3 != -1 && *(_DWORD *)a2 > a3 )
    *(_DWORD *)a2 = a3;
  if ( v8 != -1 && *(_DWORD *)(a2 + 4) > v8 )
    *(_DWORD *)(a2 + 4) = v8;
  return (struct tagSIZE)a2;
}
