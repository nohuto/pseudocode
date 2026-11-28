/*
 * XREFs of ?_OnDupAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBDUPACCELERATOR@@@Z @ 0x180576790
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800BB880 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnDupAccelerator(CMenuToolbarBase *this, struct tagNMTBDUPACCELERATOR *a2)
{
  __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 5);
  v5 = *(_DWORD *)(v4 + 336);
  if ( (v5 & 0x100000) != 0 || *(_QWORD *)(v4 + 224) == *(_QWORD *)(v4 + 216) )
    return 0LL;
  *(_DWORD *)(v4 + 336) = v5 | 0x100000;
  lParam = 0LL;
  v6 = *(_QWORD *)(*((_QWORD *)this + 5) + 216LL);
  if ( v6 )
    SendMessageW(*(HWND *)(v6 + 16), 0x45Fu, *((unsigned int *)a2 + 6), (LPARAM)&lParam);
  v7 = *(_QWORD *)(*((_QWORD *)this + 5) + 224LL);
  if ( v7 )
    SendMessageW(*(HWND *)(v7 + 16), 0x45Fu, *((unsigned int *)a2 + 6), (LPARAM)&lParam + 4);
  *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) &= ~0x100000u;
  if ( !lParam )
    return 0LL;
  result = 1LL;
  *((_DWORD *)a2 + 7) = 1;
  return result;
}
