/*
 * XREFs of ?ndisIfReadInterfaceAddDeviceParameters@@YAJAEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ?Initialize@KString@Rtl@@SAPEAU12@PEB_W@Z
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 *     ?ReadUint64@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_K@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     ?RtlStringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 *     ndisIfOpenInterfaceRegistryKey
 *     ndisIfReadHiddenFlag
 */

__int64 __fastcall ndisIfReadInterfaceAddDeviceParameters(
        struct NDIS_MINIPORT_CREATION_CONFIG *a1,
        struct _DEVICE_OBJECT *a2)
{
  int v4; // esi
  int v5; // edi
  struct Rtl::KString *v6; // rax
  int v7; // eax
  HANDLE v8; // rcx
  HANDLE Handle; // [rsp+70h] [rbp-49h] BYREF
  void **p_Handle; // [rsp+78h] [rbp-41h] BYREF
  unsigned int v12[4]; // [rsp+80h] [rbp-39h] BYREF
  wchar_t v13[48]; // [rsp+90h] [rbp-29h] BYREF

  Handle = 0LL;
  v4 = ndisIfOpenInterfaceRegistryKey((int *)a1, (KRegKey *)&Handle, 1u, 1);
  if ( v4 < 0 )
  {
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return (unsigned int)v4;
  }
  else
  {
    p_Handle = &Handle;
    if ( (unsigned int)NetSetupPropertyBag::ReadUint64(
                         &p_Handle,
                         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_NetLuid,
                         (unsigned __int64 *)a1 + 2) )
    {
      goto LABEL_15;
    }
    if ( !(unsigned int)NetSetupPropertyBag::ReadUint32(
                          &p_Handle,
                          (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_PhysicalMediaType,
                          (unsigned int *)a1 + 11) )
    {
      *((_BYTE *)a1 + 40) = 1;
    }
    v12[0] = 0;
    if ( (unsigned int)NetSetupPropertyBag::ReadUint32(
                         &p_Handle,
                         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_INF_Characteristics,
                         v12)
      || (*((_BYTE *)a1 + 72) = (v12[0] & 2) != 0,
          (unsigned int)NetSetupPropertyBag::ReadBoolean(
                          &p_Handle,
                          (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_IsVirtual,
                          (bool *)a1 + 73))
      || (unsigned int)NetSetupPropertyBag::ReadBoolean(
                         &p_Handle,
                         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_IsPhysical,
                         (bool *)a1 + 74)
      || ndisIfReadHiddenFlag(&p_Handle, a2, (bool *)a1 + 75) )
    {
LABEL_15:
      v8 = Handle;
      if ( !Handle )
      {
        return 3221225805LL;
      }
      goto LABEL_13;
    }
    v5 = RtlStringCchPrintfW(
           v13,
           48LL,
           L"\\Device\\{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
           *(unsigned int *)a1,
           *((unsigned __int16 *)a1 + 2),
           *((unsigned __int16 *)a1 + 3),
           *((unsigned __int8 *)a1 + 8),
           *((unsigned __int8 *)a1 + 9),
           *((unsigned __int8 *)a1 + 10),
           *((unsigned __int8 *)a1 + 11),
           *((unsigned __int8 *)a1 + 12),
           *((unsigned __int8 *)a1 + 13),
           *((unsigned __int8 *)a1 + 14),
           *((unsigned __int8 *)a1 + 15));
    if ( v5 < 0 )
    {
      if ( Handle )
      {
        ZwClose(Handle);
      }
      return (unsigned int)v5;
    }
    else
    {
      v6 = Rtl::KString::Initialize(v13);
      wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset((void **)a1 + 7, v6);
      if ( *((_QWORD *)a1 + 7) )
      {
        v7 = NetSetupPropertyBag::ReadBoolean(
               &p_Handle,
               (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_IsLightweight,
               (bool *)a1 + 89);
        v8 = Handle;
        if ( v7 )
        {
          if ( !Handle )
          {
            return 3221225805LL;
          }
LABEL_13:
          ZwClose(v8);
          return 3221225805LL;
        }
        if ( Handle )
        {
          ZwClose(Handle);
        }
        return 0LL;
      }
      else
      {
        if ( Handle )
        {
          ZwClose(Handle);
        }
        return 3221225626LL;
      }
    }
  }
}
