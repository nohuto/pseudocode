/*
 * XREFs of ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18056F5F0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?SetExpandedBorder@@YAXPEAUHWND__@@H@Z @ 0x18056FF60 (-SetExpandedBorder@@YAXPEAUHWND__@@H@Z.c)
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180570CFC (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar::Exec(
        CMenuDeskBar *this,
        GUID *rguid2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v10; // r8d
  char v12; // r9
  HWND v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // r9
  unsigned int v16; // ecx
  int v17; // eax
  HWND v18; // rcx
  struct _RECTL *v19; // r8

  if ( rguid2 )
  {
    if ( IsEqualGUID(&IID_IDeskBarClient, rguid2) )
    {
      if ( !v10 )
      {
        (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 17) + 72LL))((char *)this + 136, 1LL);
        return 0LL;
      }
      return 2147746048LL;
    }
    if ( IsEqualGUID(&CGID_MENUDESKBAR, rguid2) )
    {
      switch ( a3 )
      {
        case 1u:
          a6->vt = 3;
          a6->lVal = *((_DWORD *)this + 50);
          return 0LL;
        case 2u:
          if ( (*((_BYTE *)this + 232) & 1) != 0 )
          {
            if ( (*((_BYTE *)this + 252) & 1) != 0 )
              v19 = (struct _RECTL *)((char *)this + 236);
            else
              v19 = 0LL;
            CMenuDeskBar::_PositionWindow(this, (struct _POINTL *)this + 21, v19, 0);
          }
          return 0LL;
        case 3u:
          v16 = *((_DWORD *)this + 63);
          if ( ((v16 >> 1) & 1) != a4 && (v16 & 4) == 0 )
          {
            v17 = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(2 * v12)) & 2;
            v18 = (HWND)*((_QWORD *)this + 6);
            *((_DWORD *)this + 63) = v17;
            SetExpandedBorder(v18, a4 & 1);
          }
          return 0LL;
        case 4u:
          v14 = *((_DWORD *)this + 63) & 0xFFFFFFFB | (a4 != 0 ? 4 : 0);
          *((_DWORD *)this + 63) = v14;
          if ( a4 )
          {
            v15 = 0x800000LL;
          }
          else
          {
            if ( (v14 & 2) != 0 )
              return MayExecForward(*((_QWORD *)this + 9), 1LL, rguid2, a3, a4, a5, a6);
            v15 = 37748736LL;
          }
          SHSetWindowBits(*((_QWORD *)this + 6), 4294967280LL, 46137344LL, v15);
          return MayExecForward(*((_QWORD *)this + 9), 1LL, rguid2, a3, a4, a5, a6);
      }
      if ( a3 != 5 )
        return 2147746048LL;
      v13 = (HWND)*((_QWORD *)this + 6);
      *((_DWORD *)this + 64) = a4 != 0;
      SetWindowPos(v13, 0LL, 0, 0, 0, 0, 0x36u);
    }
  }
  return MayExecForward(*((_QWORD *)this + 9), 1LL, rguid2, a3, a4, a5, a6);
}
