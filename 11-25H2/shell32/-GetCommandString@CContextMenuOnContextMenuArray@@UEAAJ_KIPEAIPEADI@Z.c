/*
 * XREFs of ?GetCommandString@CContextMenuOnContextMenuArray@@UEAAJ_KIPEAIPEADI@Z @ 0x18015A650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::GetCommandString(
        CContextMenuOnContextMenuArray *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v6; // edi
  __int64 v7; // rbx
  unsigned int v12; // r10d

  v6 = 0;
  v7 = 0LL;
  v12 = -2147467259;
  while ( (unsigned int)v7 < *((_DWORD *)this + 14) )
  {
    if ( a2 >= 0x10000 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(**((_QWORD **)this + v7 + 11) + 40LL))(
              *((_QWORD *)this + v7 + 11),
              a2,
              a3,
              a4,
              a5,
              a6);
      if ( !v12 )
        return v12;
      v6 = 0;
      v7 = (unsigned int)(v7 + 1);
    }
    else
    {
      if ( a2 <= *((unsigned int *)this + v7 + 16) )
      {
        v6 = 1;
        if ( (_DWORD)v7 )
          a2 += -1LL - *((unsigned int *)this + (unsigned int)(v7 - 1) + 16);
        v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(**((_QWORD **)this + v7 + 11) + 40LL))(
                *((_QWORD *)this + v7 + 11),
                a2,
                a3,
                a4,
                a5,
                a6);
      }
      v7 = (unsigned int)(v7 + 1);
      if ( v6 )
        return v12;
    }
  }
  return v12;
}
