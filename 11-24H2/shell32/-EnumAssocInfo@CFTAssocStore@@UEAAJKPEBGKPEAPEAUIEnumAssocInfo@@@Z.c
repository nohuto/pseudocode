/*
 * XREFs of ?EnumAssocInfo@CFTAssocStore@@UEAAJKPEBGKPEAPEAUIEnumAssocInfo@@@Z @ 0x1805C6C10
 * Callers:
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805C98E0 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFTAssocStore::EnumAssocInfo(
        CFTAssocStore *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IEnumAssocInfo **a5)
{
  _DWORD *v8; // rax
  struct IEnumAssocInfo *v9; // rbx

  v8 = operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (struct IEnumAssocInfo *)v8;
  if ( v8 )
  {
    v8[3] = 0;
    *(_QWORD *)v8 = &CFTEnumAssocInfo::`vftable';
    v8[2] = 1;
    memset_0(v8 + 4, 0, 0x208uLL);
    *((_DWORD *)v9 + 134) = 0;
    *((_DWORD *)v9 + 135) = 0;
    *((_DWORD *)v9 + 136) = 0;
    *a5 = v9;
    (*(void (__fastcall **)(struct IEnumAssocInfo *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v9 + 24LL))(
      v9,
      a2,
      a3,
      a4);
  }
  else
  {
    *a5 = 0LL;
  }
  return *a5 == 0LL ? 0x8007000E : 0;
}
