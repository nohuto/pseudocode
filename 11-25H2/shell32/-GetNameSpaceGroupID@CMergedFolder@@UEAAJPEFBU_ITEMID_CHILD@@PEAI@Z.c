/*
 * XREFs of ?GetNameSpaceGroupID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1803F3E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18006F000 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CMergedFolder::GetNameSpaceGroupID(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3)
{
  __int64 result; // rax
  struct CMergedFldrNamespace *v5; // [rsp+58h] [rbp+10h] BYREF

  result = 2147942487LL;
  if ( a2 && a3 )
  {
    v5 = 0LL;
    result = CMergedFolder::_GetSubPidl((CMergedFolder *)((char *)this - 16), a2, 0, 0LL, 0LL, 0LL, &v5);
    if ( (int)result >= 0 )
      *a3 = *((_DWORD *)v5 + 9);
  }
  return result;
}
