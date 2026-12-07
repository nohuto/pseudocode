/*
 * XREFs of ndisKLoaderIrpCreateHandler
 * Callers:
 *     ?ndisKLoaderDispatch@@YAJPEAU_IRP@@@Z
 * Callees:
 *     ??$make_unique_nothrow@UProxyFileObject@@$$V@wil@@YA?AV?$unique_ptr@UProxyFileObject@@U?$default_delete@UProxyFileObject@@@wistd@@@wistd@@XZ
 *     ??_GProxyFileObject@@QEAAPEAXI@Z
 *     ?GetDeviceObject@DriverService@@QEBAPEAU_DEVICE_OBJECT@@XZ
 *     ?KLoaderReferenceModuleForCreateIrp@@YAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEBU_IRP@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     ?ParseModuleID@@YAJAEBU_UNICODE_STRING@@AEAU_GUID@@AEAU1@@Z
 *     __security_check_cookie
 *     KLoaderDereferenceModule
 */

__int64 __fastcall ndisKLoaderIrpCreateHandler(struct _IRP *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v6; // rbx
  struct _UNICODE_STRING *v7; // r15
  unsigned __int32 v8; // esi
  struct KLOADER_MODULE_REFERENCE__ *v9; // rcx
  unsigned int Irp; // r14d
  __int64 v11; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int32 v13; // esi
  struct _UNICODE_STRING v14; // [rsp+20h] [rbp-78h] BYREF
  struct _GUID v15; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+40h] [rbp-58h] BYREF
  struct _GUID v17; // [rsp+48h] [rbp-50h]
  __int64 v18; // [rsp+58h] [rbp-40h]

  v2 = *(_QWORD *)(a2 + 48);
  if ( !v2 )
  {
    return 3221225659LL;
  }
  wil::make_unique_nothrow<ProxyFileObject,>(&v14);
  v6 = *(_QWORD *)&v14.Length;
  if ( !*(_QWORD *)&v14.Length )
  {
    return 3221225626LL;
  }
  v7 = (struct _UNICODE_STRING *)(v2 + 88);
  v15 = 0LL;
  v14 = 0LL;
  v8 = ParseModuleID((const struct _UNICODE_STRING *)(v2 + 88), &v15, &v14);
  if ( v8 )
  {
    if ( v6 )
    {
      ProxyFileObject::`scalar deleting destructor'((__int64 *)v6);
    }
    return v8;
  }
  else
  {
    v18 = 0LL;
    v17 = v15;
    v16 = 32LL;
    v9 = *(struct KLOADER_MODULE_REFERENCE__ **)(v6 + 8);
    if ( v9 )
    {
      KLoaderDereferenceModule(v9);
    }
    *(_QWORD *)(v6 + 8) = 0LL;
    Irp = KLoaderReferenceModuleForCreateIrp(
            (const struct _KLOADER_REFERENCE_MODULE_CONFIG *)&v16,
            a1,
            (struct KLOADER_MODULE_REFERENCE__ **)(v6 + 8));
    if ( Irp )
    {
      if ( v6 )
      {
        ProxyFileObject::`scalar deleting destructor'((__int64 *)v6);
      }
      return Irp;
    }
    else
    {
      v11 = *(_QWORD *)(v6 + 8);
      *(struct _UNICODE_STRING *)(v6 + 24) = *v7;
      *v7 = v14;
      *(_QWORD *)(v6 + 16) = DriverService::GetDeviceObject((DriverService *)(*(_QWORD *)v11 + 48LL));
      CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      v13 = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(v6 + 16), a1);
      *v7 = *(struct _UNICODE_STRING *)(v6 + 24);
      if ( v13 )
      {
        ProxyFileObject::`scalar deleting destructor'((__int64 *)v6);
        return v13;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) = v6;
        return 0LL;
      }
    }
  }
}
