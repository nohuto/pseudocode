/*
 * XREFs of CcInitializeQuickLWSThreadItem
 * Callers:
 *     CcInitializePrivateVolumeCacheMap
 * Callees:
 *     ExAllocatePoolWithTagFromNode
 *     KeBugCheckEx
 */

char __fastcall CcInitializeQuickLWSThreadItem(_QWORD *a1)
{
  __int64 v1; // rsi
  char v2; // bl
  ULONG_PTR v4; // r9
  _DWORD *PoolWithTagFromNode; // rax
  _DWORD *v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // rcx

  v1 = a1[8];
  v2 = 0;
  if ( !v1 )
  {
    KeBugCheckEx(0x34u, 0xE42uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v4 = *(unsigned int *)(v1 + 24);
  LODWORD(v4) = v4 | 0x80000000;
  PoolWithTagFromNode = ExAllocatePoolWithTagFromNode((__int64)a1, 0x50uLL, 0x71576343uLL, v4);
  v6 = PoolWithTagFromNode;
  if ( PoolWithTagFromNode )
  {
    PoolWithTagFromNode[8] = 6;
    v7 = a1[4];
    v6[9] = -1;
    *((_QWORD *)v6 + 7) = v7;
    *((_QWORD *)v6 + 8) = a1;
    *((_QWORD *)v6 + 9) = v1;
    v6[10] = 0;
    *((_QWORD *)v6 + 2) = CcQuickLazyWriteScanForVolume;
    *((_QWORD *)v6 + 3) = v6;
    *(_QWORD *)v6 = 0LL;
    v8 = (_QWORD *)a1[196];
    if ( (_QWORD *)*v8 != a1 + 195 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = a1 + 195;
    v2 = 1;
    *((_QWORD *)v6 + 1) = v8;
    *v8 = v6;
    a1[196] = v6;
  }
  return v2;
}
