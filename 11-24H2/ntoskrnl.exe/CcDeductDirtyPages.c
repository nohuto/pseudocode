/*
 * XREFs of CcDeductDirtyPages
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     CcDeleteBcbs
 *     CcDeleteMbcb
 *     CcUnpinFileDataEx
 * Callees:
 *     KeBugCheckEx
 */

__int64 __fastcall CcDeductDirtyPages(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r8
  __int64 result; // rax
  unsigned __int64 v4; // r11
  _QWORD *v5; // r10
  unsigned __int64 v6; // rdx

  v2 = 0LL;
  if ( a1 )
  {
    result = *(_QWORD *)(a1 + 536);
    if ( CcEnablePerVolumeLazyWriter )
    {
      v2 = *(_QWORD **)(a1 + 600);
    }
  }
  else
  {
    result = *((_QWORD *)PspSystemPartition + 1);
  }
  *(_QWORD *)(result + 1056) -= a2;
  if ( v2 )
  {
    result = v2[124] - a2;
    v2[124] = result;
  }
  if ( a1 )
  {
    if ( a2 == -1 )
    {
      KeBugCheckEx(0x34u, 0x35B1uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *(_DWORD *)(a1 + 112) -= a2;
    v4 = -(__int64)a2;
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 512) + 40LL), v4);
    v5 = *(_QWORD **)(a1 + 512);
    v5[31] += v5[5];
    v6 = v5[32];
    result = *(_QWORD *)(a1 + 512);
    if ( v6 <= *(_QWORD *)(result + 40) )
    {
      v6 = *(_QWORD *)(result + 40);
    }
    v5[32] = v6;
    if ( v2 )
    {
      v5[33] += v2[127];
      v5[34] = v2[128];
      result = v2[129];
      v5[35] = result;
    }
    ++v5[36];
    if ( (*(_DWORD *)(a1 + 152) & 0x1000000) != 0 )
    {
      result = *(_QWORD *)(a1 + 248);
      _InterlockedAdd64((volatile signed __int64 *)(result + 24), v4);
    }
  }
  return result;
}
