/*
 * XREFs of _CmDeleteInstallerClassWorker
 * Callers:
 *     _CmDeleteInstallerClass
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteInstallerClassRegKey
 *     _CmGetInstallerClassMappedPropertyKeys
 *     _CmGetMatchingFilteredDeviceList
 *     _CmRaiseDeleteEvent
 *     _CmSetInstallerClassMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmDeleteInstallerClassWorker(_QWORD *a1, WCHAR *a2, __int16 a3)
{
  int v3; // edi
  unsigned int MatchingFilteredDeviceList; // eax
  int *v7; // r14
  unsigned int v8; // ebx
  int v9; // eax
  PVOID Pool2; // rbx
  unsigned int v11; // ebp
  int InstallerClassMappedPropertyKeys; // eax
  unsigned __int64 v13; // r14
  __int64 i; // rbp
  int v15; // eax
  unsigned int v17; // [rsp+50h] [rbp-48h] BYREF
  int v18; // [rsp+54h] [rbp-44h] BYREF
  _DWORD v19[4]; // [rsp+58h] [rbp-40h] BYREF

  v3 = 0;
  v18 = 0;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    MatchingFilteredDeviceList = CmGetMatchingFilteredDeviceList((__int64)a1, a2, 128, 0LL, 0LL, 0LL, 0, &v18);
    if ( MatchingFilteredDeviceList == -1073741789 )
    {
      return (unsigned int)-1073741535;
    }
    else if ( MatchingFilteredDeviceList )
    {
      return MatchingFilteredDeviceList;
    }
    else
    {
      v19[0] = 800;
      v7 = v19;
      v19[1] = 544;
      v8 = 0;
      v19[2] = 288;
      while ( v8 < 3 )
      {
        v9 = CmDeleteInstallerClassRegKey((__int64)a1, a2, *v7);
        if ( v9 && v9 != -1073741772 && v9 != -1073741811 && v9 != -1073741637 )
        {
          v3 = v9;
          if ( v9 < 0 )
          {
            return (unsigned int)v3;
          }
          break;
        }
        ++v8;
        ++v7;
      }
      Pool2 = 0LL;
      v11 = 0;
      v17 = 0;
      while ( 1 )
      {
        InstallerClassMappedPropertyKeys = CmGetInstallerClassMappedPropertyKeys(
                                             a1,
                                             a2,
                                             0LL,
                                             1,
                                             (__int64)Pool2,
                                             v11,
                                             &v17);
        if ( InstallerClassMappedPropertyKeys != -1073741789 )
        {
          break;
        }
        v11 = v17;
        v13 = 20LL * v17;
        if ( v13 > 0xFFFFFFFF )
        {
          InstallerClassMappedPropertyKeys = -1073741811;
          goto LABEL_25;
        }
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v13, 'RPNP');
        if ( !Pool2 )
        {
          InstallerClassMappedPropertyKeys = -1073741801;
LABEL_25:
          v3 = InstallerClassMappedPropertyKeys;
          goto LABEL_40;
        }
      }
      if ( InstallerClassMappedPropertyKeys && InstallerClassMappedPropertyKeys != -1073741275 )
      {
        goto LABEL_25;
      }
      for ( i = 0LL; (unsigned int)i < v17; i = (unsigned int)(i + 1) )
      {
        v15 = CmSetInstallerClassMappedProperty((__int64)a1, a2, 0LL, 0LL, (__int64)Pool2 + 20 * i, 0, 0LL, 0);
        if ( v15 && v15 != -1073741275 && v15 != -1073741790 && v15 != -1073741802 && v15 != -1073741637 )
        {
          v3 = v15;
          break;
        }
      }
      if ( v3 >= 0 )
      {
        InstallerClassMappedPropertyKeys = CmDeleteInstallerClassRegKey((__int64)a1, a2, 32);
        if ( InstallerClassMappedPropertyKeys
          && InstallerClassMappedPropertyKeys != -1073741772
          && InstallerClassMappedPropertyKeys != -1073741811 )
        {
          goto LABEL_25;
        }
        CmRaiseDeleteEvent((__int64)a1, (__int64)a2, 2u);
      }
LABEL_40:
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
  }
  return (unsigned int)v3;
}
