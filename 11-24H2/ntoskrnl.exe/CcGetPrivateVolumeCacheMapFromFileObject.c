/*
 * XREFs of CcGetPrivateVolumeCacheMapFromFileObject
 * Callers:
 *     CcCanIWrite
 *     CcDeferWrite
 * Callees:
 *     <none>
 */

__int64 *__fastcall CcGetPrivateVolumeCacheMapFromFileObject(PFILE_OBJECT a1, __int64 a2)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PVOID SharedCacheMap; // rax
  PVPB Vpb; // rax
  PDEVICE_OBJECT DeviceObject; // rcx
  __int64 *i; // rax
  __int64 *v9; // rdx
  __int64 *j; // rax

  if ( CcEnablePerVolumeLazyWriter )
  {
    SectionObjectPointer = a1->SectionObjectPointer;
    if ( SectionObjectPointer )
    {
      SharedCacheMap = SectionObjectPointer->SharedCacheMap;
      if ( SharedCacheMap )
      {
        return (__int64 *)*((_QWORD *)SharedCacheMap + 75);
      }
    }
    Vpb = a1->Vpb;
    if ( Vpb )
    {
      DeviceObject = Vpb->DeviceObject;
    }
    else
    {
      DeviceObject = a1->DeviceObject;
    }
    for ( i = (__int64 *)CcVolumeCacheMapList; i != &CcVolumeCacheMapList; i = (__int64 *)*i )
    {
      if ( (PDEVICE_OBJECT)*(i - 1) == DeviceObject )
      {
        v9 = i + 24;
        for ( j = (__int64 *)i[24]; j != v9; j = (__int64 *)*j )
        {
          if ( *(j - 70) == a2 )
          {
            return j - 74;
          }
        }
        return 0LL;
      }
    }
  }
  return 0LL;
}
