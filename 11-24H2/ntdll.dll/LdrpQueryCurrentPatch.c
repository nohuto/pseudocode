/*
 * XREFs of LdrpQueryCurrentPatch
 * Callers:
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchedNtdll
 *     LdrpMapAndSnapDependency
 * Callees:
 *     __security_check_cookie
 *     LdrpIsImageAddress
 *     ZwManageHotPatch
 */

NTSTATUS __fastcall LdrpQueryCurrentPatch(__int64 a1, char *a2)
{
  char v2; // bl
  NTSTATUS result; // eax
  int v6; // [rsp+20h] [rbp-40h] BYREF
  ULONG ReturnLength; // [rsp+24h] [rbp-3Ch] BYREF
  _DWORD HotPatchInformation[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h]
  __int128 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-10h]

  ReturnLength = 0;
  HotPatchInformation[1] = 0;
  v2 = 1;
  v12 = 0LL;
  v9 = -1LL;
  v10 = a1;
  HotPatchInformation[0] = 1;
  v11 = 0LL;
  result = ZwManageHotPatch(ManageHotPatchQuerySinglePatch, HotPatchInformation, 0x30u, &ReturnLength);
  if ( result == STATUS_CONFLICTING_ADDRESSES )
  {
    v6 = 0;
    if ( (int)LdrpIsImageAddress(a1, &v6) >= 0 && !v6 )
    {
      result = 0;
      goto LABEL_4;
    }
LABEL_10:
    result = STATUS_PATCH_CONFLICT;
    goto LABEL_4;
  }
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    result = 0;
    goto LABEL_5;
  }
  if ( result )
  {
    goto LABEL_10;
  }
LABEL_4:
  v2 = 0;
LABEL_5:
  *a2 = v2;
  return result;
}
