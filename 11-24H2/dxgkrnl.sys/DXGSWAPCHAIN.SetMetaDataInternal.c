/*
 * XREFs of ?SetMetaDataInternal@DXGSWAPCHAIN@@AEAAJPEAVAUTOEXPANDALLOCATION@@AEAHIIPEAXAEAUSWAPCHAIN_METADATA_ETW_INFO@1@D@Z
 * Callers:
 *     ?GetSetMetaData@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@IPEAXD@Z
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DXGSWAPCHAIN::SetMetaDataInternal(
        struct _KTHREAD **this,
        struct AUTOEXPANDALLOCATION *a2,
        int *a3,
        unsigned int a4,
        size_t Size,
        char *Src,
        struct DXGSWAPCHAIN::SWAPCHAIN_METADATA_ETW_INFO *a7,
        char a8)
{
  unsigned int v8; // r15d
  struct _KTHREAD **v10; // r14
  __int64 v11; // rbx
  unsigned int v12; // eax
  size_t v13; // r14
  __int64 v14; // rbx
  void *v15; // r14
  size_t v16; // rbx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // ebx
  PVOID v25; // rax
  PVOID v26; // r15
  int v27; // eax
  PVOID v28; // rax
  __int64 CurrentProcess; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  int *v40; // [rsp+90h] [rbp+18h]

  v40 = a3;
  v8 = a4;
  v10 = this;
  if ( this[3] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3796;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SwapChainLock.IsOwner()", 3796LL, 0LL, 0LL, 0LL, 0LL);
    a3 = v40;
  }
  if ( !(_DWORD)Size )
  {
    CurrentProcess = PsGetCurrentProcess(this, a2);
    WdLogSingleEntry1(2LL, CurrentProcess);
    WdLogGlobalForLineNumber = 3801;
    v32 = PsGetCurrentProcess(v31, v30);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SetMetaDataInternal caller (0x%I64x) passed in buffer size of zero",
      v32,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( v8 + (unsigned int)Size < v8 )
  {
    v33 = PsGetCurrentProcess(this, a2);
    WdLogSingleEntry1(2LL, v33);
    WdLogGlobalForLineNumber = 3809;
    v36 = PsGetCurrentProcess(v35, v34);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SetMetaDataInternal caller (0x%I64x) overflow when calc used size",
      v36,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGSWAPCHAIN::MarkAbandoned(v10, v37, v38);
    return 3221225485LL;
  }
  v11 = v8 + (unsigned int)Size;
  v12 = *((_DWORD *)a2 + 2);
  if ( (unsigned int)v11 <= v12 )
  {
    v11 = v12;
  }
  if ( (unsigned int)v11 > 0x2000 )
  {
    v18 = PsGetCurrentProcess(this, a2);
    WdLogSingleEntry3(2LL, v18, v11, 0x2000LL);
    WdLogGlobalForLineNumber = 3818;
    v21 = PsGetCurrentProcess(v20, v19);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SetMetaDataInternal caller (0x%I64x) provided metadata of size 0x%I64x which is bigger than max 0x%I64x",
      v21,
      v11,
      0x2000LL,
      0LL,
      0LL);
    v24 = -1073741811;
LABEL_25:
    DXGSWAPCHAIN::MarkAbandoned(v10, v22, v23);
    return v24;
  }
  if ( *((_DWORD *)a2 + 3) >= (unsigned int)v11 )
  {
    *((_DWORD *)a2 + 2) = v11;
    v13 = (unsigned int)v11;
    goto LABEL_10;
  }
  if ( *a3 )
  {
    v13 = (unsigned int)v11;
    v28 = operator new[]((unsigned int)v11, 0x674D444Fu, POOL_FLAG_PAGED);
    v26 = v28;
    if ( v28 )
    {
      memmove(v28, *(const void **)a2, *((unsigned int *)a2 + 2));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)a2);
      goto LABEL_31;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)a2);
    goto LABEL_34;
  }
  if ( *(_QWORD *)a2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)a2);
  }
  v13 = (unsigned int)v11;
  v25 = operator new[]((unsigned int)v11, 0x674D444Fu, POOL_FLAG_PAGED);
  v26 = v25;
  if ( !v25 )
  {
LABEL_34:
    v26 = 0LL;
    goto LABEL_31;
  }
  memset(v25, 0, (unsigned int)v11);
LABEL_31:
  *(_QWORD *)a2 = v26;
  v27 = v26 != 0LL ? v11 : 0;
  *((_DWORD *)a2 + 2) = v27;
  *((_DWORD *)a2 + 3) = v27;
  v8 = a4;
  a3 = v40;
LABEL_10:
  v14 = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 )
  {
    WdLogSingleEntry1(6LL, v13);
    WdLogGlobalForLineNumber = 3827;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to expand metadata buffer size to 0x%lx",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    v24 = -1073741801;
    v10 = this;
    goto LABEL_25;
  }
  if ( !*a3 && v8 )
  {
    memset(*(void **)a2, 0, v13);
  }
  v15 = (void *)(v14 + v8);
  if ( a8 == 1 )
  {
    v16 = (unsigned int)Size;
    if ( &Src[(unsigned int)Size] < Src || (unsigned __int64)&Src[(unsigned int)Size] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v15, Src, (unsigned int)Size);
  }
  else
  {
    v16 = (unsigned int)Size;
    memmove(v15, Src, (unsigned int)Size);
  }
  *v40 = 1;
  *((_DWORD *)a7 + 5) = Size;
  *((_QWORD *)a7 + 1) = a2;
  *((_DWORD *)a7 + 4) = v8;
  if ( (unsigned int)Size > 0x10 )
  {
    v16 = 16LL;
  }
  memmove((char *)a7 + 24, v15, v16);
  return 0LL;
}
