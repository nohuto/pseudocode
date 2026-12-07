/*
 * XREFs of PiPnpRtlGatherInstallerClassChangeInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     _PnpStringFromGuid
 *     ExAllocatePool2
 *     PiDmAddCacheReferenceForObject
 *     PiDmGetObject
 *     PiPnpRtlFreeInstallerClassChangeInfo
 */

__int64 __fastcall PiPnpRtlGatherInstallerClassChangeInfo(unsigned __int16 *a1, _WORD *a2, char ***a3)
{
  char **Pool2; // rax
  __int64 v7; // rdx
  char *v8; // r8
  int Object; // ebx
  int ObjectProperty; // eax
  int v11; // eax
  int v13; // [rsp+60h] [rbp-98h] BYREF
  int v14; // [rsp+64h] [rbp-94h] BYREF
  int v15[6]; // [rsp+68h] [rbp-90h] BYREF
  wchar_t v16[40]; // [rsp+80h] [rbp-78h] BYREF

  v14 = 0;
  v13 = 0;
  *(_OWORD *)v15 = 0LL;
  Pool2 = (char **)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'GpnP');
  *a3 = Pool2;
  if ( !Pool2 )
  {
    Object = -1073741670;
    goto LABEL_13;
  }
  if ( a2 )
  {
    Object = PiDmAddCacheReferenceForObject(2u, a2, Pool2 + 2);
    if ( Object < 0 )
    {
      goto LABEL_13;
    }
  }
  Object = PiDmGetObject(1, a1, *a3);
  if ( (int)(Object + 0x80000000) >= 0 && Object != -1073741772 )
  {
    goto LABEL_13;
  }
  ObjectProperty = PnpGetObjectProperty(
                     PiPnpRtlCtx,
                     (_DWORD)a1,
                     1,
                     0,
                     0LL,
                     (__int64)&DEVPKEY_Device_ClassGuid,
                     (__int64)&v14,
                     (__int64)v15,
                     16,
                     (__int64)&v13,
                     0);
  Object = ObjectProperty;
  if ( ObjectProperty == -1073741772 || ObjectProperty == -1073741275 )
  {
    return 0;
  }
  if ( ObjectProperty < 0 )
  {
    goto LABEL_13;
  }
  Object = PnpStringFromGuid(v15, v16);
  if ( Object < 0 )
  {
    goto LABEL_13;
  }
  v11 = PiDmGetObject(2, v16, *a3 + 1);
  Object = v11;
  if ( v11 == -1073741772 )
  {
    return 0;
  }
  if ( v11 < 0 )
  {
LABEL_13:
    PiPnpRtlFreeInstallerClassChangeInfo(*a3, v7, v8);
    *a3 = 0LL;
  }
  return (unsigned int)Object;
}
