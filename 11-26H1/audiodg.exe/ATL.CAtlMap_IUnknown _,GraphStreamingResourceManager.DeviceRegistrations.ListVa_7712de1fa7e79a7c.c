/*
 * XREFs of ?SetAt@?$CAtlMap@PEAUIUnknown@@UListValue@DeviceRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@PEAUIUnknown@@@ATL@@V?$CElementTraits@UListValue@DeviceRegistrations@GraphStreamingResourceManager@@@6@@ATL@@QEAAPEAU__POSITION@@AEBQEAUIUnknown@@AEBUListValue@DeviceRegistrations@GraphStreamingResourceManager@@@Z
 * Callers:
 *     ?RegisterDevice@GraphStreamingResourceManager@@UEAAJPEAUIAudioDeviceEndpoint@@PEAPEAUDeviceRegistrationToken__@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?InitHashTable@?$CAtlMap@PEAUIUnknown@@UListValue@DeviceRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@PEAUIUnknown@@@ATL@@V?$CElementTraits@UListValue@DeviceRegistrations@GraphStreamingResourceManager@@@6@@ATL@@QEAA_NI_N@Z
 *     ?NewNode@?$CAtlMap@PEAUIUnknown@@UListValue@DeviceRegistrations@GraphStreamingResourceManager@@V?$CElementTraits@PEAUIUnknown@@@ATL@@V?$CElementTraits@UListValue@DeviceRegistrations@GraphStreamingResourceManager@@@6@@ATL@@AEAAPEAVCNode@12@AEBQEAUIUnknown@@II@Z
 */

__int64 __fastcall ATL::CAtlMap<IUnknown *,GraphStreamingResourceManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<GraphStreamingResourceManager::DeviceRegistrations::ListValue>>::SetAt(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  int v6; // esi
  __int64 v7; // rdx
  unsigned int v8; // r15d
  __int64 v9; // rcx
  __int64 i; // rcx
  __int64 v11; // rax

  v6 = *(_DWORD *)a2;
  v7 = (unsigned int)(*(_DWORD *)a2 % *(_DWORD *)(a1 + 16));
  v8 = v7;
  v9 = *(_QWORD *)a1;
  if ( v9 )
  {
    for ( i = *(_QWORD *)(v9 + 8 * v7); i; i = *(_QWORD *)(i + 32) )
    {
      if ( *(_DWORD *)(i + 40) == v6 && *(_QWORD *)i == *a2 )
      {
        *(_OWORD *)(i + 8) = *(_OWORD *)a3;
        *(_QWORD *)(i + 24) = *(_QWORD *)(a3 + 16);
        return i;
      }
    }
  }
  else if ( !ATL::CAtlMap<IUnknown *,GraphStreamingResourceManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<GraphStreamingResourceManager::DeviceRegistrations::ListValue>>::InitHashTable(
               a1,
               *(_DWORD *)(a1 + 16),
               1) )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  v11 = ATL::CAtlMap<IUnknown *,GraphStreamingResourceManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<GraphStreamingResourceManager::DeviceRegistrations::ListValue>>::NewNode(
          a1,
          a2,
          v8,
          v6);
  i = v11;
  try
  {
    *(_OWORD *)(v11 + 8) = *(_OWORD *)a3;
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(a3 + 16);
  }
  catch ( ... )
  {
    ATL::CAtlMap<IUnknown *,GraphStreamingResourceManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<GraphStreamingResourceManager::DeviceRegistrations::ListValue>>::RemoveAtPos(
      a1,
      v11);
    throw;
  }
  return i;
}
