/*
 * XREFs of BiCloseKey
 * Callers:
 *     BcdCloseObject
 *     BcdEnumerateObjects
 *     BcdGetElementDataWithFlags
 *     BcdOpenObject
 *     BcdSetBootBcdAsSystemStore
 *     BcdSetElementDataWithFlags
 *     BiAddStoreFromFile
 *     BiBuildIdentifierList
 *     BiCloseStore
 *     BiCreateObject
 *     BiDeleteElement
 *     BiDeleteKey
 *     BiGetObjectDescription
 *     BiIsPortableWorkspaceBoot
 *     BiOpenStoreKeyFromObject
 *     BiOpenSystemStore
 *     BiSetFirmwareModifiedFromObject
 *     BiSetObjectDescription
 *     BiSetRegistryValue
 *     BiUnloadHiveByHandle
 * Callees:
 *     BiCreateKeySecurityDescriptor
 *     BiZwSetSecurityObject
 *     CmSiCloseSection
 *     ExFreePoolWithTag
 */

NTSTATUS __fastcall BiCloseKey(void *a1)
{
  ACL *KeySecurityDescriptor; // rax
  __int64 v3; // rdx
  ACL *v4; // rbx

  KeySecurityDescriptor = BiCreateKeySecurityDescriptor(393241);
  v4 = KeySecurityDescriptor;
  if ( KeySecurityDescriptor )
  {
    BiZwSetSecurityObject(a1, v3, KeySecurityDescriptor);
    ExFreePoolWithTag(v4, 'KDCB');
  }
  return CmSiCloseSection(a1);
}
