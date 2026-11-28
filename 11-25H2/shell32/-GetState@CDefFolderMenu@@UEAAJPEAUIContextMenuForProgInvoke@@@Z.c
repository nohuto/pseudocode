/*
 * XREFs of ?GetState@CDefFolderMenu@@UEAAJPEAUIContextMenuForProgInvoke@@@Z @ 0x18017BAD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::GetState(
        GUID **this,
        int (__fastcall ***a2)(struct IContextMenuForProgInvoke *, GUID *, __int64 *))
{
  int v2; // ebx
  int (__fastcall **v6)(struct IContextMenuForProgInvoke *, GUID *, __int64 *); // rdx
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( this[160] )
  {
    v2 = (*a2)[3]((struct IContextMenuForProgInvoke *)a2, this[159], (__int64 *)*((unsigned int *)this + 320));
    if ( !v2 && (*((_DWORD *)this + 315) & 0x200) != 0 )
    {
      v6 = *a2;
      v8 = 0LL;
      if ( (*v6)((struct IContextMenuForProgInvoke *)a2, &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91, &v8) >= 0 )
      {
        v9 = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v8 + 40LL))(v8, 0xFFFFFFFFLL, &v9);
        if ( v2 >= 0 )
        {
          v7 = v9;
          LODWORD(v7) = v9 | 0x200;
          v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)v2;
}
