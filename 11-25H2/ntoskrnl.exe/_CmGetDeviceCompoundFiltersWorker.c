/*
 * XREFs of _CmGetDeviceCompoundFiltersWorker
 * Callers:
 *     _CmGetDeviceCompoundFilters
 * Callees:
 *     _CmGetDeclarativeFilterList
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmMergeFilterLists
 *     _PnpCtxRegQueryInfoKey
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CmGetDeviceCompoundFiltersWorker(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        wchar_t *a8,
        unsigned int a9,
        unsigned int *a10)
{
  wchar_t *v13; // rsi
  wchar_t *v14; // rdi
  wchar_t *v15; // r14
  __int64 *v16; // rcx
  const wchar_t *v17; // rax
  __int64 *v18; // rbx
  GUID *Pool2; // rax
  int ObjectProperty; // ebx
  int DeviceMappedPropertyFromRegProp; // eax
  int v22; // eax
  GUID *v23; // rax
  GUID *v24; // rax
  const wchar_t *v25; // rax
  int DeclarativeFilterList; // eax
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-29h] BYREF
  int v29[2]; // [rsp+70h] [rbp-21h] BYREF
  PVOID P; // [rsp+78h] [rbp-19h]
  __int64 v31; // [rsp+80h] [rbp-11h]
  const DEVPROPKEY *v32; // [rsp+88h] [rbp-9h]
  __int64 *v33; // [rsp+90h] [rbp-1h]

  v29[0] = 0;
  P = 0LL;
  v13 = 0LL;
  NumberOfBytes = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( (int)PnpCtxRegQueryInfoKey(a1, a4, v29, 0LL, 0LL, 0LL, 0LL) < 0 || !v29[0] )
  {
    return (unsigned int)-1073741275;
  }
  if ( *(_DWORD *)(a5 + 16) == 22
    && *(_QWORD *)a5 == DEVPKEY_Device_CompoundUpperFilters
    && *(_QWORD *)(a5 + 8) == 0x293B573F92A15394LL )
  {
    v31 = (__int64)DEVPKEY_Device_UpperFilterLevels;
    v16 = DEVPKEY_Device_UpperFilterCache;
    v17 = L"*Upper";
    v18 = DEVPKEY_Device_UpperFilterDefaultLevel;
  }
  else
  {
    v31 = (__int64)DEVPKEY_Device_LowerFilterLevels;
    v16 = DEVPKEY_Device_LowerFilterCache;
    v17 = L"*Lower";
    v18 = DEVPKEY_Device_LowerFilterDefaultLevel;
  }
  *(_QWORD *)v29 = v17;
  v32 = (const DEVPROPKEY *)v16;
  v33 = v18;
  if ( (unsigned int)PnpGetObjectProperty(
                       (_QWORD *)a1,
                       (unsigned __int16 *)a2,
                       1u,
                       (void *)a3,
                       0LL,
                       (__int64)v16,
                       (_DWORD *)&NumberOfBytes + 1,
                       0LL,
                       0,
                       (__int64)&NumberOfBytes,
                       0) == -1073741789
    && HIDWORD(NumberOfBytes) == 8210 )
  {
    Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
    v14 = (wchar_t *)Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    ObjectProperty = PnpGetObjectProperty(
                       (_QWORD *)a1,
                       (unsigned __int16 *)a2,
                       1u,
                       (void *)a3,
                       0LL,
                       (__int64)v32,
                       (_DWORD *)&NumberOfBytes + 1,
                       Pool2,
                       NumberOfBytes,
                       (__int64)&NumberOfBytes,
                       0);
    if ( ObjectProperty < 0 )
    {
      goto LABEL_49;
    }
    goto LABEL_13;
  }
  v22 = PnpGetObjectProperty(
          (_QWORD *)a1,
          (unsigned __int16 *)a2,
          1u,
          (void *)a3,
          0LL,
          (__int64)v18,
          (_DWORD *)&NumberOfBytes + 1,
          0LL,
          0,
          (__int64)&NumberOfBytes,
          0);
  ObjectProperty = v22;
  if ( v22 != -1073741789 )
  {
    if ( v22 == -1073741275 )
    {
      v25 = *(const wchar_t **)v29;
      v13 = *(wchar_t **)v29;
      goto LABEL_25;
    }
    goto LABEL_54;
  }
  if ( HIDWORD(NumberOfBytes) != 18 )
  {
LABEL_54:
    if ( HIDWORD(NumberOfBytes) == 8210 && v22 != -1073739509 && v22 )
    {
      return (unsigned int)ObjectProperty;
    }
    return (unsigned int)-1073741275;
  }
  v23 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  v13 = (wchar_t *)v23;
  if ( !v23 )
  {
    return (unsigned int)-1073741801;
  }
  ObjectProperty = PnpGetObjectProperty(
                     (_QWORD *)a1,
                     (unsigned __int16 *)a2,
                     1u,
                     (void *)a3,
                     0LL,
                     (__int64)v33,
                     (_DWORD *)&NumberOfBytes + 1,
                     v23,
                     NumberOfBytes,
                     (__int64)&NumberOfBytes,
                     0);
  if ( ObjectProperty < 0 )
  {
    goto LABEL_46;
  }
  if ( (unsigned int)PnpGetObjectProperty(
                       (_QWORD *)a1,
                       (unsigned __int16 *)a2,
                       1u,
                       (void *)a3,
                       0LL,
                       v31,
                       (_DWORD *)&NumberOfBytes + 1,
                       0LL,
                       0,
                       (__int64)&NumberOfBytes,
                       0) != -1073741789 )
  {
    ObjectProperty = -1073741275;
    goto LABEL_46;
  }
  v24 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  P = v24;
  if ( !v24 )
  {
    ObjectProperty = -1073741801;
    goto LABEL_46;
  }
  ObjectProperty = PnpGetObjectProperty(
                     (_QWORD *)a1,
                     (unsigned __int16 *)a2,
                     1u,
                     (void *)a3,
                     0LL,
                     v31,
                     (_DWORD *)&NumberOfBytes + 1,
                     v24,
                     NumberOfBytes,
                     (__int64)&NumberOfBytes,
                     0);
  if ( ObjectProperty >= 0 )
  {
    v25 = *(const wchar_t **)v29;
LABEL_25:
    DeclarativeFilterList = CmGetDeclarativeFilterList(
                              a1,
                              (__int64)a4,
                              (wchar_t *)P,
                              v13,
                              v25,
                              0LL,
                              0,
                              (unsigned int *)&NumberOfBytes);
    ObjectProperty = DeclarativeFilterList;
    if ( !DeclarativeFilterList )
    {
      ObjectProperty = -1073741762;
      goto LABEL_45;
    }
    if ( DeclarativeFilterList != -1073741789 )
    {
LABEL_45:
      if ( !v13 )
      {
        goto LABEL_48;
      }
      goto LABEL_46;
    }
    v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
    if ( !v14 )
    {
      goto LABEL_31;
    }
    ObjectProperty = CmGetDeclarativeFilterList(
                       a1,
                       (__int64)a4,
                       (wchar_t *)P,
                       v13,
                       *(const wchar_t **)v29,
                       v14,
                       NumberOfBytes,
                       (unsigned int *)&NumberOfBytes);
    if ( ObjectProperty < 0 )
    {
      goto LABEL_45;
    }
    PnpSetObjectProperty((_QWORD *)a1, (unsigned __int16 *)a2, 1u, a3, 0LL, v32, 8210, (__int64)v14, NumberOfBytes, 0);
LABEL_13:
    DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromRegProp(
                                        a1,
                                        a2,
                                        a3,
                                        (const DEVPROPKEY *)a6,
                                        (_DWORD *)&NumberOfBytes + 1,
                                        0LL,
                                        0,
                                        (unsigned int *)&NumberOfBytes,
                                        0);
    ObjectProperty = DeviceMappedPropertyFromRegProp;
    if ( DeviceMappedPropertyFromRegProp == -1073741275 )
    {
      LODWORD(NumberOfBytes) = 0;
    }
    else if ( DeviceMappedPropertyFromRegProp != -1073741789 )
    {
      goto LABEL_45;
    }
    if ( (unsigned int)Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (_DWORD)NumberOfBytes )
      {
        goto LABEL_37;
      }
    }
    else if ( (_DWORD)NumberOfBytes && a9 )
    {
LABEL_37:
      v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
      if ( v15 )
      {
        ObjectProperty = CmGetDeviceMappedPropertyFromRegProp(
                           a1,
                           a2,
                           a3,
                           (const DEVPROPKEY *)a6,
                           (_DWORD *)&NumberOfBytes + 1,
                           v15,
                           NumberOfBytes,
                           (unsigned int *)&NumberOfBytes,
                           0);
        if ( ObjectProperty < 0 )
        {
          goto LABEL_45;
        }
        goto LABEL_42;
      }
LABEL_31:
      ObjectProperty = -1073741801;
      goto LABEL_45;
    }
LABEL_42:
    ObjectProperty = CmMergeFilterLists(v14, v15, *(wchar_t **)v29, a8, a9, a10);
    if ( (int)(ObjectProperty + 0x80000000) < 0 || ObjectProperty == -1073741789 )
    {
      *a7 = 8210;
    }
    goto LABEL_45;
  }
LABEL_46:
  if ( v13 != *(wchar_t **)v29 )
  {
    ExFreePoolWithTag(v13, 0);
  }
LABEL_48:
  if ( v14 )
  {
LABEL_49:
    ExFreePoolWithTag(v14, 0);
  }
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)ObjectProperty;
}
