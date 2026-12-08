/*
 * XREFs of _CmGetInstallerClassCompoundFiltersWorker
 * Callers:
 *     _CmGetInstallerClassCompoundFilters
 * Callees:
 *     _CmGetDeclarativeFilterList
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmMergeFilterLists
 *     _PnpCtxRegQueryInfoKey
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CmGetInstallerClassCompoundFiltersWorker(
        _QWORD *a1,
        unsigned __int16 *a2,
        char *a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        wchar_t *a8,
        unsigned int a9,
        unsigned int *a10)
{
  wchar_t *v13; // rsi
  wchar_t *v14; // r14
  wchar_t *v15; // rdi
  __int64 *v16; // rcx
  const wchar_t *v17; // rax
  __int64 *v18; // rbx
  wchar_t *Pool2; // rax
  int ObjectProperty; // ebx
  int v21; // eax
  wchar_t *v22; // rax
  PVOID v23; // rax
  const wchar_t *v24; // rax
  int DeclarativeFilterList; // eax
  int InstallerClassMappedPropertyFromRegProp; // eax
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-29h] BYREF
  int v29[2]; // [rsp+70h] [rbp-21h] BYREF
  PVOID P; // [rsp+78h] [rbp-19h]
  __int64 v31; // [rsp+80h] [rbp-11h]
  __int64 *v32; // [rsp+88h] [rbp-9h]
  __int64 *v33; // [rsp+90h] [rbp-1h]

  v29[0] = 0;
  NumberOfBytes = 0LL;
  v13 = 0LL;
  P = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( (int)PnpCtxRegQueryInfoKey((__int64)a1, a4, v29, 0LL, 0LL, 0LL, 0LL) < 0 || !v29[0] )
  {
    return (unsigned int)-1073741275;
  }
  if ( *(_DWORD *)(a5 + 16) == 20
    && *(_QWORD *)a5 == DEVPKEY_DeviceClass_CompoundUpperFilters
    && *(_QWORD *)(a5 + 8) == 0x4B88D2ECD9DBB9A9LL )
  {
    v31 = (__int64)DEVPKEY_DeviceClass_UpperFilterLevels;
    v16 = DEVPKEY_DeviceClass_UpperFilterCache;
    v17 = L"*Upper";
    v18 = DEVPKEY_DeviceClass_UpperFilterDefaultLevel;
  }
  else
  {
    v31 = (__int64)DEVPKEY_DeviceClass_LowerFilterLevels;
    v16 = DEVPKEY_DeviceClass_LowerFilterCache;
    v17 = L"*Lower";
    v18 = DEVPKEY_DeviceClass_LowerFilterDefaultLevel;
  }
  *(_QWORD *)v29 = v17;
  v32 = v16;
  v33 = v18;
  if ( (unsigned int)PnpGetObjectProperty(
                       a1,
                       a2,
                       2u,
                       a3,
                       0LL,
                       (__int64)v16,
                       (_DWORD *)&NumberOfBytes + 1,
                       0LL,
                       0,
                       (__int64)&NumberOfBytes,
                       0) == -1073741789
    && HIDWORD(NumberOfBytes) == 8210 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
    v15 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    ObjectProperty = PnpGetObjectProperty(
                       a1,
                       a2,
                       2u,
                       a3,
                       0LL,
                       (__int64)v32,
                       (_DWORD *)&NumberOfBytes + 1,
                       Pool2,
                       NumberOfBytes,
                       (__int64)&NumberOfBytes,
                       0);
    if ( ObjectProperty < 0 )
    {
      goto LABEL_50;
    }
    goto LABEL_33;
  }
  v21 = PnpGetObjectProperty(
          a1,
          a2,
          2u,
          a3,
          0LL,
          (__int64)v18,
          (_DWORD *)&NumberOfBytes + 1,
          0LL,
          0,
          (__int64)&NumberOfBytes,
          0);
  ObjectProperty = v21;
  if ( v21 != -1073741789 )
  {
    if ( v21 == -1073741275 )
    {
      v24 = *(const wchar_t **)v29;
      v13 = *(wchar_t **)v29;
      goto LABEL_24;
    }
    goto LABEL_55;
  }
  if ( HIDWORD(NumberOfBytes) != 18 )
  {
LABEL_55:
    if ( HIDWORD(NumberOfBytes) == 8210 && v21 != -1073739509 && v21 )
    {
      return (unsigned int)ObjectProperty;
    }
    return (unsigned int)-1073741275;
  }
  v22 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  v13 = v22;
  if ( !v22 )
  {
    return (unsigned int)-1073741801;
  }
  ObjectProperty = PnpGetObjectProperty(
                     a1,
                     a2,
                     2u,
                     a3,
                     0LL,
                     (__int64)v33,
                     (_DWORD *)&NumberOfBytes + 1,
                     v22,
                     NumberOfBytes,
                     (__int64)&NumberOfBytes,
                     0);
  if ( ObjectProperty < 0 )
  {
    goto LABEL_47;
  }
  if ( (unsigned int)PnpGetObjectProperty(
                       a1,
                       a2,
                       2u,
                       a3,
                       0LL,
                       v31,
                       (_DWORD *)&NumberOfBytes + 1,
                       0LL,
                       0,
                       (__int64)&NumberOfBytes,
                       0) != -1073741789 )
  {
    ObjectProperty = -1073741275;
    goto LABEL_47;
  }
  v23 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
  P = v23;
  if ( !v23 )
  {
    ObjectProperty = -1073741801;
    goto LABEL_47;
  }
  ObjectProperty = PnpGetObjectProperty(
                     a1,
                     a2,
                     2u,
                     a3,
                     0LL,
                     v31,
                     (_DWORD *)&NumberOfBytes + 1,
                     v23,
                     NumberOfBytes,
                     (__int64)&NumberOfBytes,
                     0);
  if ( ObjectProperty >= 0 )
  {
    v24 = *(const wchar_t **)v29;
LABEL_24:
    DeclarativeFilterList = CmGetDeclarativeFilterList(
                              (__int64)a1,
                              (char *)a4,
                              (wchar_t *)P,
                              v13,
                              v24,
                              0LL,
                              0,
                              (unsigned int *)&NumberOfBytes);
    ObjectProperty = DeclarativeFilterList;
    if ( !DeclarativeFilterList )
    {
      ObjectProperty = -1073741762;
      goto LABEL_46;
    }
    if ( DeclarativeFilterList != -1073741789 )
    {
LABEL_46:
      if ( !v13 )
      {
        goto LABEL_49;
      }
      goto LABEL_47;
    }
    v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
    if ( !v15 )
    {
      goto LABEL_30;
    }
    ObjectProperty = CmGetDeclarativeFilterList(
                       (__int64)a1,
                       (char *)a4,
                       (wchar_t *)P,
                       v13,
                       *(const wchar_t **)v29,
                       v15,
                       NumberOfBytes,
                       (unsigned int *)&NumberOfBytes);
    if ( ObjectProperty < 0 )
    {
      goto LABEL_46;
    }
    PnpSetObjectProperty(
      (__int64)a1,
      (__int64)a2,
      2,
      (__int64)a3,
      0LL,
      (__int64)v32,
      8210,
      (__int64)v15,
      NumberOfBytes,
      0);
LABEL_33:
    InstallerClassMappedPropertyFromRegProp = CmGetInstallerClassMappedPropertyFromRegProp(
                                                (__int64)a1,
                                                (__int64)a2,
                                                a3,
                                                (DEVPROPKEY *)a6,
                                                (_DWORD *)&NumberOfBytes + 1,
                                                0LL,
                                                0,
                                                (int *)&NumberOfBytes);
    ObjectProperty = InstallerClassMappedPropertyFromRegProp;
    if ( InstallerClassMappedPropertyFromRegProp == -1073741275 )
    {
      LODWORD(NumberOfBytes) = 0;
    }
    else if ( InstallerClassMappedPropertyFromRegProp != -1073741789 )
    {
      goto LABEL_46;
    }
    if ( (unsigned int)Feature_KernelPnP_FilterListMerging__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (_DWORD)NumberOfBytes )
      {
        goto LABEL_38;
      }
    }
    else if ( (_DWORD)NumberOfBytes && a9 )
    {
LABEL_38:
      v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'RPNP');
      if ( v14 )
      {
        ObjectProperty = CmGetInstallerClassMappedPropertyFromRegProp(
                           (__int64)a1,
                           (__int64)a2,
                           a3,
                           (DEVPROPKEY *)a6,
                           (_DWORD *)&NumberOfBytes + 1,
                           (__int64)v14,
                           NumberOfBytes,
                           (int *)&NumberOfBytes);
        if ( ObjectProperty < 0 )
        {
          goto LABEL_46;
        }
        goto LABEL_43;
      }
LABEL_30:
      ObjectProperty = -1073741801;
      goto LABEL_46;
    }
LABEL_43:
    ObjectProperty = CmMergeFilterLists(v15, v14, *(wchar_t **)v29, a8, a9, a10);
    if ( (int)(ObjectProperty + 0x80000000) < 0 || ObjectProperty == -1073741789 )
    {
      *a7 = 8210;
    }
    goto LABEL_46;
  }
LABEL_47:
  if ( v13 != *(wchar_t **)v29 )
  {
    ExFreePoolWithTag(v13, 0);
  }
LABEL_49:
  if ( v15 )
  {
LABEL_50:
    ExFreePoolWithTag(v15, 0);
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)ObjectProperty;
}
