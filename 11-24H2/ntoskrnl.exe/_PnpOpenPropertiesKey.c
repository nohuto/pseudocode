/*
 * XREFs of _PnpOpenPropertiesKey
 * Callers:
 *     _CmDeleteInstallerClassMappedPropertyFromRegValue
 *     _CmDeleteInterfaceClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassRegPropWorker
 *     _CmSetInstallerClassMappedPropertyFromRegValue
 *     _CmSetInstallerClassRegPropWorker
 *     _CmSetInterfaceClassMappedPropertyFromRegValue
 *     _PnpDeletePropertyWorker
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetGenericStorePropertyLocales
 *     _PnpSetPropertyWorker
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCreateTree
 *     _PnpGetPropertiesSecurityDescriptor
 *     _RegRtlOpenKeyTransacted
 *     _SysCtxRegCreateKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchPrintfExW
 *     RtlValidSecurityDescriptor
 *     ZwClose
 */

__int64 __fastcall PnpOpenPropertiesKey(
        __int64 a1,
        char *a2,
        const wchar_t *a3,
        ACCESS_MASK a4,
        char a5,
        int a6,
        HANDLE *a7)
{
  __int64 v8; // rcx
  NTSTATUS v11; // edi
  wchar_t *Pool2; // rbx
  HANDLE v13; // r12
  const wchar_t *v14; // rax
  __int64 v15; // rcx
  unsigned int v17; // edi
  __int64 v18; // rax
  __int64 v19; // rcx
  NTSTATUS v20; // eax
  char v21; // si
  __int64 v22; // rax
  int Key; // eax
  void *v24; // rsi
  ACCESS_MASK v25; // esi
  HANDLE v26; // rdx
  int Tree; // eax
  void *PropertiesSecurityDescriptor; // rax
  __int64 v29; // rcx
  wchar_t *pszFormat; // [rsp+28h] [rbp-120h]
  const wchar_t *v31; // [rsp+30h] [rbp-118h]
  ACCESS_MASK v32; // [rsp+50h] [rbp-F8h]
  PVOID P; // [rsp+60h] [rbp-E8h]
  wchar_t pszDest[64]; // [rsp+70h] [rbp-D8h] BYREF

  v8 = 0LL;
  v32 = a4;
  P = 0LL;
  *a7 = 0LL;
  v11 = 0;
  Pool2 = 0LL;
  v13 = 0LL;
  if ( a3 )
  {
    v14 = a3;
    v15 = 512LL;
    while ( *v14 )
    {
      ++v14;
      if ( !--v15 )
      {
        return 3221225485LL;
      }
    }
    if ( (unsigned __int64)(512 - v15) >= 0x30 )
    {
      v17 = 512 - v15 + 12;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v17, 'RPNP');
      if ( !Pool2 )
      {
        return 3221225495LL;
      }
    }
    else
    {
      Pool2 = pszDest;
      v17 = 59;
    }
    v31 = L"Properties";
    v11 = RtlStringCchPrintfExW(Pool2, v17, 0LL, 0LL, 0x800u, L"%s\\%s");
    if ( v11 < 0 )
    {
      goto LABEL_15;
    }
    if ( a1 && (v18 = *(_QWORD *)(a1 + 224)) != 0 )
    {
      v19 = *(_QWORD *)(v18 + 8);
    }
    else
    {
      v19 = 0LL;
    }
    v20 = RegRtlOpenKeyTransacted(a2, Pool2, 0, v32, a7, v19);
    if ( v20 == STATUS_KEY_DELETED )
    {
      v11 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_15;
    }
    if ( v20 != STATUS_OBJECT_NAME_NOT_FOUND || (v21 = a5) == 0 )
    {
      v11 = v20;
      goto LABEL_15;
    }
    a4 = v32;
    v8 = 0LL;
  }
  else
  {
    v21 = a5;
  }
  if ( a1 )
  {
    v22 = *(_QWORD *)(a1 + 224);
    if ( v22 )
    {
      v8 = *(_QWORD *)(v22 + 8);
    }
  }
  Key = RegRtlOpenKeyTransacted(a2, L"Properties", 0, a4, a7, v8);
  if ( Key != -1073741772 )
  {
    v25 = v32;
    goto LABEL_33;
  }
  if ( !v21 )
  {
LABEL_28:
    v11 = Key;
    goto LABEL_29;
  }
  PropertiesSecurityDescriptor = PnpGetPropertiesSecurityDescriptor();
  P = PropertiesSecurityDescriptor;
  v24 = PropertiesSecurityDescriptor;
  if ( PropertiesSecurityDescriptor )
  {
    if ( !RtlValidSecurityDescriptor(PropertiesSecurityDescriptor) )
    {
      v11 = STATUS_INTERNAL_ERROR;
LABEL_43:
      ExFreePoolWithTag(v24, 0);
      goto LABEL_15;
    }
    if ( a1 )
    {
      v29 = *(_QWORD *)(a1 + 224);
    }
    else
    {
      v29 = 0LL;
    }
    pszFormat = (wchar_t *)v24;
    v25 = v32;
    Key = SysCtxRegCreateKey(v29, (__int64)a2, L"Properties", 0, v32, pszFormat, (int)v31, a7, 0LL);
LABEL_33:
    if ( Key == -1073741444 )
    {
      v11 = STATUS_OBJECT_NAME_NOT_FOUND;
    }
    else
    {
      if ( Key < 0 )
      {
        goto LABEL_28;
      }
      if ( a3 )
      {
        v13 = *a7;
        v26 = *a7;
        *a7 = 0LL;
        Tree = PnpCtxRegCreateTree(a1, v26, a3, 0, v25, 0LL, a7, 0LL);
        if ( Tree == -1073741444 )
        {
          v11 = STATUS_OBJECT_NAME_NOT_FOUND;
        }
        else if ( Tree < 0 )
        {
          v11 = Tree;
        }
      }
    }
LABEL_29:
    v24 = P;
    if ( !P )
    {
      goto LABEL_15;
    }
    goto LABEL_43;
  }
  v11 = STATUS_INTERNAL_ERROR;
LABEL_15:
  if ( Pool2 && Pool2 != pszDest )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v13 )
  {
    ZwClose(v13);
  }
  return (unsigned int)v11;
}
