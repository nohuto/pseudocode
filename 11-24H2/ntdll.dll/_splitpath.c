/*
 * XREFs of _splitpath
 * Callers:
 *     <none>
 * Callees:
 *     _splitpath_helper
 */

void __cdecl splitpath(const char *FullPath, char *Drive, char *Dir, char *Filename, char *Ext)
{
  splitpath_helper(
    (char *)FullPath,
    Drive,
    Drive != 0LL ? 3 : 0,
    Dir,
    -(__int64)(Dir != 0LL) & 0x100,
    Filename,
    -(__int64)(Filename != 0LL) & 0x100,
    Ext,
    -(__int64)(Ext != 0LL) & 0x100);
}
