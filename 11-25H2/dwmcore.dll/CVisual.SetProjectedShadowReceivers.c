/*
 * XREFs of ?SetProjectedShadowReceivers@CVisual@@QEAAXPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@@Z
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ?AddProjectedShadowReceiver@CVisual@@QEAAXPEAVCProjectedShadowReceiver@@@Z
 * Callees:
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?ReserveSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@SAAEAT?$_Align_type@N$07@std@@PEAPEAV12@I@Z
 */

__int64 __fastcall CVisual::SetProjectedShadowReceivers(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  _DWORD *v4; // r11
  __int64 result; // rax
  __int64 v6; // rcx
  char v7; // r10
  __int64 v8; // r11
  _QWORD *v9; // r10
  __int64 v10; // r11
  __int64 v11; // r10

  v2 = (__int64 *)(a1 + 232);
  v4 = (_DWORD *)*v2;
  result = *(unsigned int *)*v2;
  if ( a2 )
  {
    if ( (result & 0x40000) != 0 )
    {
      result = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(*v2, 14);
      if ( (unsigned int)result < *(_DWORD *)(v10 + 4) )
      {
        v11 = 8LL * (unsigned int)result;
        result = ((unsigned __int8)*(_DWORD *)(v10 + 4) + 15) & 7;
        v9 = (_QWORD *)(*(unsigned int *)(v10 + 4) + 15LL + v10 + v11 - result);
      }
      *v9 = a2;
    }
    else
    {
      result = (__int64)CSparseAlignedStorage<8,8>::AllocatedStorage::ReserveSlot((__int64 **)v2, 14);
      *(_QWORD *)result = a2;
    }
  }
  else if ( (result & 0x40000) != 0 )
  {
    v6 = *v2;
    *v4 = result & 0xFFFBFFFF;
    result = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v6, 14);
    if ( (unsigned int)result < *(_DWORD *)(v8 + 4) )
    {
      result = (unsigned int)result;
      *(_BYTE *)((unsigned int)result + v8 + 8) = v7;
    }
  }
  return result;
}
