/*
 * XREFs of MiInitializeImageProtos
 * Callers:
 *     MiCreateImageFileMap
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCopyPage
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiEndingOffset
 *     MiGetEffectivePagePriorityThread
 *     MiGetPageForHeader
 *     MiInitializeTransitionPfn
 *     MiLockProtoPoolPageForce
 *     MiMapPageInHyperSpaceWorker
 *     MiReferenceControlAreaPfn
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiStartingOffset
 *     MiUnlockProtoPoolPage
 *     MmMapLockedPagesSpecifyCache
 */

unsigned __int64 __fastcall MiInitializeImageProtos(__int64 a1, struct _MDL *a2)
{
  __int64 v2; // r13
  unsigned __int64 result; // rax
  char v4; // r14
  __int64 v5; // rbx
  ULONG_PTR v6; // rbp
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r12
  unsigned __int64 PageForHeader; // r13
  PVOID MappedSystemVa; // rbx
  unsigned __int64 v13; // r15
  __int64 v14; // rbx
  unsigned int v15; // esi
  unsigned __int64 ByteCount; // [rsp+30h] [rbp-78h]
  ULONG *v17; // [rsp+38h] [rbp-70h]
  unsigned __int64 v18; // [rsp+40h] [rbp-68h]
  unsigned __int64 v19; // [rsp+48h] [rbp-60h]
  __int64 v20; // [rsp+50h] [rbp-58h]
  unsigned __int8 v23; // [rsp+C0h] [rbp+18h] BYREF
  int v24; // [rsp+C8h] [rbp+20h]

  v2 = a1;
  v17 = (ULONG *)*((_QWORD *)qword_140E30208 + (*(_WORD *)(a1 + 60) & 0x3FF));
  ByteCount = a2->ByteCount;
  result = MiGetEffectivePagePriorityThread((__int64)KeGetCurrentThread());
  v4 = result;
  if ( (unsigned int)result > 5 )
  {
    v4 = 5;
  }
  else if ( (_DWORD)result )
  {
    v4 = result - 1;
  }
  v5 = v2 + 128;
  v23 = 17;
  v6 = 0LL;
  if ( v2 != -128 )
  {
    do
    {
      v7 = *(_QWORD *)(v5 + 16);
      result = *(unsigned int *)(v5 + 32);
      v8 = *(_QWORD *)(v5 + 8);
      v20 = v7;
      if ( (result & 0x20000) == 0 )
      {
        v9 = MiStartingOffset(v5, v8, 0xFFFFFFFF);
        v18 = MiEndingOffset((_DWORD *)v5);
        result = v8 + 8LL * *(unsigned int *)(v5 + 44);
        v19 = result;
        while ( 1 )
        {
          if ( v8 >= result )
          {
            v7 = v20;
            goto LABEL_28;
          }
          if ( (v8 & 0xFFF) == 0 || !v6 )
          {
            if ( v6 )
            {
              MiUnlockProtoPoolPage(v6, v23);
            }
            result = MiLockProtoPoolPageForce(v8, &v23);
            v6 = result;
          }
          v10 = v9 + 4096;
          if ( v9 + 4096 > ByteCount )
          {
            break;
          }
          if ( (*(_QWORD *)v8 & 1) == 0 && (*(_QWORD *)v8 & 0xC00LL) != 0x800 && (*(_QWORD *)v8 & 0x400LL) != 0 )
          {
            PageForHeader = MiGetPageForHeader(v17, (*(_DWORD *)(v2 + 56) >> 20) & 0x7F, 1);
            if ( PageForHeader != -1LL )
            {
              if ( (a2->MdlFlags & 5) != 0 )
              {
                MappedSystemVa = a2->MappedSystemVa;
              }
              else
              {
                MappedSystemVa = MmMapLockedPagesSpecifyCache(a2, 0, MmCached, 0LL, 0, 0xC0000020);
              }
              v13 = MiMapPageInHyperSpaceWorker(PageForHeader, 0LL, 0x80000000);
              KeCopyPage(v13, (__int64)MappedSystemVa + v9);
              if ( v10 > v18 )
              {
                memset_0((void *)(v13 - (unsigned int)(v9 - v18 + 4096) + 4096), 0, (unsigned int)(v9 - v18 + 4096));
              }
              *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
              *(_QWORD *)(((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
              v14 = 48 * PageForHeader - 0x220000000000LL;
              MiReferenceControlAreaPfn(a1, 0LL, 1u);
              v15 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
              {
                do
                {
                  if ( (++v15 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v15);
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
                while ( *(__int64 *)(v14 + 24) < 0 );
              }
              MiInitializeTransitionPfn(PageForHeader, (__int64 *)v8, -1LL);
              v24 = *(_DWORD *)(v14 + 32);
              HIBYTE(v24) ^= (HIBYTE(v24) ^ v4) & 7;
              *(_DWORD *)(v14 + 32) = v24;
              MiRemoveLockedPageChargeAndDecRef(48 * PageForHeader - 0x220000000000LL);
              _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            }
            v2 = a1;
          }
          result = v19;
          v8 += 8LL;
          v9 = v10;
        }
        v7 = 0LL;
LABEL_28:
        if ( v6 )
        {
          result = MiUnlockProtoPoolPage(v6, v23);
          v6 = 0LL;
        }
      }
      v5 = v7;
    }
    while ( v7 );
  }
  return result;
}
