/*
 * XREFs of IvtUpdateScalableModePasidTablesForPasid
 * Callers:
 *     IvtSetupScalableModeDefaultPasidTables
 *     IvtUpdateScalableModeTranslationStructures
 * Callees:
 *     __security_check_cookie
 *     IvtBuildScalableModePasidDirectoryEntry
 *     IvtBuildScalableModePasidTableS1Entry
 *     IvtBuildScalableModePasidTableS2Entry
 *     memset_0
 */

__int64 __fastcall IvtUpdateScalableModePasidTablesForPasid(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        __int64 a6)
{
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-88h]
  __int64 v15; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int64 v16[8]; // [rsp+50h] [rbp-58h] BYREF

  v15 = 0LL;
  memset_0(v16, 0, sizeof(v16));
  if ( a4 == 1 )
  {
    IvtBuildScalableModePasidTableS1Entry(a1, 1, 0LL, v9, 0, a5, v16);
  }
  else
  {
    IvtBuildScalableModePasidTableS2Entry(a1, a4, a5, a6, v14, (__int64 *)v16);
  }
  _RAX = *(_QWORD *)(a2 + 64);
  __asm { movdir64b rax, zmmword ptr [rsp+0A8h+var_58] }
  IvtBuildScalableModePasidDirectoryEntry(v10, a2, 0, v11, &v15);
  result = v15;
  **(_QWORD **)(a2 + 56) = v15;
  return result;
}
