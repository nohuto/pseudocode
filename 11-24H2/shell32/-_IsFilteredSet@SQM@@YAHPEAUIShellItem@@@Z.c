/*
 * XREFs of ?_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z @ 0x18053EA38
 * Callers:
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x18053E8E4 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x1801481F0 (GetParentAndChildIDListFromItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SQM::_IsFilteredSet(SQM *this, struct IShellItem *a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  v5 = 0LL;
  pidl = 0LL;
  if ( (int)GetParentAndChildIDListFromItem(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
              (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
              &v5,
              &pidl) >= 0 )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, int *))(*(_QWORD *)v5 + 168LL))(v5, pidl, &v4) >= 0 )
      LOBYTE(v2) = v4 == 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    ILFree(pidl);
  }
  return v2;
}
