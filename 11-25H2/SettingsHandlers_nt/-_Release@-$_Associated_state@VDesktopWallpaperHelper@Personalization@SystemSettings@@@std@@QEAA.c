/*
 * XREFs of ?_Release@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXXZ @ 0x1801D1BBC
 * Callers:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x1801CE7B0 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x1801CE9E0 (--1-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Release(
        __int64 a1)
{
  __int64 result; // rax
  __int64 (__fastcall ***v2)(_QWORD, __int64); // r8

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v2 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 160);
    if ( v2 )
      return (**v2)(*(_QWORD *)(a1 + 160), a1);
    else
      return (**(__int64 (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  }
  return result;
}
