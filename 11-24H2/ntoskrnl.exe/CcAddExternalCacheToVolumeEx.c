/*
 * XREFs of CcAddExternalCacheToVolumeEx
 * Callers:
 *     CcRegisterExternalCacheEx
 * Callees:
 *     CcAddExternalCacheInternalEx
 *     CcCreatePrivateVolumeCacheMap
 */

__int64 __fastcall CcAddExternalCacheToVolumeEx(__int64 a1)
{
  int PrivateVolumeCacheMap; // ebx
  char **v4; // rdx
  char **v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( !CcEnablePerVolumeLazyWriter )
  {
    return 3221225659LL;
  }
  PrivateVolumeCacheMap = CcCreatePrivateVolumeCacheMap(*((_QWORD **)PspSystemPartition + 1), 0LL, (char **)&v5);
  if ( PrivateVolumeCacheMap >= 0 )
  {
    v4 = v5;
    if ( v5[156] == (char *)(v5 + 156) )
    {
      *(_QWORD *)(a1 + 72) = v5;
      *(_QWORD *)(a1 + 64) = v4[4];
      *((_DWORD *)v4 + 404) |= 0x10u;
      CcAddExternalCacheInternalEx(a1, (__int64)(v4 + 158));
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)PrivateVolumeCacheMap;
}
