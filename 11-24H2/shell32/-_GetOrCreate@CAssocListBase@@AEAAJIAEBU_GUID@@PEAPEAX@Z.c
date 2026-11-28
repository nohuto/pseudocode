/*
 * XREFs of ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801614D0
 * Callers:
 *     ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801952A0 (-GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801615A0 (-CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAssocListBase::_GetOrCreate(
        CAssocListBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rbx
  unsigned int v9; // esi
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  void **v13; // r9
  int v14; // eax

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v8 = 16LL * a2;
  v9 = -2147023741;
  v10 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v5 + v8 + 8);
  if ( v10 )
    return (unsigned int)(**v10)(v10, a3, a4);
  if ( !*(_BYTE *)(v5 + v8 + 4) )
  {
    *(_BYTE *)(v5 + v8 + 4) = 1;
    v11 = *((_QWORD *)this + 4);
    v12 = *(unsigned int *)(v11 + 16LL * a2);
    v13 = (void **)(v8 + v11 + 8);
    v14 = *(__int64 (__fastcall **)(CNetAssocList *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)this + 48LL) == CNetAssocList::CreateAssoc
        ? CNetAssocList::CreateAssoc(this, v12, &GUID_00000000_0000_0000_c000_000000000046, v13)
        : (*(unsigned __int64 (__fastcall **)(CAssocListBase *, __int64, GUID *, void **))(*(_QWORD *)this + 48LL))(
            this,
            v12,
            &GUID_00000000_0000_0000_c000_000000000046,
            v13);
    if ( v14 >= 0 )
    {
      v10 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 4) + v8 + 8);
      return (unsigned int)(**v10)(v10, a3, a4);
    }
  }
  return v9;
}
