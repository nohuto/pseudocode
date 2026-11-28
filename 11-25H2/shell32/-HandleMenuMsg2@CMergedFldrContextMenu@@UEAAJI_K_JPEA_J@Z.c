/*
 * XREFs of ?HandleMenuMsg2@CMergedFldrContextMenu@@UEAAJI_K_JPEA_J@Z @ 0x1803F4650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFldrContextMenu::HandleMenuMsg2(
        CMergedFldrContextMenu *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  v11 = 0LL;
  v9 = (**v5)(v5, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v11 + 56LL))(
           v11,
           a2,
           a3,
           a4,
           a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
