/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z
 * Callers:
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     IDListsDifferOnlyByFilterOrStack
 * Callees:
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall ILIsHiddenEqual(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  __int64 (__fastcall **v4)(const ITEMIDLIST *, const ITEMIDLIST *); // rbx
  _BOOL8 result; // rax
  unsigned int i; // edi
  int v9; // eax

  v4 = (__int64 (__fastcall **)(const ITEMIDLIST *, const ITEMIDLIST *))&off_180617AB8;
  result = 1LL;
  for ( i = 0; i < 9; ++i )
  {
    if ( !result )
    {
      break;
    }
    if ( (a3 & (_DWORD)v4[1]) != 0 )
    {
      if ( *v4 == ILCompareHiddenStackData )
      {
        v9 = ILCompareHiddenStackData(a1, a2);
      }
      else
      {
        v9 = ((__int64 (__fastcall *)(const ITEMIDLIST *, const ITEMIDLIST *, _QWORD))*v4)(
               a1,
               a2,
               *((unsigned int *)v4 - 2));
      }
      result = v9 == 0;
    }
    v4 += 3;
  }
  return result;
}
