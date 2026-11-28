/*
 * XREFs of ?GetCommandString@CContextMenuOnHMENU@@UEAAJ_KIPEAIPEADI@Z @ 0x180182E00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnHMENU::GetCommandString(
        CContextMenuOnHMENU *this,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( a2 < 0x10000 )
  {
    if ( !(_DWORD)a2 || (unsigned int)a2 > *((_DWORD *)this + 209) )
      return 2147500037LL;
    a2 = *((unsigned int *)this + a2 + 8);
  }
  return (*(__int64 (__fastcall **)(CContextMenuOnHMENU *, unsigned __int64, __int64, char *, unsigned int))(*(_QWORD *)this + 72LL))(
           this,
           a2,
           a3,
           a5,
           a6);
}
