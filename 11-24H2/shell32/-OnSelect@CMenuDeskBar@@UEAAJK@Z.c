/*
 * XREFs of ?OnSelect@CMenuDeskBar@@UEAAJK@Z @ 0x18055F2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopDown@CMenuDeskBar@@IEAAXXZ @ 0x180560684 (-_PopDown@CMenuDeskBar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar::OnSelect(CMenuDeskBar *this, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx

  v2 = a2;
  if ( (unsigned int)a2 < 2 )
  {
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 136));
    v4 = *((_QWORD *)this + 5);
    if ( v4 )
    {
      a2 = v2;
      goto LABEL_13;
    }
  }
  else
  {
    switch ( (_DWORD)a2 )
    {
      case 2:
        CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 136));
        break;
      case 3:
      case 4:
        v4 = *((_QWORD *)this + 5);
        if ( v4 )
          goto LABEL_13;
        break;
      case 5:
        v4 = *((_QWORD *)this + 5);
        if ( v4 )
        {
          a2 = 5LL;
LABEL_13:
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 72LL))(v4, a2);
        }
        break;
    }
  }
  return 0LL;
}
