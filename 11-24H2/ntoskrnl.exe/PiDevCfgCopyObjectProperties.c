/*
 * XREFs of PiDevCfgCopyObjectProperties
 * Callers:
 *     PiDevCfgConfigureDeviceDriver
 *     PiDevCfgConfigureDeviceDriverConfiguration
 *     PiDevCfgConfigureDeviceInterface
 *     PiDevCfgInitDriverDatabaseCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetGenericStoreProperty
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyKeys
 *     _PnpOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDevCfgSetObjectProperty
 *     ZwClose
 */

__int64 __fastcall PiDevCfgCopyObjectProperties(
        _QWORD *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        char *a4,
        SIZE_T NumberOfBytes,
        unsigned __int16 *a6,
        int a7,
        char *a8,
        __int64 a9,
        __int64 a10,
        int a11)
{
  _QWORD *v11; // rax
  unsigned int v12; // r12d
  int ObjectPropertyKeys; // eax
  int ObjectProperty; // ebx
  PVOID v20; // r15
  int GenericStorePropertyKeys; // eax
  _WORD *v22; // rdi
  HANDLE v23; // r9
  HANDLE v24; // r9
  __int64 v25; // rax
  char *v26; // r9
  char *v27; // rcx
  int v28; // eax
  int v29; // [rsp+20h] [rbp-69h]
  int v30; // [rsp+20h] [rbp-69h]
  int v31; // [rsp+28h] [rbp-61h]
  unsigned int v32; // [rsp+60h] [rbp-29h]
  int v33; // [rsp+64h] [rbp-25h] BYREF
  __int64 v34; // [rsp+68h] [rbp-21h]
  char *Pool2; // [rsp+70h] [rbp-19h]
  HANDLE Handle; // [rsp+78h] [rbp-11h] BYREF
  HANDLE v37; // [rsp+80h] [rbp-9h] BYREF
  _QWORD *v38; // [rsp+88h] [rbp-1h]
  unsigned int v40; // [rsp+E8h] [rbp+5Fh] BYREF

  v11 = *(_QWORD **)&PiPnpRtlCtx;
  v12 = 0;
  v38 = *(_QWORD **)&PiPnpRtlCtx;
  Handle = 0LL;
  v37 = 0LL;
  v40 = 0;
  v33 = 1;
  LODWORD(NumberOfBytes) = 0;
  if ( !a4 )
  {
    ObjectProperty = PnpOpenObjectRegKey(a1, a2, a3, 33554433, 0, (__int64)&Handle);
    if ( ObjectProperty < 0 )
    {
      goto LABEL_7;
    }
    v11 = v38;
  }
  if ( a8 || (ObjectProperty = PnpOpenObjectRegKey(v11, a6, a7, 33554433, 0, (__int64)&v37), ObjectProperty >= 0) )
  {
    if ( a3 )
    {
      v23 = Handle;
      if ( a4 )
      {
        v23 = a4;
      }
      ObjectPropertyKeys = PnpGetObjectPropertyKeys(a1, a2, a3, (__int64)v23, v29, 0, 0LL, 0, &v40);
    }
    else
    {
      ObjectPropertyKeys = PnpGetGenericStorePropertyKeys((__int64)a1, a4, 0LL, 0, 0LL, 0, &v40);
    }
    ObjectProperty = ObjectPropertyKeys;
    if ( (int)(ObjectPropertyKeys + 0x80000000) < 0 || ObjectPropertyKeys == -1073741789 )
    {
      if ( !v40 )
      {
        ObjectProperty = 0;
        goto LABEL_7;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 20LL * v40, 'cdpP');
      v20 = Pool2;
      if ( !Pool2 )
      {
        ObjectProperty = -1073741670;
        goto LABEL_7;
      }
      if ( a3 )
      {
        v24 = Handle;
        if ( a4 )
        {
          v24 = a4;
        }
        GenericStorePropertyKeys = PnpGetObjectPropertyKeys(a1, a2, a3, (__int64)v24, v30, 0, (__int64)Pool2, v40, &v40);
      }
      else
      {
        GenericStorePropertyKeys = PnpGetGenericStorePropertyKeys((__int64)a1, a4, 0LL, 0, (__int64)Pool2, v40, &v40);
      }
      ObjectProperty = GenericStorePropertyKeys;
      if ( GenericStorePropertyKeys < 0 )
      {
        goto LABEL_19;
      }
      v32 = 256;
      v22 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'cdpP');
      if ( !v22 )
      {
        ObjectProperty = -1073741670;
        goto LABEL_19;
      }
      while ( 1 )
      {
        if ( v12 >= v40 )
        {
LABEL_53:
          ExFreePoolWithTag(v22, 0);
LABEL_54:
          v20 = Pool2;
LABEL_19:
          ExFreePoolWithTag(v20, 0);
          break;
        }
        if ( !a9 || (unsigned __int8)guard_dispatch_icall_no_overrides(&Pool2[20 * v12]) )
        {
          v25 = (__int64)&Pool2[20 * v12];
          v34 = v25;
          if ( a3 )
          {
            v26 = (char *)Handle;
            if ( a4 )
            {
              v26 = a4;
            }
            ObjectProperty = PnpGetObjectProperty(
                               a1,
                               a2,
                               a3,
                               v26,
                               0LL,
                               v25,
                               &v33,
                               v22,
                               v32,
                               (__int64)&NumberOfBytes,
                               a11);
            if ( ObjectProperty == -1073741822 )
            {
              goto LABEL_39;
            }
          }
          else
          {
            ObjectProperty = PnpGetGenericStoreProperty((__int64)a1, a4, 0LL, v25, &v33, v22, v32, &NumberOfBytes);
          }
          if ( ObjectProperty == -1073741789 )
          {
            if ( (unsigned int)NumberOfBytes <= v32 )
            {
              ObjectProperty = -1073741595;
              goto LABEL_53;
            }
            ExFreePoolWithTag(v22, 0);
            v32 = NumberOfBytes;
            v22 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'cdpP');
            if ( !v22 )
            {
              ObjectProperty = -1073741670;
              goto LABEL_54;
            }
            ObjectProperty = 0;
            --v12;
          }
          else
          {
            if ( ObjectProperty < 0 )
            {
              goto LABEL_53;
            }
            v27 = (char *)v37;
            if ( a8 )
            {
              v27 = a8;
            }
            v28 = PiDevCfgSetObjectProperty(v38, 0LL, a6, a7, v27, v31, v34, v33, v22, NumberOfBytes, a11);
            ObjectProperty = v28;
            if ( v28 == -1073741790 )
            {
LABEL_39:
              ObjectProperty = 0;
              goto LABEL_50;
            }
            if ( v28 < 0 )
            {
              goto LABEL_53;
            }
          }
        }
LABEL_50:
        ++v12;
      }
    }
  }
LABEL_7:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v37 )
  {
    ZwClose(v37);
  }
  return (unsigned int)ObjectProperty;
}
