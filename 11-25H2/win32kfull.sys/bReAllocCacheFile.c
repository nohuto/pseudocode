/*
 * XREFs of bReAllocCacheFile
 * Callers:
 *     EngFntCacheAllocInternal
 * Callees:
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 *     vUnmapFontCacheFile
 */

__int64 __fastcall bReAllocCacheFile(__int64 a1, __int64 a2)
{
  int v2; // esi
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 *v5; // r8
  __int64 v7; // rcx
  signed int v8; // ebp
  int v9; // esi
  unsigned int v10; // r14d
  signed int v11; // r15d
  int v12; // eax
  void *v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // edx
  int v17; // eax
  __int64 v18; // rcx

  v2 = a1;
  v3 = 0;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v5 = *(__int64 **)(v4 + 19600);
  if ( (v5[2] & 4) != 0 )
  {
    return 0LL;
  }
  v7 = (unsigned int)(*((_DWORD *)v5 + 8) - *((_DWORD *)v5 + 10));
  v8 = *(_DWORD *)(*v5 + 24);
  v9 = ((v7 + v2 + 7) & 0xFFFFFFF8) + 0x2000;
  v10 = *((_DWORD *)v5 + 6) - *v5;
  v11 = v9 + v8;
  if ( *v5 )
  {
    vUnmapFontCacheFile(v7, *v5);
  }
  v12 = bMapFileRetainHandle((void *)v7, *(_QWORD *)(v4 + 19600) + 48LL, v11);
  v14 = *(_QWORD **)(v4 + 19600);
  if ( v12 )
  {
    v3 = 1;
    *v14 = v14[7];
    *(_DWORD *)(**(_QWORD **)(v4 + 19600) + 24LL) = v11;
    *(_DWORD *)(**(_QWORD **)(v4 + 19600) + 32LL) += v9;
    v15 = *(_QWORD *)(v4 + 19600);
    v16 = *(_DWORD *)(v15 + 32) - *(_DWORD *)(v15 + 24);
    *(_QWORD *)(v15 + 24) = *(_QWORD *)v15 + v10;
    *(_QWORD *)(*(_QWORD *)(v4 + 19600) + 32LL) = *(_QWORD *)(*(_QWORD *)(v4 + 19600) + 24LL) + v16;
    *(_QWORD *)(*(_QWORD *)(v4 + 19600) + 40LL) = *(_QWORD *)(*(_QWORD *)(v4 + 19600) + 24LL)
                                                + *(unsigned int *)(**(_QWORD **)(v4 + 19600) + 28LL)
                                                + (unsigned __int64)*(unsigned int *)(**(_QWORD **)(v4 + 19600) + 32LL);
  }
  else
  {
    v17 = bMapFileRetainHandle(v13, (__int64)(v14 + 6), v8);
    v18 = *(_QWORD *)(v4 + 19600);
    if ( v17 )
    {
      *(_QWORD *)v18 = *(_QWORD *)(v18 + 56);
      *(_DWORD *)(*(_QWORD *)(v4 + 19600) + 20LL) = 1;
      *(_DWORD *)(*(_QWORD *)(v4 + 19600) + 16LL) |= 6u;
    }
    else
    {
      *(_DWORD *)(v18 + 16) |= 1u;
    }
  }
  return v3;
}
