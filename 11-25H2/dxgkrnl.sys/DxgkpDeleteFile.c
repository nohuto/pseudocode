/*
 * XREFs of ?DxgkpDeleteFile@@YAJPEBG@Z
 * Callers:
 *     ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 *     ?DxgkpCopyFile@@YAJPEBG0@Z
 *     ?DxgkpPopulateFile@@YAJPEAG0W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DxgkpDeleteFile(PCWSTR SourceString)
{
  UNICODE_STRING v2; // [rsp+20h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v2 = 0LL;
  RtlInitUnicodeString(&v2, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &v2;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  return ZwDeleteFile(&ObjectAttributes);
}
