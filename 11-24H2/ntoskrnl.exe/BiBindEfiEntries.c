/*
 * XREFs of BiBindEfiEntries
 * Callers:
 *     BiBindEfiNamespaceObjects
 * Callees:
 *     BcdDeleteObject
 *     BcdOpenObject
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiBindEfiEntryToBcdObject
 *     BiCreateEfiEntry
 *     BiDeleteBootEntry
 *     BiIsPortableWorkspaceBoot
 *     BiLogMessage
 *     BiRemoveBootEntryFromNvramDisplayOrder
 *     BiUpdateBcdObject
 */

__int64 __fastcall BiBindEfiEntries(HANDLE BcdStoreHandle, GUID **a2)
{
  int updated; // edi
  GUID *v3; // rbx
  unsigned int Data1; // eax
  HANDLE BcdObjectHandle; // [rsp+38h] [rbp+10h] BYREF

  BcdObjectHandle = 0LL;
  updated = 0;
  v3 = *a2;
  if ( *a2 != (GUID *)a2 )
  {
    while ( 1 )
    {
      Data1 = v3[3].Data1;
      if ( (Data1 & 0x10) != 0 )
      {
        break;
      }
      if ( (Data1 & 1) != 0 )
      {
        if ( (Data1 & 0x24) == 0x20 && !BiIsPortableWorkspaceBoot() )
        {
          if ( (int)BiDeleteBootEntry(v3[2].Data1) < 0 )
          {
            goto LABEL_21;
          }
          goto LABEL_6;
        }
        updated = BiBindEfiEntryToBcdObject((__int64)BcdStoreHandle, v3);
        if ( updated < 0 || (updated = BiUpdateBcdObject(BcdStoreHandle, v3), updated < 0) )
        {
LABEL_23:
          BiLogMessage(4LL, (__int64)L"BiBindEfiEntries failed %x", (unsigned int)updated);
          return (unsigned int)updated;
        }
      }
      else if ( (Data1 & 4) != 0 )
      {
        if ( (Data1 & 8) != 0 )
        {
          updated = BcdOpenObject(BcdStoreHandle, v3 + 1, &BcdObjectHandle);
          if ( updated < 0 )
          {
            goto LABEL_23;
          }
          BcdDeleteObject(BcdObjectHandle);
          v3[3].Data1 &= 0xFFFFFFF9;
        }
        else if ( !BiIsPortableWorkspaceBoot() && (int)BiCreateEfiEntry(BcdStoreHandle, v3) >= 0 )
        {
          BiAddBootEntryToNvramDisplayOrder((__int64)v3);
        }
      }
LABEL_21:
      v3 = *(GUID **)&v3->Data1;
      if ( v3 == (GUID *)a2 )
      {
        return (unsigned int)updated;
      }
    }
    if ( (Data1 & 1) == 0 )
    {
      goto LABEL_21;
    }
    BiLogMessage(3LL, (__int64)L"Boot entry exists for DontSync with ID 0x%x", v3[2].Data1);
    if ( (int)BiDeleteBootEntry(v3[2].Data1) < 0 )
    {
      goto LABEL_21;
    }
    v3[3].Data1 &= ~1u;
LABEL_6:
    BiRemoveBootEntryFromNvramDisplayOrder((__int64)v3);
    goto LABEL_21;
  }
  return (unsigned int)updated;
}
