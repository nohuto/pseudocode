/*
 * XREFs of ?_RegisterViewSettings@CListViewHost@@AEAAJPEAUIViewSettings@@@Z @ 0x180227CE4
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18000D590 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_RegisterViewSettings(CListViewHost *this, struct IViewSettings *a2)
{
  _QWORD *v2; // rdi
  __int64 result; // rax

  v2 = (_QWORD *)((char *)this + 1048);
  result = (**(__int64 (__fastcall ***)(struct IViewSettings *, GUID *, char *))a2)(
             a2,
             &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
             (char *)this + 1048);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v2 + 304LL))(
             *v2,
             ((unsigned __int64)this + 80) & -(__int64)(this != 0LL),
             (char *)this + 1056);
  return result;
}
