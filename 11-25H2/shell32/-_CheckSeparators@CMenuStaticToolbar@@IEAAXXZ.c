/*
 * XREFs of ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x18057FC84
 * Callers:
 *     ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x18057F910 (-GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x18006C4EC (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CMenuStaticToolbar::_CheckSeparators(CMenuStaticToolbar *this)
{
  int v1; // edx
  int v3; // edx
  int v4; // eax
  struct tagMENUITEMINFOW v5; // [rsp+20h] [rbp-58h] BYREF

  v1 = *((_DWORD *)this + 86);
  if ( (v1 & 1) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 216LL) + 120LL) & 0x10000) != 0 )
    {
      if ( (v1 & 4) != 0 )
        goto LABEL_8;
      SendMessageW(*((HWND *)this + 2), 0x416u, 0LL, 0LL);
      *((_DWORD *)this + 86) |= 4u;
    }
    else
    {
      if ( (v1 & 4) == 0 )
        goto LABEL_8;
      memset_0(&v5, 0, sizeof(v5));
      v5.cbSize = 80;
      v5.fType = 2048;
      CMenuStaticToolbar::_Insert(this, 0, &v5);
      *((_DWORD *)this + 86) &= ~4u;
    }
    v1 = *((_DWORD *)this + 86);
  }
LABEL_8:
  if ( (v1 & 2) != 0 )
  {
    v3 = v1 & 8;
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 224LL) + 120LL) & 0x10000) != 0 )
    {
      if ( !v3 )
      {
        v4 = SendMessageW(*((HWND *)this + 2), 0x418u, 0LL, 0LL);
        SendMessageW(*((HWND *)this + 2), 0x416u, v4 - 1, 0LL);
        *((_DWORD *)this + 86) |= 8u;
      }
    }
    else if ( v3 )
    {
      memset_0(&v5, 0, sizeof(v5));
      v5.cbSize = 80;
      v5.fType = 1;
      CMenuStaticToolbar::_Insert(this, -1, &v5);
      *((_DWORD *)this + 86) &= ~8u;
    }
  }
}
