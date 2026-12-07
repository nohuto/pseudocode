/*
 * XREFs of PfpPrefetchRequestPerform
 * Callers:
 *     PfpPrefetchRequest
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     memset_0
 *     PfpCheckPrefetchAbort
 *     PfpOpenHandleClose
 *     PfpPrefetchFiles
 *     PfpPrefetchFilesTrickle
 *     PfpPrefetchPrivatePages
 *     PfpPrefetchRequestPatchOffsets
 *     PfpPrefetchSharedCleanup
 *     PfpPrefetchSharedDeref
 *     PfpPrefetchSharedInitialize
 *     PfpPrefetchSharedStart
 *     PfpPrefetchVolumesCleanup
 *     PfpScenCtxPrefetchAbortSet
 *     PfpVolumeOpenAndVerify
 *     PfpVolumePrefetchMetadata
 */

__int64 __fastcall PfpPrefetchRequestPerform(__int64 a1)
{
  char PreviousMode; // r12
  volatile signed __int64 *Pool2; // rax
  int v4; // ebx
  int v5; // r15d
  unsigned int v6; // eax
  unsigned int v7; // ebx
  _OWORD *v8; // rax
  unsigned int i; // edx
  bool v10; // cf
  _OWORD *v12; // rax
  __int64 v13; // rcx
  _OWORD *v14; // rax
  __int64 v15; // rdx
  unsigned int m; // edi
  const signed __int64 *v17; // rcx
  int v18; // eax
  unsigned int j; // ecx
  __int64 v20; // rax
  char *v21; // rax
  int v22; // eax
  unsigned int k; // r14d
  int v24; // eax
  LIST_ENTRY *p_WaitListHead; // r8
  int v26; // eax
  _KEVENT Event; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h]
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD *v31; // [rsp+68h] [rbp-A0h]
  PVOID v32; // [rsp+70h] [rbp-98h]
  __int64 v33; // [rsp+78h] [rbp-90h]
  volatile signed __int64 *v34; // [rsp+80h] [rbp-88h]

  v28 = 0LL;
  Event.Header.WaitListHead = 0LL;
  memset_0(&P, 0, 0xD8uLL);
  v29 = a1;
  KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, NotificationEvent, 0);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  KeGetCurrentThread()->PreviousMode = 0;
  Pool2 = (volatile signed __int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'CSfP');
  v34 = Pool2;
  if ( !Pool2 )
  {
    v4 = -1073741670;
    goto LABEL_12;
  }
  PfpPrefetchSharedInitialize((__int64)Pool2);
  *((_QWORD *)v34 + 3) = &v29;
  if ( (*(_DWORD *)(v29 + 80) & 4) != 0 )
  {
    *((_DWORD *)v34 + 15) = 60000;
    *((_DWORD *)v34 + 14) = 150;
  }
  else
  {
    *((_DWORD *)v34 + 15) = 250;
    *((_DWORD *)v34 + 14) = 15;
  }
  v4 = PfpPrefetchSharedStart((__int64)v34);
  if ( v4 >= 0 )
  {
    v5 = *(unsigned __int8 *)(v29 + 81);
    if ( *(_BYTE *)(v29 + 81) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140F0F648 + 2, 1u);
      p_WaitListHead = &Event.Header.WaitListHead;
      if ( *(_QWORD *)(v29 + 72) )
      {
        p_WaitListHead = *(LIST_ENTRY **)(v29 + 72);
      }
      v4 = PfpScenCtxPrefetchAbortSet((ULONG_PTR)&qword_140E67190, v5, (__int64)p_WaitListHead, 0, 0);
      if ( v4 < 0 )
      {
LABEL_50:
        _InterlockedDecrement((_DWORD *)&xmmword_140F0F648 + 2);
        PfpScenCtxPrefetchAbortSet((ULONG_PTR)&qword_140E67190, v5, 0LL, 1, 0);
        goto LABEL_12;
      }
      if ( !*(_QWORD *)(v29 + 72) )
      {
        *(_QWORD *)(v29 + 72) = &Event.Header.WaitListHead;
      }
    }
    v6 = *(_DWORD *)(a1 + 8) << 6;
    if ( v6 )
    {
      v7 = *(_DWORD *)(a1 + 8) << 6;
      v8 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'HVfP');
      v31 = v8;
      if ( !v8 )
      {
LABEL_10:
        v4 = -1073741670;
        goto LABEL_11;
      }
      memset_0(v8, 0, v7);
      for ( i = 0; i < *(_DWORD *)(a1 + 8); *(_QWORD *)((char *)v14 + v13 + 56) |= 0x200000000uLL )
      {
        v12 = v31;
        v13 = i++;
        v13 <<= 6;
        *(_OWORD *)((char *)v31 + v13) = 0LL;
        *(_OWORD *)((char *)v12 + v13 + 16) = 0LL;
        *(_QWORD *)((char *)v12 + v13 + 24) |= 0x200000000uLL;
        v14 = v31;
        *(_OWORD *)((char *)v31 + v13 + 32) = 0LL;
        *(_OWORD *)((char *)v14 + v13 + 48) = 0LL;
      }
    }
    v10 = (*(_DWORD *)(v29 + 80) & 4) != 0;
    LODWORD(v33) = v10 ? 16 : 768;
    v32 = ExAllocatePool2(POOL_FLAG_PAGED, (-(__int64)v10 & 0xFFFFFFFFFFFFE880uLL) + 6160, 'PMfP');
    if ( !v32 )
    {
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v29 + 80) & 4) == 0 )
    {
      v18 = *(_DWORD *)(v29 + 12);
      if ( v18 )
      {
        P = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(32 * v18), 'hFfP');
        if ( !P )
        {
          goto LABEL_10;
        }
        for ( j = 0; j < *(_DWORD *)(v29 + 12); *((_QWORD *)v21 + 3) |= 0x200000000uLL )
        {
          v20 = 32LL * j++;
          v21 = (char *)P + v20;
          *(_OWORD *)v21 = 0LL;
          *((_OWORD *)v21 + 1) = 0LL;
        }
      }
    }
    PfpPrefetchRequestPatchOffsets((_DWORD *)a1);
    if ( !*(_WORD *)(a1 + 30) && *(_WORD *)(a1 + 28) )
    {
      *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 28) - 1;
    }
    if ( !*(_DWORD *)(a1 + 20)
      || (v22 = PfpPrefetchPrivatePages(&v29), v4 = v22, v22 != -1073741248) && v22 != -1073741670 && v22 != -1073741801 )
    {
      for ( k = 0; k < *(_DWORD *)(a1 + 8); ++k )
      {
        if ( (int)PfpVolumeOpenAndVerify((__int64)v34, &v31[4 * (unsigned __int64)k], *(_QWORD *)(a1 + 32) + 40LL * k) >= 0 )
        {
          v4 = PfpVolumePrefetchMetadata(&v29, k);
          if ( v4 == -1073741248 )
          {
            goto LABEL_11;
          }
        }
      }
      if ( (*(_DWORD *)(v29 + 80) & 4) != 0 )
      {
        v24 = PfpPrefetchFilesTrickle(&v29);
        v4 = v24;
        if ( v24 == -1073741248 || v24 == -1073741670 )
        {
          goto LABEL_11;
        }
        goto LABEL_56;
      }
      v26 = PfpPrefetchFiles(&v29, 0);
      v4 = v26;
      if ( v26 != -1073741248 && v26 != -1073741670 && v26 != -1073741801 )
      {
        if ( (unsigned int)PfpCheckPrefetchAbort(&v29) )
        {
          v4 = -1073741248;
          goto LABEL_11;
        }
        v24 = PfpPrefetchFiles(&v29, 1);
        v4 = v24;
        if ( v24 != -1073741248 && v24 != -1073741670 )
        {
LABEL_56:
          if ( v24 != -1073741801 )
          {
            v4 = 0;
          }
        }
      }
    }
LABEL_11:
    if ( !v5 )
    {
      goto LABEL_12;
    }
    goto LABEL_50;
  }
LABEL_12:
  if ( P )
  {
    v15 = v29;
    for ( m = 0; m < *(_DWORD *)(v15 + 12); ++m )
    {
      v17 = (const signed __int64 *)((char *)P + 32 * m);
      if ( _bittest64(v17 + 3, 0x22u) )
      {
        PfpOpenHandleClose((__int64)v17, (__int64)v34);
        v15 = v29;
      }
    }
    ExFreePoolWithTag(P, 0);
  }
  PfpPrefetchVolumesCleanup((__int64)&v29);
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 0);
  }
  if ( v34 )
  {
    PfpPrefetchSharedCleanup((ULONG_PTR)v34);
    PfpPrefetchSharedDeref(v34);
  }
  KeGetCurrentThread()->PreviousMode = PreviousMode;
  return (unsigned int)v4;
}
