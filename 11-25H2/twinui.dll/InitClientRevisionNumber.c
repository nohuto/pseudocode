/*
 * XREFs of ?InitClientRevisionNumber@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall InitClientRevisionNumber(PINIT_ONCE InitOnce, PVOID Parameter, PVOID *Context)
{
  unsigned int v4; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"RevisionNumber",
         &v4) >= 0
    && (int)v4 > g_clientRevisionNumber )
  {
    g_clientRevisionNumber = v4;
  }
  return 1LL;
}
