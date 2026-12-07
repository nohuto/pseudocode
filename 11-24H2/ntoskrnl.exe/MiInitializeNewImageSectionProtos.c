/*
 * XREFs of MiInitializeNewImageSectionProtos
 * Callers:
 *     MiSectionCreated
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiInitializeTransitionPfn
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiReferenceControlAreaPfn
 *     MiReturnPfnReferenceCount
 *     MiReturnPfnReferenceCountAtDpc
 *     MiUnlockProtoPoolPage
 *     MmUnmapLockedPages
 */

void __fastcall MiInitializeNewImageSectionProtos(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 *v3; // rbx
  unsigned int v4; // esi
  unsigned int v6; // ecx
  __int64 *v7; // r15
  int v8; // ebp
  unsigned __int64 v9; // r12
  ULONG_PTR v10; // r14
  ULONG_PTR v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  unsigned int v14; // esi
  __int64 v15; // [rsp+20h] [rbp-58h]
  ULONG_PTR v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+28h] [rbp-50h]
  unsigned __int8 v18; // [rsp+80h] [rbp+8h] BYREF
  __int64 *v19; // [rsp+88h] [rbp+10h]
  unsigned int v20; // [rsp+90h] [rbp+18h]
  unsigned int v21; // [rsp+98h] [rbp+20h]

  if ( !a2 )
  {
    return;
  }
  v19 = a2;
  v2 = *(_QWORD *)(a1 + 136);
  v3 = a2;
  v4 = *(_DWORD *)(a1 + 172);
  v17 = v2;
  v20 = v4;
  do
  {
    if ( (*((_BYTE *)v3 + 10) & 4) != 0 )
    {
      goto LABEL_5;
    }
    MmUnmapLockedPages((PVOID)v3[3], (PMDL)v3);
    v7 = v3 + 6;
    v8 = *((_DWORD *)v3 + 10) >> 12;
    v9 = 0LL;
    v21 = *((_DWORD *)v3 + 4);
    v6 = v21;
    v18 = 17;
    v10 = v2 + 8LL * v21;
    if ( !v8 )
    {
      goto LABEL_5;
    }
    v11 = 0LL;
    do
    {
      v15 = *v7;
      v12 = 48 * *v7 - 0x220000000000LL;
      if ( v6 < v4 )
      {
        if ( (v10 & 0xFFFFFFFFFFFFF000uLL) != v9 )
        {
          if ( v9 )
          {
            MiUnlockProtoPoolPage(v11, v18);
          }
          v11 = MiLockProtoPoolPageForce(v10, &v18);
          v9 = v10 & 0xFFFFFFFFFFFFF000uLL;
        }
        v13 = MiLockLeafPage((unsigned __int64 *)v10, 0);
        if ( v13 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        else if ( (*(_QWORD *)v10 & 0x400LL) != 0 )
        {
          v14 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v14 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v14);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v12 + 24) < 0 );
          }
          MiInitializeTransitionPfn(v15, (__int64 *)v10, -1LL);
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (*(_DWORD *)(v12 + 16) & 0x400LL) != 0 )
          {
            MiReferenceControlAreaPfn(a1, 0LL, 1u);
          }
          goto LABEL_16;
        }
        MiReturnPfnReferenceCountAtDpc(v12);
        *v7 = -1LL;
LABEL_16:
        v4 = v20;
        goto LABEL_17;
      }
      MiReturnPfnReferenceCount(48 * v15 - 0x220000000000LL);
      *v7 = -1LL;
LABEL_17:
      v10 += 8LL;
      v6 = v21 + 1;
      ++v7;
      ++v21;
      --v8;
    }
    while ( v8 );
    v16 = v11;
    v3 = v19;
    if ( v9 )
    {
      MiUnlockProtoPoolPage(v16, v18);
    }
    v2 = v17;
LABEL_5:
    v3 = (__int64 *)*v3;
    v19 = v3;
  }
  while ( v3 );
}
