/*
 * XREFs of ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  }
  if ( a2 )
  {
    SafeRelease<IViewSettings>((IUnknown *)this + 27);
    if ( v3 == -2147024809 )
    {
      v3 = CCommonParentUndoUnit::DiscardFrom((int **)this + 2, a2);
      if ( v3 == -2147024809 )
      {
        v3 = CCommonParentUndoUnit::DiscardFrom((int **)this + 13, a2);
      }
    }
  }
  else
  {
    if ( *((_QWORD *)this + 25) )
    {
      SafeRelease<IViewSettings>((IUnknown *)this + 27);
    }
    CCommonParentUndoUnit::DiscardFrom((int **)this + 2, 0LL);
    CCommonParentUndoUnit::DiscardFrom((int **)this + 13, 0LL);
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
