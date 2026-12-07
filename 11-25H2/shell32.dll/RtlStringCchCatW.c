/*
 * XREFs of ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z
 * Callees:
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall RtlStringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  __int64 result; // rax

  v4 = 0x8000LL;
  v5 = a1;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
  {
    v6 = (0x8000 - v4) & -(__int64)(v4 != 0);
    return RtlStringCopyWorkerW(&a1[v6], 0x8000 - v6, v6, (__int64)a3);
  }
  return result;
}
