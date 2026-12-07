/*
 * XREFs of INamedPropertyStore_SetUInt32
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 *     ?_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall INamedPropertyStore_SetUInt32(__int64 *a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  LOWORD(v5) = 19;
  v3 = *a1;
  DWORD2(v5) = a3;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *))(v3 + 32))(a1, a2, &v5);
}
