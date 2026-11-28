/*
 * XREFs of ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z @ 0x18052B1CC
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18052AEB0 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_HasDefaultSaveInView(__int64 a1, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // edi
  __int64 v7; // rcx
  int (__fastcall **v8)(__int64, LPITEMIDLIST, int *); // rax
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-18h] BYREF
  int v12; // [rsp+3Ch] [rbp-14h] BYREF
  int v13; // [rsp+40h] [rbp-10h] BYREF

  v4 = *(_QWORD *)(a1 + 344);
  v5 = 0;
  v6 = 0;
  v11 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 120LL))(v4, &v11) >= 0 )
  {
    while ( !v5 )
    {
      if ( v6 >= v11 )
        break;
      v7 = *(_QWORD *)(a1 + 344);
      v13 = 0;
      pidl = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPITEMIDLIST *, int *))(*(_QWORD *)v7 + 96LL))(v7, v6, &pidl, &v13) < 0 )
        break;
      v8 = *(int (__fastcall ***)(__int64, LPITEMIDLIST, int *))(a1 + 24);
      v12 = 0;
      if ( (*v8)(a1 + 24, pidl, &v12) >= 0 )
      {
        LOBYTE(v5) = a2 == 1;
        v5 = v12 & (v5 + 1);
      }
      ILFree(pidl);
      ++v6;
    }
  }
  return v5;
}
