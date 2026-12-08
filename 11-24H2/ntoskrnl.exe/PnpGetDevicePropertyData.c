/*
 * XREFs of PnpGetDevicePropertyData
 * Callers:
 *     IoGetDevicePropertyData
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     memmove
 *     memset_0
 *     PnpCompareInterruptInformation
 *     RtlLCIDToCultureName
 */

__int64 __fastcall PnpGetDevicePropertyData(
        PDEVICE_OBJECT a1,
        const DEVPROPKEY *a2,
        LCID a3,
        __int64 a4,
        ULONG a5,
        void *a6,
        unsigned int *a7,
        _DWORD *a8)
{
  PVOID DeviceNode; // rbx
  wchar_t *Buffer; // rax
  unsigned int ObjectProperty; // ebx
  __int64 v15; // rax
  unsigned int *InterruptContext; // rdx
  UNICODE_STRING String; // [rsp+60h] [rbp-108h] BYREF
  _BYTE v18[176]; // [rsp+70h] [rbp-F8h] BYREF

  memset_0(v18, 0, 0xAAuLL);
  *(_QWORD *)&String.Length = 0LL;
  if ( !a1 )
  {
    return (unsigned int)-1073741808;
  }
  DeviceNode = a1->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || !*((_QWORD *)DeviceNode + 6) )
  {
    return (unsigned int)-1073741808;
  }
  if ( a3 )
  {
    String.Buffer = (wchar_t *)v18;
    String.MaximumLength = 170;
    if ( !RtlLCIDToCultureName(a3, &String) )
    {
      return (unsigned int)-1073741823;
    }
    Buffer = String.Buffer;
  }
  else
  {
    Buffer = 0LL;
  }
  ObjectProperty = PnpGetObjectProperty(
                     *(_QWORD **)&PiPnpRtlCtx,
                     *((unsigned __int16 **)DeviceNode + 6),
                     1u,
                     0LL,
                     Buffer,
                     (__int64)a2,
                     a8,
                     a6,
                     a5,
                     (__int64)a7,
                     0);
  if ( a2->pid != 2 )
  {
    goto LABEL_7;
  }
  v15 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&INTERRUPT_CONNECTION_DATA_PKEY.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&INTERRUPT_CONNECTION_DATA_PKEY.fmtid.Data1 )
  {
    v15 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)INTERRUPT_CONNECTION_DATA_PKEY.fmtid.Data4;
  }
  if ( v15 )
  {
LABEL_7:
    if ( ObjectProperty != -1073741275 )
    {
      return ObjectProperty;
    }
    return (unsigned int)-1073741772;
  }
  if ( ObjectProperty != -1073741772 && ObjectProperty != -1073741275 )
  {
    if ( !ObjectProperty )
    {
      PnpCompareInterruptInformation((__int64)a1, a6, *a7);
    }
    return ObjectProperty;
  }
  InterruptContext = (unsigned int *)a1->DeviceObjectExtension->InterruptContext;
  if ( !InterruptContext )
  {
    return (unsigned int)-1073741772;
  }
  if ( a7 )
  {
    *a7 = *InterruptContext;
  }
  if ( a5 >= *InterruptContext )
  {
    memmove(a6, InterruptContext + 1, *InterruptContext);
    return 0;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
}
