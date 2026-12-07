/*
 * XREFs of ?FreeVad@CVirtualAddressAllocator@@SAXPEAUVIDMM_VAD@@@Z
 * Callers:
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?FreeVadAvl@@YAXPEAU_RTL_BALANCED_NODE@@PEAX@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ReleaseVaRangeCb
 */

void __fastcall CVirtualAddressAllocator::FreeVad(struct VIDMM_VAD *a1)
{
  unsigned int v1; // esi
  __int64 v3; // rax
  __int64 v4; // rbp
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  _QWORD **v10; // rdi
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx

  v1 = 0;
  if ( (*((_DWORD *)a1 + 18) & 0x7F0) != 0 )
  {
    while ( 1 )
    {
      v3 = v1 + 4LL;
      v4 = 3 * v3;
      v5 = (_QWORD *)*((_QWORD *)a1 + 3 * v3);
      if ( v5 )
      {
        break;
      }
LABEL_9:
      *((_QWORD *)a1 + v4) = 0LL;
      v10 = (_QWORD **)((char *)a1 + 8 * v4 + 8);
      while ( 1 )
      {
        v11 = *v10;
        if ( *v10 == v10 )
        {
          break;
        }
        if ( (_QWORD **)v11[1] != v10 || (v12 = (_QWORD *)*v11, *(_QWORD **)(*v11 + 8LL) != v11) )
        {
          __fastfail(3u);
        }
        *v10 = v12;
        v13 = v11 - 1;
        v12[1] = v10;
        *((_DWORD *)v13 + 18) &= ~0x8000u;
        VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)v13);
      }
      if ( ++v1 >= ((*((_DWORD *)a1 + 18) >> 4) & 0x7Fu) )
      {
        goto LABEL_15;
      }
    }
    while ( 1 )
    {
      v6 = (_QWORD *)*v5;
      if ( *v5 )
      {
        break;
      }
      v7 = v5 + 1;
      v6 = (_QWORD *)v5[1];
      if ( v6 )
      {
LABEL_6:
        *v7 = 0LL;
        v5 = v6;
      }
      else
      {
        v8 = v5[2];
        ReleaseVaRangeCb((__int64)v5, 0LL);
        v9 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v9 )
        {
          goto LABEL_9;
        }
        v5 = (_QWORD *)v9;
      }
    }
    v7 = v5;
    goto LABEL_6;
  }
LABEL_15:
  operator delete(a1);
}
