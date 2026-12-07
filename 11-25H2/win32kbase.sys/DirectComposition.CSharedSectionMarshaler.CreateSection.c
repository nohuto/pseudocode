/*
 * XREFs of ?CreateSection@CSharedSectionMarshaler@DirectComposition@@EEAAJ_KPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DirectComposition::CSharedSectionMarshaler::CreateSection(
        DirectComposition::CSharedSectionMarshaler *this,
        LARGE_INTEGER a2,
        void **a3)
{
  NTSTATUS result; // eax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE SectionHandle; // [rsp+88h] [rbp+18h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+98h] [rbp+28h] BYREF

  memset(&ObjectAttributes.Length + 1, 0, 20);
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  SectionHandle = 0LL;
  MaximumSize = a2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  result = ZwCreateSection(&SectionHandle, 6u, &ObjectAttributes, &MaximumSize, 4u, 0x8400000u, 0LL);
  if ( result >= 0 )
  {
    *a3 = SectionHandle;
  }
  return result;
}
