/*
 * XREFs of INamedPropertyStore_SetUInt32 @ 0x1805463D4
 * Callers:
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x180288280 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180523454 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x180523984 (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z @ 0x18052405C (-_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
