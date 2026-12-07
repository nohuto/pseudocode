/*
 * XREFs of PopBcdGetApplicationPathFromResumeObject
 * Callers:
 *     PopValidateWinresume
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdGetElementData
 *     BcdOpenObject
 *     BcdQueryObject
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopBcdReadElement
 *     RtlAppendUnicodeToString
 */

__int64 __fastcall PopBcdGetApplicationPathFromResumeObject(HANDLE BcdStoreHandle, PUNICODE_STRING Destination)
{
  WCHAR *v4; // rsi
  HANDLE v5; // rdi
  int ElementData; // ebx
  NTSTATUS v7; // eax
  wchar_t *Pool2; // rax
  PCWSTR Source; // [rsp+20h] [rbp-50h] BYREF
  HANDLE BcdObjectHandle; // [rsp+28h] [rbp-48h] BYREF
  ULONG BufferSize; // [rsp+30h] [rbp-40h] BYREF
  int v13; // [rsp+34h] [rbp-3Ch] BYREF
  int v14; // [rsp+38h] [rbp-38h] BYREF
  HANDLE v15; // [rsp+40h] [rbp-30h] BYREF
  PVOID P; // [rsp+48h] [rbp-28h] BYREF
  BCD_OBJECT_DESCRIPTION Description; // [rsp+50h] [rbp-20h] BYREF
  GUID Buffer; // [rsp+58h] [rbp-18h] BYREF

  Description = 0LL;
  P = 0LL;
  v13 = 0;
  v4 = 0LL;
  BcdObjectHandle = 0LL;
  v5 = 0LL;
  Source = 0LL;
  v14 = 0;
  v15 = 0LL;
  Buffer = 0LL;
  if ( !Destination )
  {
    return (unsigned int)-1073741811;
  }
  ElementData = BcdOpenObject(BcdStoreHandle, &GUID_CURRENT_BOOT_ENTRY, &BcdObjectHandle);
  if ( ElementData >= 0 )
  {
    BufferSize = 16;
    ElementData = BcdGetElementData(BcdObjectHandle, 0x23000003u, &Buffer, &BufferSize);
    if ( ElementData >= 0 )
    {
      v7 = BcdOpenObject(BcdStoreHandle, &Buffer, &v15);
      v5 = v15;
      ElementData = v7;
      if ( v7 >= 0 )
      {
        ElementData = BcdQueryObject(v15, 1u, (BCD_OBJECT_DESCRIPTION)&Description, 0LL);
        if ( ElementData >= 0 )
        {
          if ( (Description.Type & 0xF0000000) != 0x10000000
            || (Description.Type & 0xF00000) != 0x200000
            || (Description.Type & 0xFFFFF) != 4 )
          {
            ElementData = -1073741275;
            goto LABEL_17;
          }
          ElementData = PopBcdReadElement(v5, 0x11000001u, &P, &v13);
          if ( ElementData >= 0 )
          {
            ElementData = PopBcdReadElement(v5, 0x12000002u, &Source, &v14);
            if ( ElementData >= 0 )
            {
              *(_DWORD *)&Destination->Length = 34078720;
              Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x208uLL, 'dcBP');
              Destination->Buffer = Pool2;
              if ( Pool2 )
              {
                RtlAppendUnicodeToString(Destination, (PCWSTR)P + 10);
                v4 = (WCHAR *)Source;
                RtlAppendUnicodeToString(Destination, Source);
                goto LABEL_17;
              }
              ElementData = -1073741670;
            }
            v4 = (WCHAR *)Source;
          }
        }
      }
    }
  }
LABEL_17:
  if ( BcdObjectHandle )
  {
    BcdCloseObject(BcdObjectHandle);
  }
  if ( v5 )
  {
    BcdCloseObject(v5);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)ElementData;
}
