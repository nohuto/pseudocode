/*
 * XREFs of ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ
 * Callers:
 *     ?RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z
 * Callees:
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLayoutFolderCB::_InitializeClient(CLayoutFolderCB *this)
{
  int Instance; // ebx
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  Instance = -2147467263;
  if ( !_(&GUID_NULL, (_QWORD *)this + 11) )
  {
    v4 = 0LL;
    Instance = SHExtCoCreateInstance(
                 (__int64)this + 88,
                 0LL,
                 1025LL,
                 2LL,
                 (__int64)&GUID_05b2f74e_2712_46ba_bca3_f65a46bf0e00,
                 (__int64)&v4);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   *((_QWORD *)this + 6),
                   *((_QWORD *)this + 13));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)Instance;
}
