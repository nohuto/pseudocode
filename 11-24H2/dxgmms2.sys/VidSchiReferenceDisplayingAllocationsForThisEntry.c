/*
 * XREFs of VidSchiReferenceDisplayingAllocationsForThisEntry
 * Callers:
 *     VidSchiExecuteMmIoFlip
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 *     VidSchiProcessVsyncCompletedFlipEntry
 * Callees:
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?VidMmReferenceDisplayingAllocation@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_DISPLAYING_ALLOCATION@@_K2@Z
 */

__int64 __fastcall VidSchiReferenceDisplayingAllocationsForThisEntry(
        struct HwQueueStagingList *a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4)
{
  unsigned int v6; // r10d
  unsigned int v7; // r8d
  bool v8; // zf
  unsigned int v9; // r10d
  int v10; // r15d
  int v11; // eax
  char v12; // dl
  char v13; // cl
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // eax
  __int64 result; // rax
  unsigned int v18; // r13d
  __int64 v19; // rsi
  unsigned __int64 v20; // r10
  __int16 v21; // r9
  __int64 v22; // r9
  int v23; // r8d
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rsi
  __int64 v30; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v31; // [rsp+28h] [rbp-30h]
  unsigned int v32; // [rsp+30h] [rbp-28h]
  unsigned int v33; // [rsp+34h] [rbp-24h]
  int v34; // [rsp+38h] [rbp-20h]
  unsigned int v35; // [rsp+3Ch] [rbp-1Ch]
  unsigned int v36; // [rsp+40h] [rbp-18h]

  v31 = *(unsigned int **)(a4 + 1192);
  v30 = a2;
  v6 = *v31;
  v7 = *v31 & 0x3FF;
  v8 = *(_BYTE *)(a2 + 156) == 0;
  v32 = v7;
  if ( v8 )
  {
    v9 = 0;
  }
  else
  {
    v9 = (v6 >> 10) & 0x3FF;
  }
  v10 = 0;
  v33 = v9;
  v8 = !_BitScanForward((unsigned int *)&v11, v7);
  v12 = -1;
  v34 = 0;
  v13 = -1;
  if ( !v8 )
  {
    v13 = v11;
  }
  v8 = !_BitScanForward((unsigned int *)&v14, v9);
  v15 = v13;
  if ( !v8 )
  {
    v12 = v14;
  }
  v35 = v13;
  v16 = v12;
  v36 = v12;
  while ( v7 || v9 )
  {
    if ( v15 < v16 )
    {
      v18 = 0;
      v19 = v15;
      if ( *(_DWORD *)(a4 + 1096) )
      {
        do
        {
          v20 = (((unsigned __int64)v15 << 6) + v18) << 6;
          *(_QWORD *)((char *)a3 + v20 + 3344) = *(_QWORD *)(*(_QWORD *)(((unsigned __int64)(v10
                                                                                           + v18
                                                                                           * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)) << 6)
                                                                       + *(_QWORD *)(a4 + 1192)
                                                                       + *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)
                                                                       * ((8 * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 8LL)
                                                                         + 231) & 0xFFFFFFF8)
                                                                       + 48)
                                                           + 96LL);
          *(_QWORD *)((char *)a3 + v20 + 3336) = *(_QWORD *)(((unsigned __int64)(v10
                                                                               + v18
                                                                               * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)) << 6)
                                                           + *(_QWORD *)(a4 + 1192)
                                                           + *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)
                                                           * ((8 * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
                                                           + 24);
          v21 = a3[22150];
          if ( *(_QWORD *)(((unsigned __int64)(v10 + v18 * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)) << 6)
                         + *(_QWORD *)(a4 + 1192)
                         + *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)
                         * ((8 * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
                         + 56) )
          {
            a3[22150] = v21 | (1 << v15);
            *(_QWORD *)((char *)a3 + v20 + 3352) = *(_QWORD *)(((unsigned __int64)(v10
                                                                                 + v18
                                                                                 * *(_DWORD *)(*(_QWORD *)(a4 + 1192)
                                                                                             + 4LL)) << 6)
                                                             + *(_QWORD *)(a4 + 1192)
                                                             + *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)
                                                             * ((8 * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
                                                             + 56);
          }
          else
          {
            a3[22150] = v21 & ~(1 << v15);
          }
          *(_WORD *)((char *)a3 + v20 + 3368) = *(_WORD *)(((unsigned __int64)(v10
                                                                             + v18
                                                                             * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)) << 6)
                                                         + *(_QWORD *)(a4 + 1192)
                                                         + *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)
                                                         * ((8 * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
                                                         + 32);
          *(_QWORD *)((char *)a3 + v20 + 3360) = *(_QWORD *)(((unsigned __int64)(v10
                                                                               + v18
                                                                               * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)) << 6)
                                                           + *(_QWORD *)(a4 + 1192)
                                                           + *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 4LL)
                                                           * ((8 * *(_DWORD *)(*(_QWORD *)(a4 + 1192) + 8LL) + 231) & 0xFFFFFFF8)
                                                           + 40);
          v22 = *(_QWORD *)(a4 + 1192);
          v23 = *(_DWORD *)(v22 + 4);
          v24 = v10 + v18 * v23;
          v25 = v22 + v23 * ((8 * *(_DWORD *)(v22 + 8) + 231) & 0xFFFFFFF8);
          VidMmReferenceDisplayingAllocation(
            a1,
            (struct _VIDSCH_DISPLAYING_ALLOCATION *)((char *)a3 + v20 + 3336),
            *(_QWORD *)((v24 << 6) + v25 + 64),
            *(_QWORD *)((v24 << 6) + v25 + 72));
          ++v18;
        }
        while ( v18 < *(_DWORD *)(a4 + 1096) );
        v19 = v15;
      }
      v26 = *(_QWORD *)(a4 + 1192);
      v27 = v10 * ((8 * *(_DWORD *)(v26 + 8) + 231) & 0xFFFFFFF8);
      v28 = *(_QWORD *)(v27 + v26 + 224);
      if ( v28 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v28 + 36));
        LOBYTE(v15) = v35;
        v29 = v19 << 12;
        *(_QWORD *)((char *)a3 + v29 + 3384) = *(_QWORD *)(v27 + v26 + 224);
        *(_QWORD *)((char *)a3 + v29 + 3392) = *(_QWORD *)(v27 + v26 + 232);
      }
      a3[22148] |= 1 << v15;
    }
    VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)&v30);
    v16 = v36;
    v7 = v32;
    v15 = v35;
    v10 = v34;
    v9 = v33;
  }
  result = *(unsigned __int16 *)(a4 + 1096);
  a3[22149] = result;
  return result;
}
