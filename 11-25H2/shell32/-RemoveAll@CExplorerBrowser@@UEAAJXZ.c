/*
 * XREFs of ?RemoveAll@CExplorerBrowser@@UEAAJXZ @ 0x1802CC4E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::RemoveAll(CExplorerBrowser *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = -2147467259;
  v3 = *((_QWORD *)this + 73);
  if ( v3 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
  }
  else
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 33);
    if ( v4 )
    {
      v6 = 0LL;
      v2 = (**v4)(v4, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, &v6);
      if ( v2 >= 0 )
      {
        v7 = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 80LL))(v6, 0LL, &v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v2;
}
