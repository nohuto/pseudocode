/*
 * XREFs of CiConfigInitializeFromRegistry
 * Callers:
 *     CiConfigInitialize
 * Callees:
 *     __security_check_cookie
 *     CiConfigQueryTaskFromRegistry
 *     CiConfigTaskPolicy
 *     CiTaskAllocate
 *     CiTaskDump
 *     memmove
 *     memset
 *     WPP_SF_d
 *     WPP_SF_Sd
 */

__int64 __fastcall CiConfigInitializeFromRegistry(HANDLE KeyHandle)
{
  ULONG i; // ebx
  NTSTATUS v3; // edi
  WCHAR *Pool2; // rax
  WCHAR *v5; // r14
  NTSTATUS v6; // r9d
  int TaskFromRegistry; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int8 *v13; // rcx
  __int64 v14; // r8
  ULONG Length[2]; // [rsp+28h] [rbp-E0h]
  ULONG ResultLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C8h] BYREF
  __int64 ObjectAttributes; // [rsp+48h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes_8; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+80h] [rbp-88h] BYREF
  _OWORD v22[3]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v23[64]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE KeyInformation[12]; // [rsp+108h] [rbp+0h] BYREF
  unsigned int Size; // [rsp+114h] [rbp+Ch]
  size_t Size_4; // [rsp+118h] [rbp+10h] BYREF

  ObjectAttributes = 0LL;
  ResultLength[0] = 0;
  KeyHandlea = 0LL;
  memset(&ObjectAttributes_8, 0, 44);
  memset(v22, 0, sizeof(v22));
  DestinationString_8 = 0LL;
  memset(v23, 0, sizeof(v23));
  for ( i = 0; ; ++i )
  {
    v3 = ZwEnumerateKey(KeyHandle, i, KeyBasicInformation, KeyInformation, 0x98u, ResultLength);
    if ( v3 < 0 )
    {
      break;
    }
    if ( Size < 0x80 )
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * (Size + 1), 'trvA');
      v5 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, &Size_4, Size);
        v5[(unsigned __int64)Size >> 1] = 0;
        if ( RtlInitUnicodeStringEx(&DestinationString_8, v5) < 0 )
        {
          goto LABEL_16;
        }
        ObjectAttributes_8.Length = 48;
        ObjectAttributes_8.ObjectName = &DestinationString_8;
        ObjectAttributes_8.RootDirectory = KeyHandle;
        ObjectAttributes_8.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes_8.SecurityDescriptor = 0LL;
        v6 = ZwOpenKey(&KeyHandlea, 0x101u, &ObjectAttributes_8);
        if ( v6 < 0 )
        {
          if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v6);
          }
LABEL_16:
          ExFreePoolWithTag(v5, 0);
          continue;
        }
        TaskFromRegistry = CiConfigQueryTaskFromRegistry(KeyHandlea, (__int64)v23, (__int64)v22);
        ZwClose(KeyHandlea);
        if ( TaskFromRegistry < 0 )
        {
          goto LABEL_16;
        }
        CiConfigTaskPolicy((__int64)v22, v8, v9);
        v10 = CiTaskAllocate(v5, v22, &ObjectAttributes);
        if ( v10 < 0 )
        {
          if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
          {
            Length[0] = v10;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0xDu,
              (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids,
              0LL,
              *(_QWORD *)Length);
          }
        }
        else
        {
          CiConfigTaskPolicy(ObjectAttributes, v11, (unsigned int)v10);
          CiTaskDump(v13, v12, v14);
        }
      }
    }
LABEL_21:
    ;
  }
  if ( v3 == STATUS_BUFFER_TOO_SMALL )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, -1073741789);
    }
    goto LABEL_21;
  }
  if ( v3 == STATUS_NO_MORE_ENTRIES )
  {
    return 0LL;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_350503daac883abe7be9cf63f89038d9_Traceguids, v3);
  }
  return (unsigned int)v3;
}
