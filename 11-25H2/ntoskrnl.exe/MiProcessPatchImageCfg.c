/*
 * XREFs of MiProcessPatchImageCfg
 * Callers:
 *     MiApplyImageHotPatchRequest
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiLockVad
 *     MiPopulateCfgBitMap
 *     MiReadVadFlags2
 *     MiSelectCfgBitMap
 *     MiUnlockVad
 *     MiVadDeleted
 *     qsort
 *     RtlEnumerateHotPatchPatches
 */

__int64 __fastcall MiProcessPatchImageCfg(__int64 a1, _DWORD *a2, unsigned int *a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // r15
  int v8; // ebx
  PVOID Pool; // rax
  __int64 v10; // r14
  unsigned int i; // edx
  __int64 v12; // r8
  __int64 v13; // r15
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  void *Base[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v19; // [rsp+50h] [rbp-10h]
  unsigned int v20; // [rsp+98h] [rbp+38h] BYREF

  v20 = 0;
  v19 = 0LL;
  *(_OWORD *)Base = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( *(_QWORD *)(*(_QWORD *)(Process + 1040) + 1192LL) )
  {
    RtlEnumerateHotPatchPatches(a2, a3, (__int64)MiFillPatchCallTargets, (__int64)Base);
    v20 = (unsigned int)Base[0];
    if ( LODWORD(Base[0]) )
    {
      Pool = MiAllocatePool(0x100uLL, 16LL * LODWORD(Base[0]), 1665690957);
      Base[1] = Pool;
      if ( !Pool )
      {
        v8 = -1073741670;
        goto LABEL_22;
      }
      LODWORD(Base[0]) = 0;
      RtlEnumerateHotPatchPatches(a2, a3, (__int64)MiFillPatchCallTargets, (__int64)Base);
      qsort(Base[1], LODWORD(Base[0]), 0x10uLL, (int (__cdecl *)(const void *, const void *))MiPatchCfgCallTargetsSort);
    }
    MiLockVad((__int64)CurrentThread, a1);
    if ( (unsigned int)MiVadDeleted(a1) )
    {
      v8 = -1073741800;
    }
    else
    {
      v10 = MiSelectCfgBitMap(
              Process,
              (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
              **(_QWORD **)(a1 + 72));
      for ( i = 0; i < v20; ++i )
      {
        if ( (*((_DWORD *)Base[1] + 4 * i) & 0xF) != (unsigned __int64)*(unsigned int *)(v10 + 24) )
        {
          v8 = -1073741654;
          goto LABEL_20;
        }
        *((_QWORD *)Base[1] + 2 * i + 1) = 1LL;
      }
      if ( (MiReadVadFlags2(a1) & 0x20) != 0 )
      {
        v12 = (unsigned int)dword_140E2DA2C;
      }
      v13 = (unsigned int)(v12 - 1);
      v8 = MiPopulateCfgBitMap(
             (_QWORD *)v10,
             1uLL,
             v12,
             0,
             (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12,
             (((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) << 12) | 0xFFF)
           - v13,
             0LL);
      if ( v8 >= 0 )
      {
        if ( !v20
          || (v15 = *(unsigned __int8 *)(a1 + 33),
              v16 = *(unsigned __int8 *)(a1 + 32),
              v20 = 0,
              v19 = &v20,
              v8 = MiPopulateCfgBitMap(
                     (_QWORD *)v10,
                     (unsigned __int64)Base,
                     v14,
                     1,
                     (*(unsigned int *)(a1 + 24) | (unsigned __int64)(v16 << 32)) << 12,
                     (((*(unsigned int *)(a1 + 28) | (unsigned __int64)(v15 << 32)) << 12) | 0xFFF) - v13,
                     0LL),
              v8 >= 0) )
        {
          v8 = 0;
        }
      }
    }
LABEL_20:
    MiUnlockVad((__int64)CurrentThread, a1);
  }
  else
  {
    v8 = 0;
  }
  Pool = Base[1];
LABEL_22:
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
  return (unsigned int)v8;
}
