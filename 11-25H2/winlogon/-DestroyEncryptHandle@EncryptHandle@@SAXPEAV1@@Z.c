/*
 * XREFs of ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x1400A74D0
 * Callers:
 *     EasEngineUninitialize @ 0x14003F72C (EasEngineUninitialize.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400A63A0 (-Free@CFveAutoPtr@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall EncryptHandle::DestroyEncryptHandle(struct EncryptHandle *a1)
{
  if ( a1 )
    (*(void (__fastcall **)(struct EncryptHandle *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
}
