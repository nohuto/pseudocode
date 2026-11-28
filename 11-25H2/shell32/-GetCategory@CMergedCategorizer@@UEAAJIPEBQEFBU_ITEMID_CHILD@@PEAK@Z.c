/*
 * XREFs of ?GetCategory@CMergedCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F3B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18006F000 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CMergedCategorizer::GetCategory(
        CMergedFolder **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 v8; // rsi
  int v9; // r15d
  unsigned int v10; // r8d
  unsigned int v11; // [rsp+40h] [rbp-10h] BYREF
  struct CMergedFldrNamespace *v12; // [rsp+48h] [rbp-8h] BYREF
  unsigned __int16 v13; // [rsp+80h] [rbp+30h] BYREF

  result = 2147942405LL;
  if ( this[3] )
  {
    if ( a2 )
    {
      v8 = a2;
      do
      {
        *a4 = -1;
        v9 = 0;
        v10 = 0;
        v12 = 0LL;
        v11 = 0;
        v13 = 0;
        while ( (int)CMergedFolder::_GetSubPidl(this[3], *a3, v10, &v11, &v13, 0LL, &v12) >= 0 )
        {
          if ( (v13 & 1) == 0 )
          {
            *a4 = v11;
            if ( (*((_DWORD *)v12 + 8) & 0x1800) != 0 )
              break;
          }
          v10 = ++v9;
        }
        ++a4;
        ++a3;
        --v8;
      }
      while ( v8 );
    }
    return 0LL;
  }
  return result;
}
