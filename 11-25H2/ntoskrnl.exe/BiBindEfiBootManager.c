/*
 * XREFs of BiBindEfiBootManager
 * Callers:
 *     BiBindEfiNamespaceObjects
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdDeleteObject
 *     BcdOpenObject
 *     BcdSetElementDataWithFlags
 *     BiAcquireBcdSyncMutant
 *     BiCreateObject
 *     BiIsLinkedToFirmwareVariable
 *     BiIsOfflineHandle
 *     BiLogMessage
 *     BiQueryBootEntryOrder
 *     BiQueryBootOptions
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModified
 *     BiTranslateBootEntryId
 *     BiTranslateBootOrder
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiBindEfiBootManager(void *a1, __int64 **a2)
{
  void *v4; // r14
  HANDLE v5; // rdi
  char IsOfflineHandle; // r15
  NTSTATUS v7; // ebx
  NTSTATUS v8; // eax
  int v9; // eax
  int *v10; // r15
  PVOID Pool2; // rax
  BCD_FLAGS v12; // r8d
  int v13; // eax
  BCD_FLAGS v14; // r8d
  _DWORD *v15; // rsi
  int v16; // edx
  BCD_FLAGS v18; // r8d
  unsigned int v19; // [rsp+30h] [rbp-50h] BYREF
  HANDLE BcdObjectHandle; // [rsp+38h] [rbp-48h] BYREF
  ULONG v21; // [rsp+40h] [rbp-40h] BYREF
  _BCD_OBJECT_DESCRIPTION v22; // [rsp+48h] [rbp-38h] BYREF
  PVOID v23; // [rsp+50h] [rbp-30h] BYREF
  PVOID P; // [rsp+58h] [rbp-28h] BYREF
  __int64 Buffer; // [rsp+60h] [rbp-20h] BYREF
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF

  v21 = 0;
  v19 = 0;
  Buffer = 0LL;
  v23 = 0LL;
  P = 0LL;
  BcdObjectHandle = 0LL;
  v4 = 0LL;
  v26 = 0LL;
  if ( BcdOpenObject(a1, &GUID_FIRMWARE_BOOTMGR, &BcdObjectHandle) >= 0 )
  {
    BcdDeleteObject(BcdObjectHandle);
    v5 = 0LL;
    BcdObjectHandle = 0LL;
  }
  else
  {
    v5 = BcdObjectHandle;
  }
  v22.Version = 1;
  v22.Type = 269484033;
  IsOfflineHandle = BiIsOfflineHandle((char)a1);
  v7 = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( v7 >= 0 )
  {
    v8 = BiCreateObject((__int64)a1, (__int64)&GUID_FIRMWARE_BOOTMGR, &v22, 0LL, &BcdObjectHandle);
    v5 = BcdObjectHandle;
    v7 = v8;
    if ( v8 >= 0 && BiIsLinkedToFirmwareVariable((__int64)BcdObjectHandle, 0LL) )
    {
      BiSetFirmwareModified((__int64)a1, 1);
    }
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    if ( v7 >= 0 )
    {
      v9 = BiQueryBootEntryOrder((ULONG **)&v23, &v19);
      v10 = (int *)v23;
      v7 = v9;
      if ( v9 >= 0 )
      {
        if ( !v19 )
        {
          goto LABEL_11;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 16LL * v19, 'KDCB');
        v4 = Pool2;
        if ( Pool2 )
        {
          BiTranslateBootOrder(a2, v10, (__int64)Pool2, &v19);
          if ( !v19 || (v7 = BcdSetElementDataWithFlags(v5, 0x24000001u, v12, v4, 16 * v19), v7 >= 0) )
          {
LABEL_11:
            v13 = BiQueryBootOptions((_BOOT_OPTIONS **)&P, &v21);
            v15 = P;
            v7 = v13;
            if ( v13 >= 0 )
            {
              if ( *((_DWORD *)P + 2) == -1
                || (Buffer = *((unsigned int *)P + 2),
                    v7 = BcdSetElementDataWithFlags(v5, 0x25000004u, v14, &Buffer, 8u),
                    v7 >= 0) )
              {
                v16 = v15[4];
                if ( v16 == -2
                  || (int)BiTranslateBootEntryId(a2, v16, &v26) < 0
                  || (v7 = BcdSetElementDataWithFlags(v5, 0x24000002u, v18, &v26, 0x10u), v7 >= 0) )
                {
                  v7 = 0;
                }
              }
            }
            if ( v15 )
            {
              ExFreePoolWithTag(v15, 'KDCB');
            }
          }
        }
        else
        {
          v7 = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 'KDCB');
      }
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'KDCB');
      }
    }
  }
  if ( v5 )
  {
    if ( v7 >= 0 )
    {
      BcdCloseObject(v5);
      return (unsigned int)v7;
    }
    BcdDeleteObject(v5);
    goto LABEL_34;
  }
  if ( v7 < 0 )
  {
LABEL_34:
    BiLogMessage(4LL, (__int64)L"BiBindEfiBootManager failed %x", (unsigned int)v7);
  }
  return (unsigned int)v7;
}
