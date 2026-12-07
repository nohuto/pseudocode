/*
 * XREFs of ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z
 * Callers:
 *     ?Free@CFveAutoPtr@@AEAAXXZ
 *     EasEngineUninitialize
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall EncryptHandle::DestroyEncryptHandle(struct EncryptHandle *a1)
{
  if ( a1 )
  {
    (*(void (__fastcall **)(struct EncryptHandle *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
  }
}
