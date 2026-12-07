/*
 * XREFs of LdrpInitializeHotPatching
 * Callers:
 *     LdrpInitializeInternal
 * Callees:
 *     ZwManageHotPatch
 */

int LdrpInitializeHotPatching()
{
  struct _PEB *v0; // rax
  char v1; // bl
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF
  int HotPatchInformation; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+3Ch] [rbp+14h]

  ReturnLength = 0;
  v0 = NtCurrentPeb();
  if ( (v0->ProcessParameters->Flags & 0x2000000) != 0
    || (v5 = 0,
        v1 = 1,
        HotPatchInformation = 1,
        LODWORD(v0) = ZwManageHotPatch(ManageHotPatchCheckEnabled, &HotPatchInformation, 8u, &ReturnLength),
        (_DWORD)v0 == -1073741637)
    || (_DWORD)v0 == -1073741822 )
  {
    v1 = 0;
  }
  LdrpIsHotPatchingEnabled = v1;
  return (int)v0;
}
