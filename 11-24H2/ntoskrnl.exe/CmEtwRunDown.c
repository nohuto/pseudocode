/*
 * XREFs of CmEtwRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpConstructName
 *     CmpDetachFromRegistryProcess
 *     CmpFreeTransientPoolWithTag
 *     CmpGetNextActiveHive
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpLogHiveRundownEvent
 *     CmpUnlockRegistry
 *     EtwTraceSiloDcEvent
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall CmEtwRunDown(int a1, int a2, char a3, char a4, char a5)
{
  char v6; // di
  char v7; // si
  _EX_RUNDOWN_REF *v9; // rcx
  __int64 v10; // rbx
  unsigned int v11; // eax
  __int64 *v12; // rsi
  __int64 v13; // r15
  __int64 i; // rdi
  unsigned __int16 *v15; // rax
  void *v16; // r14
  int v17; // edx
  NTSTATUS v19; // ebx
  __int16 v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+3Ch] [rbp-C4h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *NextActiveHive; // [rsp+48h] [rbp-B8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING ValueName; // [rsp+90h] [rbp-70h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-50h]
  __int128 v32; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v33; // [rsp+C8h] [rbp-38h]
  __int128 KeyValueInformation; // [rsp+D8h] [rbp-28h] BYREF
  _KAPC_STATE ApcState; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v36; // [rsp+118h] [rbp+18h] BYREF
  __int64 v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+128h] [rbp+28h]
  int v39; // [rsp+130h] [rbp+30h]
  int v40; // [rsp+134h] [rbp+34h]
  __int16 *v41; // [rsp+138h] [rbp+38h]
  __int64 v42; // [rsp+140h] [rbp+40h]

  v31 = 0LL;
  v23 = 0;
  v30 = 0LL;
  ResultLength = 0;
  v6 = a4;
  memset(&ObjectAttributes, 0, 44);
  KeyHandle = 0LL;
  v7 = a3;
  v22 = 0;
  ValueName = 0LL;
  KeyValueInformation = 0LL;
  DestinationString = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v30);
  if ( !a5 )
  {
    CmpAttachToRegistryProcess(&ApcState);
    v37 = 24LL;
    v36 = (__int64 *)&v32;
    v9 = 0LL;
    v42 = 2LL;
    v41 = &v22;
    while ( 1 )
    {
      NextActiveHive = CmpGetNextActiveHive(v9);
      v10 = (__int64)NextActiveHive;
      if ( !NextActiveHive )
      {
        break;
      }
      CmpLockRegistryExclusive();
      if ( v6 )
      {
        CmpLogHiveRundownEvent(v10, a1, a2);
      }
      if ( v7 )
      {
        v11 = *(_DWORD *)(v10 + 1656);
        if ( v11 )
        {
          v12 = (__int64 *)(*(_QWORD *)(v10 + 1648) + 16LL);
          v13 = v11;
          do
          {
            for ( i = *v12; i; i = *(_QWORD *)(i + 8) )
            {
              v15 = (unsigned __int16 *)CmpConstructName(i - 16);
              v16 = v15;
              if ( v15 )
              {
                v17 = *v15;
                v38 = *((_QWORD *)v15 + 1);
                v39 = v17;
                v40 = 0;
                *(_QWORD *)&v33 = i - 16;
                EtwTraceSiloDcEvent((int)&v36, 3, a1, a2, 2329, 5249026);
                CmpFreeTransientPoolWithTag(v16, 0x624E4D43u);
              }
            }
            v12 += 3;
            --v13;
          }
          while ( v13 );
          v10 = (__int64)NextActiveHive;
          v6 = a4;
        }
        v7 = a3;
      }
      CmpUnlockRegistry();
      v9 = (_EX_RUNDOWN_REF *)v10;
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Select");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      RtlInitUnicodeString(&ValueName, L"Current");
      v19 = ZwQueryValueKey(
              KeyHandle,
              &ValueName,
              KeyValuePartialInformation,
              &KeyValueInformation,
              0x10u,
              &ResultLength);
      ZwClose(KeyHandle);
      if ( v19 >= 0 )
      {
        v23 = HIDWORD(KeyValueInformation);
        v36 = (__int64 *)&v23;
        v37 = 4LL;
        EtwTraceSiloDcEvent((int)&v36, 1, a1, a2, 2339, 5249026);
      }
    }
  }
  v36 = &CmPerfCounters;
  v37 = 88LL;
  EtwTraceSiloDcEvent((int)&v36, 1, a1, a2, 2338, 5249026);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v30);
  return 0LL;
}
