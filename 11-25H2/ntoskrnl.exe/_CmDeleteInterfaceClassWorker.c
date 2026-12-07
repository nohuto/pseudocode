/*
 * XREFs of _CmDeleteInterfaceClassWorker
 * Callers:
 *     _CmDeleteInterfaceClass
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteInterfaceClassRegKey
 *     _CmGetInterfaceClassMappedPropertyKeys
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _CmRaiseDeleteEvent
 *     _CmSetInterfaceClassMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmDeleteInterfaceClassWorker(_QWORD *a1, WCHAR *a2, __int16 a3)
{
  int v3; // ebx
  unsigned int MatchingFilteredDeviceInterfaceList; // eax
  int *v7; // r14
  unsigned int v8; // edi
  int v9; // eax
  PVOID Pool2; // rdi
  unsigned int v11; // ebp
  int InterfaceClassMappedPropertyKeys; // eax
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
    MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                            a1,
                                            a2,
                                            0LL,
                                            0,
                                            0LL,
                                            0LL,
                                            0LL,
                                            0,
                                            &v18,
                                            0);
    if ( MatchingFilteredDeviceInterfaceList == -1073741789 )
    {
      return (unsigned int)-1073741535;
    }
    else if ( MatchingFilteredDeviceInterfaceList )
    {
      return MatchingFilteredDeviceInterfaceList;
    }
    else
    {
      v19[0] = 832;
      v7 = v19;
      v19[1] = 576;
      v8 = 0;
      v19[2] = 320;
      while ( v8 < 3 )
      {
        v9 = CmDeleteInterfaceClassRegKey((__int64)a1, a2, *v7);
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
        InterfaceClassMappedPropertyKeys = CmGetInterfaceClassMappedPropertyKeys(
                                             a1,
                                             a2,
                                             0LL,
                                             1,
                                             (__int64)Pool2,
                                             v11,
                                             &v17);
        if ( InterfaceClassMappedPropertyKeys != -1073741789 )
        {
          break;
        }
        v11 = v17;
        v13 = 20LL * v17;
        if ( v13 > 0xFFFFFFFF )
        {
          InterfaceClassMappedPropertyKeys = -1073741811;
          goto LABEL_25;
        }
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v13, 'RPNP');
        if ( !Pool2 )
        {
          InterfaceClassMappedPropertyKeys = -1073741801;
LABEL_25:
          v3 = InterfaceClassMappedPropertyKeys;
          goto LABEL_40;
        }
      }
      if ( InterfaceClassMappedPropertyKeys && InterfaceClassMappedPropertyKeys != -1073741275 )
      {
        goto LABEL_25;
      }
      for ( i = 0LL; (unsigned int)i < v17; i = (unsigned int)(i + 1) )
      {
        v15 = CmSetInterfaceClassMappedProperty((__int64)a1, a2, 0LL, 0LL, (__int64)Pool2 + 20 * i, 0, 0LL, 0);
        if ( v15 && v15 != -1073741275 && v15 != -1073741790 && v15 != -1073741802 && v15 != -1073741637 )
        {
          v3 = v15;
          break;
        }
      }
      if ( v3 >= 0 )
      {
        InterfaceClassMappedPropertyKeys = CmDeleteInterfaceClassRegKey((__int64)a1, a2, 64);
        if ( InterfaceClassMappedPropertyKeys
          && InterfaceClassMappedPropertyKeys != -1073741772
          && InterfaceClassMappedPropertyKeys != -1073741811 )
        {
          goto LABEL_25;
        }
        CmRaiseDeleteEvent((__int64)a1, (__int64)a2, 4u);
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
