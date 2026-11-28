/*
 * XREFs of ?_IsStarQuery@@YAHPEAUICondition@@@Z @ 0x18043B5A4
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180439A80 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180018310 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _IsStarQuery(struct ICondition *a1)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v2; // edi
  struct IConditionVtbl *v4; // rax
  int v5; // ebx
  struct IEnumUnknown *v7; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v9 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a1, &v9) >= 0 && !v9 )
  {
    v4 = a1->lpVtbl;
    v7 = 0LL;
    if ( ((int (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))v4->GetSubConditions)(
           a1,
           &GUID_00000100_0000_0000_c000_000000000046,
           &v7) >= 0 )
    {
      v8 = 0LL;
      v5 = SHNextObjectFromEnumUnknown(v7, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v8);
      SafeRelease<IViewSettings>((__int64 *)&v8);
      ((void (__fastcall *)(struct IEnumUnknown *))v7->lpVtbl->Release)(v7);
      LOBYTE(v2) = v5 != 0;
    }
  }
  return v2;
}
