/*
 * XREFs of ?GetDirtyRectData@DDAMetaData@@AEAAPEAUtagRECT@@I@Z
 * Callers:
 *     ?AddToDirtyList@DDAMetaData@@AEAAHPEAUtagRECT@@@Z
 *     ?ConvertExistingDirtryRectsToGDIRegion@DDAMetaData@@AEAAHXZ
 *     ?ConvertGdiRgnToRects@DDAMetaData@@AEAAHXZ
 *     ?DoesRectOverlapWithExistingDirty@DDAMetaData@@AEAA?AW4RECT_OVERLAP@@PEAUtagRECT@@0@Z
 *     ?GetDirtyRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     ?ProcessUpdateLowLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@PEAVDXGDXGIKEYEDMUTEX@@PEAU_PRODUCER_INFO@@PEAH3@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

struct tagRECT *__fastcall DDAMetaData::GetDirtyRectData(DDAMetaData *this, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edx
  unsigned int v4; // r14d
  unsigned int *v5; // rdi
  PVOID v7; // rax
  void *v8; // rcx
  PVOID v9; // rsi
  PVOID v10; // rbp
  unsigned int v11; // eax

  v2 = *((_QWORD *)this + 4);
  v3 = 16 * a2 + 36;
  v4 = v3;
  v5 = (unsigned int *)(v2 + 8);
  if ( *(_DWORD *)(v2 + 12) < v3 )
  {
    v7 = operator new[](v3, 0x674D444Fu, POOL_FLAG_PAGED);
    v8 = *(void **)v2;
    v9 = 0LL;
    v10 = v7;
    if ( v7 )
    {
      memmove(v7, *(const void **)v2, *v5);
      v8 = *(void **)v2;
      v9 = v10;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
    *(_QWORD *)v2 = v9;
    v11 = v9 != 0LL ? v4 : 0;
    *v5 = v11;
    *(_DWORD *)(v2 + 12) = v11;
  }
  else
  {
    *v5 = v3;
  }
  return (struct tagRECT *)((*(_QWORD *)v2 + 32LL) & -(__int64)(*(_QWORD *)v2 != 0LL));
}
