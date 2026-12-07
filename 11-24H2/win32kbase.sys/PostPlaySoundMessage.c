/*
 * XREFs of PostPlaySoundMessage
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     DestroyProcessInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PostPlaySoundMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v5)(__int64); // rax

  v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 1928LL);
  if ( v5 )
  {
    return v5(a1);
  }
  else
  {
    return 3221225659LL;
  }
}
