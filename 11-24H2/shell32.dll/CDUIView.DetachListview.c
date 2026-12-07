/*
 * XREFs of ?DetachListview@CDUIView@@QEAAXXZ
 * Callers:
 *     ??1CDUIView@@UEAA@XZ
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CDUIView::DetachListview(CDUIView *this)
{
  UINT v2; // edx

  if ( *((_QWORD *)this + 42) )
  {
    DirectUI::HWNDHost::Detach((__int64)this);
    if ( *((_DWORD *)this + 86) )
    {
      SHSetWindowBits(*((_QWORD *)this + 42), 4294967276LL, 512LL, 512LL);
    }
    ShowWindow(*((HWND *)this + 42), 0);
    v2 = *((_DWORD *)this + 87);
    if ( v2 )
    {
      SendMessageW(*((HWND *)this + 42), v2, 0LL, 0LL);
    }
    SHSetParentHwnd(*((_QWORD *)this + 42), *((_QWORD *)this + 41));
    *((_QWORD *)this + 42) = 0LL;
  }
}
