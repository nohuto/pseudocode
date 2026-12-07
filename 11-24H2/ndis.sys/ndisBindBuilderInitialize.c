/*
 * XREFs of ?ndisBindBuilderInitialize@@YAJXZ
 * Callers:
 *     ?ndisBindInitialize@@YAJXZ
 * Callees:
 *     ??0?$KHashTableBase@$00@Rtl@@QEAA@_K@Z
 *     ?ndisBindBuilderCleanup@@YAXXZ
 *     memset
 *     ndisBindBuilderLoadSettings
 *     ndisEnsureBindingInfoLoaded
 */

__int64 ndisBindBuilderInitialize(void)
{
  PVOID PoolWithTag; // rax
  __int64 v1; // rbx
  unsigned __int8 **v2; // rcx
  unsigned int Settings; // ebx

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x68uLL, 'GBDN');
  v1 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x68uLL);
    Rtl::KHashTableBase<1>::KHashTableBase<1>(v1);
    *(_QWORD *)(v1 + 24) = 0LL;
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_QWORD *)(v1 + 40) = 0LL;
    *(_QWORD *)(v1 + 48) = 0LL;
    *(_QWORD *)(v1 + 56) = 0LL;
    *(_QWORD *)(v1 + 64) = 0LL;
    *(_QWORD *)(v1 + 72) = 0LL;
    *(_QWORD *)(v1 + 80) = 0LL;
    *(_QWORD *)(v1 + 88) = 0LL;
    *(_WORD *)(v1 + 96) = 0;
    qword_140122100 = (PVOID)v1;
    Settings = ndisBindBuilderLoadSettings(v2);
    if ( Settings || *((_BYTE *)qword_140122100 + 97) && (Settings = ndisEnsureBindingInfoLoaded()) != 0 )
    {
      ndisBindBuilderCleanup();
      return Settings;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    qword_140122100 = 0LL;
    return 3221225626LL;
  }
}
