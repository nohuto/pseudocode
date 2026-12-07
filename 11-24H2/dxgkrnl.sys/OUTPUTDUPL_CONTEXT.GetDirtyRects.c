/*
 * XREFs of ?GetDirtyRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 * Callers:
 *     ?GetMetaData@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 * Callees:
 *     ?GetDirtyRectData@DDAMetaData@@AEAAPEAUtagRECT@@I@Z
 *     Feature_1467904312__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall OUTPUTDUPL_CONTEXT::GetDirtyRects(OUTPUTDUPL_CONTEXT *this, struct _D3DKMT_OUTPUTDUPL_METADATA *a2)
{
  __int64 v2; // rcx
  int *v4; // rcx
  UINT v5; // ebx
  struct tagRECT *DirtyRectData; // rsi

  v2 = *((_QWORD *)this + 33);
  if ( *(_DWORD *)(v2 + 16) == 2 )
  {
    v4 = *(int **)(v2 + 8);
    v5 = 16 * v4[6];
    DirtyRectData = DDAMetaData::GetDirtyRectData((DDAMetaData *)v4, v4[6]);
    a2->BufferSizeRequired = v5;
    if ( a2->BufferSizeSupplied < v5 )
    {
      return 3221225507LL;
    }
    if ( (unsigned int)Feature_1467904312__private_IsEnabledDeviceUsageNoInline() )
    {
      memmove(a2->pBuffer, DirtyRectData, a2->BufferSizeRequired);
    }
    else
    {
      a2->pBuffer = DirtyRectData;
    }
  }
  else
  {
    a2->BufferSizeRequired = 0;
  }
  return 0LL;
}
