/*
 * XREFs of ?CreatePagingFenceObjects@VIDMM_GLOBAL@@QEAAJXZ
 * Callers:
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ?DestroyPagingFenceObjects@VIDMM_GLOBAL@@QEAAXXZ
 *     memset
 *     VidSchCreateSyncObject
 */

__int64 __fastcall VIDMM_GLOBAL::CreatePagingFenceObjects(VIDMM_GLOBAL *this)
{
  __int64 i; // rbx
  __int64 v3; // rax
  int SyncObject; // esi
  __int64 v6[10]; // [rsp+50h] [rbp-58h] BYREF

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1736); i = (unsigned int)(i + 1) )
  {
    memset(v6, 0, sizeof(v6));
    LODWORD(v6[0]) = 5;
    v3 = (unsigned int)(-101 - 100 * i);
    *((_QWORD *)this + i + 612) = v3;
    *((_QWORD *)this + i + 676) = v3;
    SyncObject = VidSchCreateSyncObject(
                   *(_QWORD *)(*((_QWORD *)this + 2) + 744LL),
                   0LL,
                   (int *)v6,
                   9,
                   0LL,
                   0LL,
                   (__int64 *)this + (unsigned int)i + 740,
                   0LL,
                   0LL,
                   0LL,
                   v6[0],
                   v3);
    if ( SyncObject < 0 )
    {
      VIDMM_GLOBAL::DestroyPagingFenceObjects((struct VIDMM_PROCESS **)this);
      return (unsigned int)SyncObject;
    }
  }
  return 0LL;
}
