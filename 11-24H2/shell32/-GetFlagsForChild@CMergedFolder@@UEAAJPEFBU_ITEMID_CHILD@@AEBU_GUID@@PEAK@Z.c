/*
 * XREFs of ?GetFlagsForChild@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAK@Z @ 0x1803EB950
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1800404A0 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     __ @ 0x1800C5E10 (__.c)
 */

__int64 __fastcall CMergedFolder::GetFlagsForChild(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _GUID *a3,
        unsigned int *a4)
{
  CMergedFolder *v4; // r15
  unsigned int v5; // esi
  unsigned int v9; // edi
  unsigned __int16 v11; // [rsp+70h] [rbp+8h] BYREF
  struct CMergedFldrNamespace *v12; // [rsp+88h] [rbp+20h] BYREF

  v4 = (CMergedFolder *)((char *)this - 16);
  *a4 = 0;
  v5 = 0;
  v12 = 0LL;
  v11 = 0;
  v9 = -2147024809;
  while ( (int)CMergedFolder::_GetSubPidl(v4, a2, v5, 0LL, &v11, 0LL, &v12) >= 0 )
  {
    if ( _((_QWORD *)v12 + 1, a3) )
    {
      if ( (v11 & 1) != 0 )
        *a4 |= 1u;
      return 0;
    }
    ++v5;
  }
  return v9;
}
