/*
 * XREFs of LdrpMapDllPatchImage
 * Callers:
 *     LdrpProcessWork
 * Callees:
 *     LdrpMapDllWithSectionHandle
 *     NtClose
 *     ZwManageHotPatch
 */

__int64 __fastcall LdrpMapDllPatchImage(__int64 a1)
{
  __int64 v2; // rdx
  NTSTATUS v3; // edi
  _DWORD HotPatchInformation[6]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-18h]
  HANDLE Handle; // [rsp+40h] [rbp-10h]
  __int64 ReturnLength; // [rsp+60h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 48LL);
  ReturnLength = 0LL;
  HotPatchInformation[1] = 0;
  HotPatchInformation[5] = 0;
  Handle = 0LL;
  v6 = v2 & 0xFFFFFFFFFFFFFFFCuLL;
  HotPatchInformation[0] = 1;
  HotPatchInformation[2] = 13;
  HotPatchInformation[3] = 16;
  HotPatchInformation[4] = 0x1000000;
  v3 = ZwManageHotPatch(ManageHotPatchCreatePatchSection, HotPatchInformation, 0x28u, (PULONG)&ReturnLength);
  if ( v3 >= 0 )
  {
    *(_DWORD *)(a1 + 32) |= 0x4000000u;
    v3 = LdrpMapDllWithSectionHandle(a1, Handle);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v3;
}
