/*
 * XREFs of _CmGetInstallerClassCompoundFilters
 * Callers:
 *     _CmGetInstallerClassMappedPropertyFromComposite
 * Callees:
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmOpenCommonClassRegKey
 *     _RegRtlOpenKeyTransacted
 *     ZwClose
 */

__int64 __fastcall CmGetInstallerClassCompoundFilters(
        _QWORD *a1,
        WCHAR *a2,
        char *a3,
        __int64 a4,
        _DWORD *a5,
        wchar_t *a6,
        unsigned int a7,
        unsigned int *a8)
{
  DEVPROPKEY *v12; // r14
  int v13; // ebx
  char *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  int *v18; // r12
  unsigned int v19; // r13d
  int InstallerClassMappedPropertyFromRegProp; // eax
  __int64 v22; // rax
  HANDLE Handle; // [rsp+A0h] [rbp+18h] BYREF
  HANDLE v24; // [rsp+A8h] [rbp+20h] BYREF

  Handle = 0LL;
  v24 = 0LL;
  if ( *(_DWORD *)(a4 + 16) != 20 )
  {
    goto LABEL_2;
  }
  v22 = *(_QWORD *)a4 - DEVPKEY_DeviceClass_CompoundUpperFilters;
  if ( *(_QWORD *)a4 == DEVPKEY_DeviceClass_CompoundUpperFilters )
  {
    v22 = *(_QWORD *)(a4 + 8) - 0x4B88D2ECD9DBB9A9LL;
  }
  v12 = (DEVPROPKEY *)&DEVPKEY_DeviceClass_UpperFilters;
  if ( v22 )
  {
LABEL_2:
    v12 = (DEVPROPKEY *)&DEVPKEY_DeviceClass_LowerFilters;
  }
  if ( a3 )
  {
    v14 = a3;
    Handle = a3;
  }
  else
  {
    v13 = CmOpenCommonClassRegKey((__int64)a1, a2, 32, 0, 0x2000001u, 0, &Handle, 0LL);
    if ( v13 < 0 )
    {
      goto LABEL_12;
    }
    v14 = (char *)Handle;
  }
  if ( a1 && (v15 = a1[28]) != 0 )
  {
    v16 = *(_QWORD *)(v15 + 8);
  }
  else
  {
    v16 = 0LL;
  }
  v17 = RegRtlOpenKeyTransacted(v14, L"Filters", 0, 0x2001Fu, &v24, v16);
  v18 = (int *)a8;
  v13 = v17;
  v19 = a7;
  if ( v17 < 0
    || (InstallerClassMappedPropertyFromRegProp = CmGetInstallerClassCompoundFiltersWorker(
                                                    a1,
                                                    a2,
                                                    (char *)Handle,
                                                    v24,
                                                    a4,
                                                    (__int64)v12,
                                                    a5,
                                                    a6,
                                                    a7,
                                                    a8),
        InstallerClassMappedPropertyFromRegProp == -1073741772)
    || InstallerClassMappedPropertyFromRegProp == -1073741444
    || InstallerClassMappedPropertyFromRegProp == -1073741275 )
  {
    InstallerClassMappedPropertyFromRegProp = CmGetInstallerClassMappedPropertyFromRegProp(
                                                (__int64)a1,
                                                (__int64)a2,
                                                (char *)Handle,
                                                v12,
                                                a5,
                                                (__int64)a6,
                                                v19,
                                                v18);
  }
  else if ( InstallerClassMappedPropertyFromRegProp >= 0 )
  {
    goto LABEL_12;
  }
  v13 = InstallerClassMappedPropertyFromRegProp;
LABEL_12:
  if ( Handle && !a3 )
  {
    ZwClose(Handle);
  }
  if ( v24 )
  {
    ZwClose(v24);
  }
  return (unsigned int)v13;
}
