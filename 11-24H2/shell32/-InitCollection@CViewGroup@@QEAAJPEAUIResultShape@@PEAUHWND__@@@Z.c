/*
 * XREFs of ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x180468EFC
 * Callers:
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x1804678B4 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 * Callees:
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x18046BEFC (-_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CViewGroup::InitCollection(CViewGroup *this, IUnknown *a2, HWND a3)
{
  int v6; // eax
  int v7; // ebx

  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4));
  v7 = v6;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v7 = WrapSinkAndAdviseItem(
             *((_QWORD *)this + 4),
             ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
             a3,
             (char *)this + 72);
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 64LL))(*((_QWORD *)this + 4), 1LL);
        *((_QWORD *)this + 8) = a3;
        IUnknown_Set((IUnknown **)this + 7, a2);
      }
    }
  }
  else
  {
    return (unsigned int)CViewGroup::_CreateCollection(this, (struct IResultShape *)a2, a3);
  }
  return (unsigned int)v7;
}
