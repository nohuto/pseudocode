/*
 * XREFs of _RegRtlCreateKeyTransacted
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmCreateOrdinalInstanceKey
 *     _CmSetDeviceInterfaceMappedPropertyFromRegValue
 *     _PnpSetPropertyWorker
 *     _RegRtlCopyTreeInternal
 *     _RegRtlCreateTreeTransacted
 *     _SysCtxOpenControlSet
 *     _SysCtxRegCreateKey
 * Callees:
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     NtCreateKeyTransacted_Stub
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall RegRtlCreateKeyTransacted(
        __int64 a1,
        const WCHAR *a2,
        ULONG a3,
        ACCESS_MASK a4,
        void *a5,
        char a6,
        HANDLE *KeyHandle,
        ULONG *Disposition,
        __int64 a9)
{
  void *v12; // rdi
  __int64 v13; // rcx
  int inited; // ebx
  __int64 v15; // r9
  ULONG v16; // ecx
  int v18; // [rsp+28h] [rbp-51h]
  HANDLE Handle; // [rsp+48h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-19h] BYREF

  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  v12 = (void *)a1;
  if ( !RegRtlIsPredefinedKey(a1) || (inited = RegRtlOpenPredefinedKey(v13, (__int64)&Handle), inited >= 0) )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited >= 0 )
    {
      ObjectAttributes.Length = 48;
      v16 = (32 * (a3 & 8 | 6)) | 2;
      if ( !a6 )
      {
        v16 = 32 * (a3 & 8 | 6);
      }
      if ( Handle )
      {
        v12 = Handle;
      }
      ObjectAttributes.SecurityQualityOfService = 0LL;
      ObjectAttributes.RootDirectory = v12;
      ObjectAttributes.Attributes = v16 | 0x200;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.SecurityDescriptor = a5;
      if ( a9 )
      {
        inited = NtCreateKeyTransacted_Stub(
                   (__int64)KeyHandle,
                   a4,
                   (__int64)&ObjectAttributes,
                   v15,
                   v18,
                   a3,
                   a9,
                   (__int64)Disposition);
        if ( inited == -1073741702 )
        {
          inited = -1072103420;
        }
      }
      else
      {
        inited = ZwCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, a3, Disposition);
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)inited;
}
