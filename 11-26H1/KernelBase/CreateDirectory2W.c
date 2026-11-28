/*
 * XREFs of CreateDirectory2W @ 0x18018E530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CreateDirectory2W(PWSTR FileName, ACCESS_MASK DesiredAccess, ULONG ShareAccess, char a4, __int64 a5)
{
  return InternalCreateDirectoryW(FileName, DesiredAccess, ShareAccess, a4, a5);
}
