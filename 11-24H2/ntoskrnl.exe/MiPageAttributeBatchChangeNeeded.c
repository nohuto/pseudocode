/*
 * XREFs of MiPageAttributeBatchChangeNeeded
 * Callers:
 *     MiConvertContiguousPages
 *     MiSwitchToTransition
 *     MiUpdateCacheAttributeListsForPage
 * Callees:
 *     MiChangePageAttribute
 */

__int64 __fastcall MiPageAttributeBatchChangeNeeded(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v5; // rax
  unsigned int v6; // r9d
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF

  v3 = (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)) >> 6;
  if ( v3 == (_DWORD)a2 )
  {
    return 0LL;
  }
  if ( v3 != 1 )
  {
    if ( v3 == 3 )
    {
LABEL_11:
      MiChangePageAttribute(a1, a2, a3);
      return 0LL;
    }
    v5 = (*(_QWORD *)(a1 + 24) >> 59) & 7LL;
    if ( ((*(_QWORD *)(a1 + 24) >> 59) & 7) != 0 )
    {
      _InterlockedOr(v7, 0);
      v6 = ((_BYTE)KiTbFlushTimeStamp - (_BYTE)v5) & 7;
      if ( v6 > 2 || (v5 & 1) == 0 && v6 >= 2 )
      {
        a3 = (unsigned int)a3 | 4;
        goto LABEL_11;
      }
    }
  }
  return 1LL;
}
