/*
 * XREFs of DxgkNetDispStartMiracastDisplayDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkNetDispAccessCheck@@YAJPEAVDXGPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsAllowedToCallMiracast@@YA_NXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastStartMiracastSession
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkNetDispStartMiracastDisplayDevice(const volatile void *a1)
{
  _KEVENT *v2; // rdi
  unsigned int v4; // ebx
  struct DXGPROCESS *Current; // rax
  char *v6; // rax
  NTSTATUS v7; // eax
  NTSTATUS v8; // [rsp+50h] [rbp-258h] BYREF
  PVOID Object; // [rsp+58h] [rbp-250h] BYREF
  HANDLE Destination[70]; // [rsp+60h] [rbp-248h] BYREF

  memset(Destination, 0, 0x228uLL);
  v2 = 0LL;
  if ( !IsAllowedToCallMiracast() )
  {
    return -2147483640LL;
  }
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, a1, 0x228uLL);
  if ( LODWORD(Destination[0]) == 552 )
  {
    Current = DXGPROCESS::GetCurrent();
    v8 = DxgkNetDispAccessCheck(Current);
    if ( v8 >= 0 )
    {
      v6 = (char *)Destination[67] - *(_QWORD *)&GUID_SPM_DEFAULT.Data1;
      if ( Destination[67] == *(HANDLE *)&GUID_SPM_DEFAULT.Data1 )
      {
        v6 = (char *)Destination[68] - *(_QWORD *)GUID_SPM_DEFAULT.Data4;
      }
      if ( v6 || (v8 = ExUuidCreate((UUID *)&Destination[67]), v8 >= 0) )
      {
        if ( Destination[66]
          && (Object = 0LL,
              v7 = ObReferenceObjectByHandle(
                     Destination[66],
                     0x1F0003u,
                     (POBJECT_TYPE)ExEventObjectType,
                     1,
                     &Object,
                     0LL),
              v2 = (_KEVENT *)Object,
              v8 = v7,
              v7 < 0) )
        {
          v4 = -2147483640;
          WdLogSingleEntry1(2LL, (__int64)Destination[66]);
          WdLogGlobalForLineNumber = 9638;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Caller specified event handle (0x%I64x) is not an valid event handle.",
            (__int64)Destination[66],
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          return (unsigned int)DxgkMiracastStartMiracastSession((unsigned __int16 *)Destination, v2, &v8);
        }
      }
      else
      {
        v4 = -2147483647;
        WdLogSingleEntry1(3LL, -2147483647LL);
        WdLogGlobalForLineNumber = 9620;
      }
    }
    else
    {
      v4 = -2147483643;
      WdLogSingleEntry1(3LL, -2147483643LL);
      WdLogGlobalForLineNumber = 9609;
    }
  }
  else
  {
    v4 = -2147483640;
    WdLogSingleEntry1(3LL, -2147483640LL);
    WdLogGlobalForLineNumber = 9599;
  }
  return v4;
}
