/*
 * XREFs of ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 * Callers:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?FreeGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAVCVirtualAddressAllocator@@_K2E@Z
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_MAPPED_VA_RANGE@@EEE@Z
 * Callees:
 *     ?FreeVad@CVirtualAddressAllocator@@SAXPEAUVIDMM_VAD@@@Z
 *     ?InsertVadToFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveVadFromFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     McTemplateK0pqxx_EtwWriteTransfer
 *     RemoveVaRangeCb
 */

void __fastcall CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(
        CVirtualAddressAllocator *this,
        struct VIDMM_VAD *a2,
        __int64 a3)
{
  _QWORD *v3; // rax
  struct VIDMM_VAD *v4; // rbx
  __int64 v5; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rsi
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rdi
  unsigned __int64 v16; // rdi
  _QWORD **v17; // rdi
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  volatile signed __int32 *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // r8
  __int64 **v23; // rdx
  __int64 **v24; // r8
  __int64 *v25; // rcx
  __int64 v26; // rdx
  _DWORD *v27; // rdi
  __int64 v28; // rdx
  struct VIDMM_VAD **v29; // rcx
  char *v30; // rdi
  _DWORD *v31; // rsi
  __int64 v32; // rcx
  char **v33; // rax

  v3 = (_QWORD *)((char *)a2 + 56);
  v4 = a2;
  v5 = *((_QWORD *)a2 + 7);
  if ( v5 )
  {
    if ( *(_QWORD **)(v5 + 8) != v3 )
    {
      goto LABEL_30;
    }
    v7 = (_QWORD *)v3[1];
    if ( (_QWORD *)*v7 != v3 )
    {
      goto LABEL_30;
    }
    *v7 = v5;
    *(_QWORD *)(v5 + 8) = v7;
    *v3 = 0LL;
  }
  v8 = *((unsigned int *)v4 + 18);
  v9 = 0;
  if ( (v8 & 0x7F0) != 0 )
  {
    while ( 1 )
    {
      v10 = v9 + 4LL;
      v11 = 3 * v10;
      v12 = (_QWORD *)*((_QWORD *)v4 + 3 * v10);
      if ( v12 )
      {
        break;
      }
LABEL_13:
      *((_QWORD *)v4 + v11) = 0LL;
      v17 = (_QWORD **)((char *)v4 + 8 * v11 + 8);
      while ( 1 )
      {
        v18 = *v17;
        if ( *v17 == v17 )
        {
          break;
        }
        if ( (_QWORD **)v18[1] != v17 )
        {
          goto LABEL_30;
        }
        v19 = (_QWORD *)*v18;
        if ( *(_QWORD **)(*v18 + 8LL) != v18 )
        {
          goto LABEL_30;
        }
        *v17 = v19;
        v19[1] = v17;
        v20 = (volatile signed __int32 *)(v18 - 1);
        *((_DWORD *)v18 + 16) &= ~0x8000u;
        v21 = v18 + 3;
        v22 = *v21;
        if ( *v21 )
        {
          if ( *(__int64 **)(v22 + 8) != v21 )
          {
            goto LABEL_30;
          }
          v23 = (__int64 **)v21[1];
          if ( *v23 != v21 )
          {
            goto LABEL_30;
          }
          *v23 = (__int64 *)v22;
          *(_QWORD *)(v22 + 8) = v23;
          *v21 = 0LL;
        }
        VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v20);
      }
      v8 = *((unsigned int *)v4 + 18);
      if ( ++v9 >= ((*((_DWORD *)v4 + 18) >> 4) & 0x7Fu) )
      {
        goto LABEL_23;
      }
    }
    while ( 1 )
    {
      v13 = (_QWORD *)*v12;
      if ( *v12 )
      {
        break;
      }
      v14 = v12 + 1;
      v13 = (_QWORD *)v12[1];
      if ( v13 )
      {
LABEL_10:
        *v14 = 0LL;
        v12 = v13;
      }
      else
      {
        v15 = v12[2];
        RemoveVaRangeCb((__int64)v12, this);
        v16 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v16 )
        {
          goto LABEL_13;
        }
        v12 = (_QWORD *)v16;
      }
    }
    v14 = v12;
    goto LABEL_10;
  }
LABEL_23:
  if ( (byte_140082202 & 0x40) != 0 )
  {
    McTemplateK0pqxx_EtwWriteTransfer(
      v8,
      &DestroyGpuVirtualAddressRange,
      a3,
      this,
      v8,
      *((_QWORD *)v4 + 3),
      *((_QWORD *)v4 + 4));
  }
  RtlAvlRemoveNode((__int64)this + 48, (__int64)v4);
  *((_DWORD *)v4 + 18) &= 0xFFFFFFF0;
  v24 = (__int64 **)((char *)v4 + 80);
  while ( 1 )
  {
    v25 = *v24;
    v26 = **v24;
    if ( (__int64 **)(*v24)[1] != v24 || *(__int64 **)(v26 + 8) != v25 )
    {
      goto LABEL_30;
    }
    *v24 = (__int64 *)v26;
    *(_QWORD *)(v26 + 8) = v24;
    if ( v25 == (__int64 *)v24 )
    {
      break;
    }
    *(_QWORD *)v25[2] = 0LL;
    *v25 = 0LL;
    v25[1] = 0LL;
  }
  v27 = (_DWORD *)*((_QWORD *)v4 + 6);
  if ( v27 != (_DWORD *)((char *)this + 24) && *((_QWORD *)v4 + 3) == *((_QWORD *)v27 - 1) && (v27[8] & 0xF) == 1 )
  {
    CVirtualAddressAllocator::RemoveVadFromFreeList(this, (struct VIDMM_VAD *)(v27 - 10), (__int64)v24);
    *((_QWORD *)v27 - 1) = *((_QWORD *)v4 + 4);
    v28 = *((_QWORD *)v4 + 5);
    if ( *(struct VIDMM_VAD **)(v28 + 8) != (struct VIDMM_VAD *)((char *)v4 + 40) )
    {
      goto LABEL_30;
    }
    v29 = (struct VIDMM_VAD **)*((_QWORD *)v4 + 6);
    if ( *v29 != (struct VIDMM_VAD *)((char *)v4 + 40) )
    {
      goto LABEL_30;
    }
    *v29 = (struct VIDMM_VAD *)v28;
    *(_QWORD *)(v28 + 8) = v29;
    CVirtualAddressAllocator::FreeVad(v4);
    v4 = (struct VIDMM_VAD *)(v27 - 10);
  }
  v30 = (char *)v4 + 40;
  v31 = (_DWORD *)*((_QWORD *)v4 + 5);
  if ( v31 != (_DWORD *)((char *)this + 24) && *((_QWORD *)v4 + 4) == *((_QWORD *)v31 - 2) && (v31[8] & 0xF) == 1 )
  {
    CVirtualAddressAllocator::RemoveVadFromFreeList(this, (struct VIDMM_VAD *)(v31 - 10), (__int64)v24);
    *((_QWORD *)v31 - 2) = *((_QWORD *)v4 + 3);
    v32 = *(_QWORD *)v30;
    if ( *(char **)(*(_QWORD *)v30 + 8LL) == v30 )
    {
      v33 = (char **)*((_QWORD *)v4 + 6);
      if ( *v33 == v30 )
      {
        *v33 = (char *)v32;
        *(_QWORD *)(v32 + 8) = v33;
        CVirtualAddressAllocator::FreeVad(v4);
        v4 = (struct VIDMM_VAD *)(v31 - 10);
        goto LABEL_43;
      }
    }
LABEL_30:
    __fastfail(3u);
  }
LABEL_43:
  CVirtualAddressAllocator::InsertVadToFreeList(this, v4);
}
