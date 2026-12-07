/*
 * XREFs of ?ProcessUpdateSettings@CManipulation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MANIPULATION_UPDATESETTINGS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?_UpdateChainingEnabled@CManipulation@@AEAA_NW4ScrollAxis@@W4InteractionChainingMode@Interactions@Composition@UI@Windows@@@Z
 *     ?_UpdateInertiaEnabled@CManipulation@@AEAA_NW4ScrollAxis@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManipulation::ProcessUpdateSettings(
        CManipulation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_MANIPULATION_UPDATESETTINGS *a3)
{
  int v3; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  char updated; // al
  __int64 v11; // rcx
  unsigned __int8 v12; // r11

  v3 = *((_DWORD *)a3 + 2);
  if ( *((_DWORD *)this + 116) != v3 )
  {
    *((_DWORD *)this + 116) = v3;
  }
  CManipulation::_UpdateChainingEnabled((__int64)this, 0, *((_DWORD *)a3 + 4));
  CManipulation::_UpdateChainingEnabled(v5, 1, *((_DWORD *)a3 + 5));
  CManipulation::_UpdateChainingEnabled(v6, 2, *((_DWORD *)a3 + 6));
  CManipulation::_UpdateInertiaEnabled(v7, 0, *((_BYTE *)a3 + 12) != 0);
  CManipulation::_UpdateInertiaEnabled(v8, 1, *((_BYTE *)a3 + 13) != 0);
  updated = CManipulation::_UpdateInertiaEnabled(v9, 2, *((_BYTE *)a3 + 14) != 0);
  if ( v12 | (unsigned __int8)updated )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 80LL))(v11, 10LL, v11);
  }
  return 0LL;
}
