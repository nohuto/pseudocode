/*
 * XREFs of MergeLNFixedVerInfo @ 0x1800E0554
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x18006AA10 (GetFileVersionInfoByHandle.c)
 *     GetFileVersionInfoExW @ 0x1800E0240 (GetFileVersionInfoExW.c)
 * Callees:
 *     FilterCorruptedModuleException @ 0x18012B128 (FilterCorruptedModuleException.c)
 */

__int64 __fastcall MergeLNFixedVerInfo(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  unsigned int v6; // [rsp+40h] [rbp-28h]
  unsigned __int64 v7; // [rsp+80h] [rbp+18h] BYREF
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0;
  v3 = 0;
  v7 = 0LL;
  v8 = 0LL;
  if ( (int)LdrResSearchResource(a1, &unk_1802A6318, 3LL, 4352LL, &v8, &v7, 0LL, 0LL) >= 0 )
  {
    v3 = v7;
    if ( v7 <= 0xFFFFFFFF )
    {
      v4 = v8;
      goto LABEL_6;
    }
    v3 = -1;
  }
  v4 = 0LL;
LABEL_6:
  if ( v4 )
  {
    if ( v3 < 0x5C )
    {
      return 13;
    }
    else
    {
      *(_OWORD *)(a2 + 40) = *(_OWORD *)(v4 + 40);
      *(_OWORD *)(a2 + 56) = *(_OWORD *)(v4 + 56);
      *(_OWORD *)(a2 + 72) = *(_OWORD *)(v4 + 72);
      *(_DWORD *)(a2 + 88) = *(_DWORD *)(v4 + 88);
    }
  }
  else
  {
    return 1813;
  }
  return v6;
}
