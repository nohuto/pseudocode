/*
 * XREFs of ??1VIDMM_MAPPED_VA_RANGE@@AEAA@XZ
 * Callers:
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 * Callees:
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 */

void __fastcall VIDMM_MAPPED_VA_RANGE::~VIDMM_MAPPED_VA_RANGE(VIDMM_MAPPED_VA_RANGE *this)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rbx
  unsigned __int64 *v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax

  v1 = (_QWORD *)((char *)this + 32);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    if ( *(_QWORD **)(v3 + 8) != v1 )
    {
      goto LABEL_13;
    }
    v4 = (_QWORD *)v1[1];
    if ( (_QWORD *)*v4 != v1 )
    {
      goto LABEL_13;
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    *v1 = 0LL;
  }
  v5 = *((unsigned int *)this + 18);
  if ( (v5 & 0x4000) != 0 )
  {
    RtlAvlRemoveNode(*(_QWORD *)this + 24 * (((v5 >> 4) & 0x3F) + 4), (__int64)this + 8);
    *(_OWORD *)((char *)this + 8) = 0LL;
    v6 = *(_QWORD *)this;
    *((_QWORD *)this + 3) = 0LL;
    --*(_DWORD *)(v6 + 76);
  }
  if ( (*((_DWORD *)this + 18) & 0x2000) == 0 )
  {
    v7 = (_QWORD *)((char *)this + 48);
    if ( *((_QWORD *)this + 6) )
    {
      v8 = GetVidMmGlobalAllocFromOwner(*((_DWORD *)this + 18) & 0xF, *((_QWORD **)this + 8)) + 24;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v8, 0);
      v8[1] = (unsigned __int64)KeGetCurrentThread();
      v9 = *v7;
      if ( *(_QWORD **)(*v7 + 8LL) == v7 )
      {
        v10 = (_QWORD *)v7[1];
        if ( (_QWORD *)*v10 == v7 )
        {
          *v10 = v9;
          *(_QWORD *)(v9 + 8) = v10;
          *v7 = 0LL;
          v8[1] = 0LL;
          ExReleasePushLockExclusiveEx(v8, 0);
          KeLeaveCriticalRegion();
          return;
        }
      }
LABEL_13:
      __fastfail(3u);
    }
  }
}
