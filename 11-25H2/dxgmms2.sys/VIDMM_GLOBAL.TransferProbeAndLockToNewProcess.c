/*
 * XREFs of ?TransferProbeAndLockToNewProcess@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@0@Z
 * Callers:
 *     ?TransferOwnershipToProcess@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAU2@1@Z
 *     ?TransferOwnershipToSystemProcess@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAU2@@Z
 * Callees:
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1EE@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiUnlockAllocation@@YAXPEAU_MDL@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::TransferProbeAndLockToNewProcess(
        VIDMM_GLOBAL *this,
        struct VIDMM_LOCAL_ALLOC *a2,
        _MDL ***a3)
{
  _MDL **v3; // rbx
  _MDL *v7; // rdi
  int v8; // esi
  __int64 v10; // rdx
  __int64 v11; // r8
  PMDL v12; // r15
  enum _LOCK_OPERATION v13; // [rsp+28h] [rbp-30h]

  v3 = *a3;
  v7 = **a3;
  v8 = VIDMM_GLOBAL::ProbeAndLockAllocation(
         this,
         (struct VIDMM_LOCAL_ALLOC *)a3,
         (struct VIDMM_GLOBAL_ALLOC *)v3,
         0LL,
         (unsigned __int64)(*v3)->Process,
         v13,
         (*v3)[1].Process,
         0);
  if ( v8 >= 0 )
  {
    if ( v3[7] )
    {
      v12 = VidMmiProbeAndLockAllocation(
              (struct VIDMM_GLOBAL_ALLOC *)v3,
              0LL,
              (ULONG_PTR)v7->Process,
              IoModifyAccess,
              v7[1].Process,
              (struct VIDMM_LOCAL_ALLOC *)a3);
      if ( !v12 )
      {
        v8 = -1073741801;
        VIDMM_GLOBAL::UnlockAllocation(this, (struct VIDMM_LOCAL_ALLOC *)a3, 0LL, (ULONG_PTR)v7->Process, 0, 1);
        return (unsigned int)v8;
      }
      VidMmiUnlockAllocation(v3[7], v10, v11);
      v3[7] = v12;
    }
    VIDMM_GLOBAL::UnlockAllocation(this, a2, 0LL, (ULONG_PTR)v7->Process, 0, 0);
  }
  return (unsigned int)v8;
}
