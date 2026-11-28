/*
 * XREFs of ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x18042FA64
 * Callers:
 *     ?RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z @ 0x18042EA30 (-RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolderCB::_InitializeClient(CLayoutFolderCB *this)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = -2147467263;
  if ( !_(&GUID_NULL, (_QWORD *)this + 11) )
  {
    v4 = 0LL;
    v2 = SHExtCoCreateInstance((char *)this + 88, 0LL, 1025LL, 2LL, &GUID_05b2f74e_2712_46ba_bca3_f65a46bf0e00, &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
             v4,
             *((_QWORD *)this + 6),
             *((_QWORD *)this + 13));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v2;
}
