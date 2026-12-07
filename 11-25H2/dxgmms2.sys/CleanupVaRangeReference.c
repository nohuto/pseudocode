/*
 * XREFs of CleanupVaRangeReference
 * Callers:
 *     ?CleanupVadReference@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 * Callees:
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 */

__int64 __fastcall CleanupVaRangeReference(_DWORD *Entry)
{
  _QWORD *v1; // r8
  int v2; // ecx
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdx

  v1 = Entry;
  v2 = Entry[18];
  if ( (v2 & 0x8000) != 0 )
  {
    if ( GetVidMmAllocFromOwner(v2 & 0xF, v1[8]) )
    {
      v3 = v1 + 4;
      v4 = v1[4];
      if ( *(_QWORD **)(v4 + 8) != v1 + 4 )
      {
        goto LABEL_10;
      }
      v5 = (_QWORD *)v1[5];
      if ( (_QWORD *)*v5 != v3 )
      {
        goto LABEL_10;
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      *v3 = 0LL;
      v1[5] = 0LL;
    }
    v6 = v1 + 1;
    v7 = v1[1];
    if ( *(_QWORD **)(v7 + 8) == v1 + 1 )
    {
      v8 = (_QWORD *)v1[2];
      if ( (_QWORD *)*v8 == v6 )
      {
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        *v6 = 0LL;
        v1[2] = 0LL;
        *((_DWORD *)v1 + 18) &= ~0x8000u;
        return VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)v1);
      }
    }
LABEL_10:
    __fastfail(3u);
  }
  return VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)v1);
}
