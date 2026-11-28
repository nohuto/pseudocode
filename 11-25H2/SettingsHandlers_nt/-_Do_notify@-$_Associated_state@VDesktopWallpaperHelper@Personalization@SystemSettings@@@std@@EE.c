/*
 * XREFs of ?_Do_notify@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@EEAAXPEAV?$unique_lock@Vmutex@std@@@2@_N@Z @ 0x1801D1910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Do_notify(
        __int64 a1,
        __int64 a2,
        char a3)
{
  int *v3; // r9
  struct _Cnd_internal_imp_t *v4; // rcx
  struct _Mtx_internal_imp_t *v6; // rdx

  *(_BYTE *)(a1 + 153) = 1;
  v3 = (int *)(a1 + 148);
  v4 = (struct _Cnd_internal_imp_t *)(a1 + 72);
  if ( a3 )
  {
    v6 = *(struct _Mtx_internal_imp_t **)a2;
    *(_QWORD *)a2 = 0LL;
    *(_BYTE *)(a2 + 8) = 0;
    _Cnd_register_at_thread_exit(v4, v6, v3);
  }
  else
  {
    *v3 = 1;
    _Cnd_broadcast(v4);
  }
}
