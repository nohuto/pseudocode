/*
 * XREFs of ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x1804944C8
 * Callers:
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180493A50 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804942F4 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPrepareDiscDialog::_UpdateVolumeLabel(CPrepareDiscDialog *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  char *v5; // rax
  char *v6; // rcx
  DirectUI::Value *v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v3 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v7 = 0LL;
  v5 = (char *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
                 Descendent,
                 &v7);
  v6 = (char *)this + 36;
  if ( v5 )
    StringCchCopyW(v6, 17LL, v5);
  else
    *(_WORD *)v6 = 0;
  if ( v7 )
    DirectUI::Value::Release(v7);
}
