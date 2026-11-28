/*
 * XREFs of ??4?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEAAXPEAUHINSTANCE__@@@Z @ 0x180106E40
 * Callers:
 *     ??4CAutoFreeLibrary@RAII@@UEAAXPEAUHINSTANCE__@@@Z @ 0x180106E80 (--4CAutoFreeLibrary@RAII@@UEAAXPEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RAII::CAutoCleanupBase<HINSTANCE__ *>::operator=(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 96LL))(a1);
  a1[1] = a2;
  return result;
}
