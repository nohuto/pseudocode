/*
 * XREFs of ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18015FF60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180160080 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::DiscardFrom(CUndoManager *this, struct IOleUndoUnit *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v10; // [rsp+28h] [rbp-20h]

  v3 = 0;
  v4 = *((_QWORD *)this + 25);
  if ( v4 )
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  if ( a2 )
  {
    SafeRelease<IViewSettings>((__int64 *)this + 27);
    if ( v3 == -2147024809 )
    {
      v3 = CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 16), a2);
      if ( v3 == -2147024809 )
        v3 = CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 104), a2);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 25) )
      SafeRelease<IViewSettings>((__int64 *)this + 27);
    CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 16), 0LL);
    CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 104), 0LL);
    v3 = 0;
  }
  if ( !*((_QWORD *)this + 25) && !*((_BYTE *)this + 224) )
  {
    dwItem1_6 = 0;
    v10 = 0;
    dwItem1_2 = 15;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return v3;
}
