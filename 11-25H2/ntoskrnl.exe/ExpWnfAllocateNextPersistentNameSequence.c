/*
 * XREFs of ExpWnfAllocateNextPersistentNameSequence
 * Callers:
 *     ExpWnfGenerateStateName
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpWnfGetNameStoreRegistryRoot
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall ExpWnfAllocateNextPersistentNameSequence(_EJOB *a1, unsigned __int64 *a2)
{
  int v3; // r14d
  NTSTATUS NameStoreRegistryRoot; // edi
  _EJOB *v5; // r12
  void *CurrentServerSiloGlobals; // rbx
  __int64 *v7; // rax
  __int64 *v8; // r14
  NTSTATUS v9; // eax
  unsigned __int64 v10; // rsi
  __int64 *v11; // rax
  __int64 *v12; // r15
  unsigned __int64 v13; // rax
  unsigned __int64 Data; // [rsp+30h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[24]; // [rsp+48h] [rbp-28h] BYREF

  ResultLength = 0;
  KeyHandle = 0LL;
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v3 = 0;
  NameStoreRegistryRoot = 0;
  v5 = PsAttachSiloToCurrentThread(a1);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  Data = *((_QWORD *)CurrentServerSiloGlobals + 115);
  if ( Data )
  {
    goto LABEL_13;
  }
  NameStoreRegistryRoot = ExpWnfGetNameStoreRegistryRoot(1, (volatile signed __int64 *)&KeyHandle);
  if ( NameStoreRegistryRoot < 0 )
  {
    goto LABEL_34;
  }
  v7 = KeAbPreAcquire((__int64)CurrentServerSiloGlobals + 912, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 228, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)CurrentServerSiloGlobals + 114,
      (char *)v7,
      (__int64)CurrentServerSiloGlobals + 912);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  v3 = 1;
  if ( *((_QWORD *)CurrentServerSiloGlobals + 115) )
  {
    goto LABEL_13;
  }
  v9 = ZwQueryValueKey(
         KeyHandle,
         (PUNICODE_STRING)&ExpWnfPermanentNameSequenceNumberValueName,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x18u,
         &ResultLength);
  NameStoreRegistryRoot = v9;
  if ( v9 < 0 )
  {
    if ( v9 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_31;
    }
    do
    {
LABEL_13:
      v10 = _InterlockedIncrement64((volatile signed __int64 *)CurrentServerSiloGlobals + 113);
    }
    while ( !v10 );
    Data = *((_QWORD *)CurrentServerSiloGlobals + 115);
    if ( v10 > Data )
    {
      if ( !KeyHandle )
      {
        NameStoreRegistryRoot = ExpWnfGetNameStoreRegistryRoot(1, (volatile signed __int64 *)&KeyHandle);
        if ( NameStoreRegistryRoot < 0 )
        {
          goto LABEL_30;
        }
      }
      if ( !v3 )
      {
        v11 = KeAbPreAcquire((__int64)CurrentServerSiloGlobals + 912, 0LL, 0LL);
        v12 = v11;
        if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 228, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            (unsigned __int64 *)CurrentServerSiloGlobals + 114,
            (char *)v11,
            (__int64)CurrentServerSiloGlobals + 912);
        }
        if ( v12 )
        {
          *((_BYTE *)v12 + 10) = 1;
        }
        v3 = 1;
      }
      if ( v10 <= *((_QWORD *)CurrentServerSiloGlobals + 115) )
      {
        goto LABEL_29;
      }
      v13 = *((_QWORD *)CurrentServerSiloGlobals + 115) + 100LL;
      Data = v13;
      if ( v13 < v10 )
      {
        do
        {
          v13 += 100LL;
        }
        while ( v13 < v10 );
        Data = v13;
      }
      NameStoreRegistryRoot = ZwSetValueKey(
                                KeyHandle,
                                (PUNICODE_STRING)&ExpWnfPermanentNameSequenceNumberValueName,
                                0,
                                3u,
                                &Data,
                                8u);
      if ( NameStoreRegistryRoot < 0 )
      {
LABEL_30:
        if ( !v3 )
        {
          goto LABEL_34;
        }
        goto LABEL_31;
      }
      _InterlockedExchange64((volatile __int64 *)CurrentServerSiloGlobals + 115, Data);
    }
LABEL_29:
    *a2 = v10;
    goto LABEL_30;
  }
  if ( *(_DWORD *)&KeyValueInformation[8] == 8 )
  {
    Data = *(_QWORD *)&KeyValueInformation[12];
    _InterlockedExchange64((volatile __int64 *)CurrentServerSiloGlobals + 113, *(__int64 *)&KeyValueInformation[12]);
    _InterlockedExchange64((volatile __int64 *)CurrentServerSiloGlobals + 115, Data);
    goto LABEL_13;
  }
  NameStoreRegistryRoot = STATUS_UNSUCCESSFUL;
LABEL_31:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)CurrentServerSiloGlobals + 114, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)CurrentServerSiloGlobals + 114);
  }
  KeAbPostRelease((ULONG_PTR)CurrentServerSiloGlobals + 912);
LABEL_34:
  PsDetachSiloFromCurrentThread(v5);
  return (unsigned int)NameStoreRegistryRoot;
}
