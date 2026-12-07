/*
 * XREFs of ?GetNext@?$CAtlMap@KUListValue@HandleRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@GraphStreamingResourceManager@@@5@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z
 * Callers:
 *     ?AddToCpuManager@GraphStreamingResourceManager@@UEAAJ_J@Z
 *     ?InternalRemoveFromCpuManager@GraphStreamingResourceManager@@EEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CAtlMap<unsigned long,GraphStreamingResourceManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<GraphStreamingResourceManager::HandleRegistrations::ListValue>>::GetNext(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rax
  __int64 v5; // rdx

  v2 = *a2;
  if ( *a2 )
  {
    v4 = *(_QWORD *)(v2 + 32);
    if ( !v4 )
    {
      LODWORD(v5) = *(_DWORD *)(v2 + 40) % *(_DWORD *)(a1 + 16);
      do
      {
        v5 = (unsigned int)(v5 + 1);
        v4 = 0LL;
        if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 16) )
        {
          break;
        }
        v4 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v5);
      }
      while ( !v4 );
    }
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v2;
}
