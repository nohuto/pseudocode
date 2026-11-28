/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180141634
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800C28A8 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x180141520 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x180141574 (IDListsDifferOnlyByFilterOrStack.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802CC070 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802DD2A0 (-EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180431F40 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x1804330F0 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 * Callees:
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802C8F70 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2, int a3)
{
  __int64 (__fastcall **v4)(__int64, __int64, __int64); // rbx
  _BOOL8 result; // rax
  unsigned int i; // edi
  __int64 v9; // r8
  int v10; // eax

  v4 = (__int64 (__fastcall **)(__int64, __int64, __int64))&off_1806095E8;
  result = 1LL;
  for ( i = 0; i < 9; ++i )
  {
    if ( !result )
      break;
    if ( (a3 & (_DWORD)v4[1]) != 0 )
    {
      v9 = *((unsigned int *)v4 - 2);
      if ( *v4 == ILCompareHiddenStackData )
        v10 = ILCompareHiddenStackData(a1, a2, v9);
      else
        v10 = (*v4)(a1, a2, v9);
      result = v10 == 0;
    }
    v4 += 3;
  }
  return result;
}
