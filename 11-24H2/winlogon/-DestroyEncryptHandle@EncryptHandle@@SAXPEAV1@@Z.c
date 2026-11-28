/*
 * XREFs of ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x1400A7FA0
 * Callers:
 *     EasEngineUninitialize @ 0x14003F48C (EasEngineUninitialize.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400A6E70 (-Free@CFveAutoPtr@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall EncryptHandle::DestroyEncryptHandle(struct EncryptHandle *a1)
{
  if ( a1 )
    (*(void (__fastcall **)(struct EncryptHandle *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
}
