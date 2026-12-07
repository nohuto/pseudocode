/*
 * XREFs of ?GetMoveRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 * Callers:
 *     ?GetMetaData@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 * Callees:
 *     Feature_1467904312__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall OUTPUTDUPL_CONTEXT::GetMoveRects(OUTPUTDUPL_CONTEXT *this, struct _D3DKMT_OUTPUTDUPL_METADATA *a2)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  void *v5; // rdi

  v2 = *((_QWORD *)this + 33);
  if ( *(_DWORD *)(v2 + 16) == 2 )
  {
    v4 = *(_QWORD *)(v2 + 8);
    v5 = **(void ***)(v4 + 48);
    LODWORD(v4) = 24 * *(_DWORD *)(v4 + 44);
    a2->BufferSizeRequired = v4;
    if ( a2->BufferSizeSupplied < (unsigned int)v4 )
    {
      return 3221225507LL;
    }
    if ( (unsigned int)Feature_1467904312__private_IsEnabledDeviceUsageNoInline() )
    {
      memmove(a2->pBuffer, v5, a2->BufferSizeRequired);
    }
    else
    {
      a2->pBuffer = v5;
    }
  }
  else
  {
    a2->BufferSizeRequired = 0;
  }
  return 0LL;
}
