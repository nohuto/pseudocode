/*
 * XREFs of SetWindowGroupBand
 * Callers:
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     xxxEndDeferWindowPosEx
 *     xxxUpdateShadowZorder
 * Callees:
 *     ?GetRootOwner@@YAPEAUtagWND@@PEAU1@@Z
 *     ?HasOwnedWindowInTree@@YAHPEAUtagWND@@0@Z
 *     ?SetWindowTreeBand@@YAXPEAUtagWND@@W4ZBID@@@Z
 *     GetBandOrdinal
 *     LinkWindow
 *     SetOrClrWF
 *     UnlinkWindow
 */

void __fastcall SetWindowGroupBand(struct tagWND *a1, unsigned int a2, int a3)
{
  struct tagWND *RootOwner; // rdi
  int v5; // ebp
  unsigned int BandOrdinal; // eax
  struct tagWND *v7; // rbx
  unsigned int v8; // r8d
  _BOOL8 v9; // r15
  __int64 v10; // rcx
  struct tagWND *v11; // rsi

  RootOwner = a1;
  if ( !a3 )
  {
    RootOwner = GetRootOwner(a1);
  }
  v5 = *(_DWORD *)(*((_QWORD *)RootOwner + 5) + 236LL);
  GetBandOrdinal(v5);
  BandOrdinal = GetBandOrdinal(a2);
  v7 = RootOwner;
  v9 = BandOrdinal >= v8;
  while ( 1 )
  {
    v10 = *((_QWORD *)v7 + 12);
    if ( !v10 || *(_DWORD *)(*(_QWORD *)(v10 + 40) + 236LL) != v5 )
    {
      break;
    }
    v7 = (struct tagWND *)*((_QWORD *)v7 + 12);
  }
  do
  {
    if ( *(_DWORD *)(*((_QWORD *)v7 + 5) + 236LL) != v5 )
    {
      break;
    }
    v11 = (struct tagWND *)*((_QWORD *)v7 + 11);
    if ( v7 == RootOwner || (unsigned int)HasOwnedWindowInTree((struct tagWND **)v7, RootOwner) )
    {
      UnlinkWindow(v7, *((__int64 **)v7 + 13));
      if ( a2 != 1 )
      {
        SetOrClrWF(0, v7, 0x304u, 1);
        SetOrClrWF(1, v7, 0x808u, 1);
      }
      SetWindowTreeBand((__int64 *)v7, a2);
      LinkWindow(v7, (struct tagWND **)v9, *((_QWORD *)v7 + 13));
      v9 = (_BOOL8)v7;
    }
    v7 = v11;
  }
  while ( v11 );
}
