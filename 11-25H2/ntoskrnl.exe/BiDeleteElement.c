/*
 * XREFs of BiDeleteElement
 * Callers:
 *     BcdSetElementDataWithFlags
 *     BiHandleFirmwareDefaultEntry
 *     BiUpdateBcdObject
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopBcdClearPendingResume
 *     PopBcdCopyLoaderObjectSettings
 *     SepSecureBootUpdateBcdDataForRule
 * Callees:
 *     __security_check_cookie
 *     _ultow_s
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiDeleteKey
 *     BiIsLinkedToFirmwareVariable
 *     BiIsOfflineHandle
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModifiedFromObject
 */

NTSTATUS __fastcall BiDeleteElement(void *a1, unsigned int a2)
{
  char IsOfflineHandle; // r12
  NTSTATUS result; // eax
  unsigned int v6; // r15d
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  void *v10; // rdi
  int v11; // eax
  void *v12; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-48h] BYREF
  void *v14; // [rsp+30h] [rbp-40h] BYREF
  wchar_t DstBuf[24]; // [rsp+38h] [rbp-38h] BYREF

  v13 = a2;
  IsOfflineHandle = BiIsOfflineHandle((char)a1);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    v6 = 2;
    BiLogMessage(2LL, (__int64)L"Deleting element %08x", a2);
    v12 = 0LL;
    v14 = 0LL;
    v7 = BiOpenKey((__int64)a1, L"Elements", 0x20019u, &v12);
    v8 = v7;
    if ( v7 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to open key for all object's elements. Status: %x", (unsigned int)v7);
    }
    else if ( ultow_s(a2, DstBuf, 0x16uLL, 16) )
    {
      v8 = -1073741823;
    }
    else
    {
      v9 = BiOpenKey((__int64)v12, DstBuf, 0x10000u, &v14);
      if ( v9 < 0 )
      {
        if ( v9 != -1073741772 )
        {
          v6 = 4;
        }
        BiLogMessage(
          v6,
          (__int64)L"Failed to open element %ws key for delete. Status: %x",
          (__int64)DstBuf,
          (unsigned int)v9);
        v10 = v14;
        v8 = -1073741275;
      }
      else
      {
        v10 = v14;
        v11 = BiDeleteKey((__int64)v14);
        v8 = v11;
        if ( v11 < 0 )
        {
          BiLogMessage(
            4LL,
            (__int64)L"Failed to open element %ws key for delete. Status: %x",
            (__int64)DstBuf,
            (unsigned int)v11);
        }
        else
        {
          v10 = 0LL;
        }
      }
      if ( v10 )
      {
        BiCloseKey(v10);
      }
    }
    if ( v12 )
    {
      BiCloseKey(v12);
    }
    if ( v8 >= 0 )
    {
      if ( BiIsLinkedToFirmwareVariable((__int64)a1, (int *)&v13) )
      {
        BiSetFirmwareModifiedFromObject(a1);
      }
    }
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    return v8;
  }
  return result;
}
