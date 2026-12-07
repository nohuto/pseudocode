/*
 * XREFs of PopBcdEstablishResumeObject
 * Callers:
 *     PoInitHiberServices
 *     PopAllocateHiberContext
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdGetElementData
 *     BcdOpenObject
 *     BcdQueryObject
 *     PopBcdCopyLoaderObjectSettings
 *     PopBcdRegenerateResumeObject
 *     PopBcdSetDefaultResumeObjectElements
 */

__int64 __fastcall PopBcdEstablishResumeObject(HANDLE BcdStoreHandle, _QWORD *a2)
{
  HANDLE v3; // rbx
  int ElementData; // edi
  NTSTATUS v6; // eax
  int v7; // eax
  _WORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  ULONG BufferSize; // [rsp+24h] [rbp-3Ch] BYREF
  HANDLE BcdObjectHandle; // [rsp+28h] [rbp-38h] BYREF
  HANDLE v12; // [rsp+30h] [rbp-30h] BYREF
  BCD_OBJECT_DESCRIPTION Description; // [rsp+38h] [rbp-28h] BYREF
  GUID Buffer; // [rsp+40h] [rbp-20h] BYREF

  v9[0] = 0;
  Description = 0LL;
  v3 = 0LL;
  BcdObjectHandle = 0LL;
  v12 = 0LL;
  Buffer = 0LL;
  ElementData = BcdOpenObject(BcdStoreHandle, &GUID_CURRENT_BOOT_ENTRY, &BcdObjectHandle);
  if ( ElementData >= 0 )
  {
    BufferSize = 16;
    ElementData = BcdGetElementData(BcdObjectHandle, 0x23000003u, &Buffer, &BufferSize);
    if ( ElementData >= 0 )
    {
      v6 = BcdOpenObject(BcdStoreHandle, &Buffer, &v12);
      v3 = v12;
      ElementData = v6;
      if ( v6 >= 0 )
      {
        ElementData = BcdQueryObject(v12, 1u, (BCD_OBJECT_DESCRIPTION)&Description, 0LL);
        if ( ElementData >= 0 )
        {
          if ( (Description.Type & 0xF0000000) == 0x10000000
            && (Description.Type & 0xF00000) == 0x200000
            && (Description.Type & 0xFFFFF) == 4 )
          {
            BufferSize = 2;
            if ( BcdGetElementData(v3, 0x26000003u, v9, &BufferSize) < 0 || !LOBYTE(v9[0]) )
            {
              ElementData = PopBcdSetDefaultResumeObjectElements(v3, BcdObjectHandle);
              if ( ElementData < 0 )
              {
                goto LABEL_12;
              }
            }
            goto LABEL_11;
          }
          ElementData = -1073741275;
        }
      }
      if ( v3 )
      {
        BcdCloseObject(v3);
        v3 = 0LL;
        v12 = 0LL;
      }
    }
    if ( !InitIsWinPEMode )
    {
      v7 = PopBcdRegenerateResumeObject(BcdStoreHandle, BcdObjectHandle, &v12);
      v3 = v12;
      ElementData = v7;
    }
    if ( ElementData >= 0 )
    {
LABEL_11:
      ElementData = PopBcdCopyLoaderObjectSettings(BcdObjectHandle, v3);
      goto LABEL_12;
    }
    v3 = 0LL;
  }
LABEL_12:
  if ( BcdObjectHandle )
  {
    BcdCloseObject(BcdObjectHandle);
  }
  if ( ElementData < 0 )
  {
    if ( !v3 )
    {
      return (unsigned int)ElementData;
    }
LABEL_25:
    BcdCloseObject(v3);
    return (unsigned int)ElementData;
  }
  if ( !a2 )
  {
    goto LABEL_25;
  }
  *a2 = v3;
  return (unsigned int)ElementData;
}
