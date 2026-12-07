/*
 * XREFs of ?RealizePendingRecreateTouchInjectionDevices@@YAHPEAUtagPROCESSINFO@@H@Z
 * Callers:
 *     ?CheckCurrentInjectionConfiguration@@YAXXZ
 * Callees:
 *     _InitializeTouchInjectionWorker
 */

__int64 __fastcall RealizePendingRecreateTouchInjectionDevices(struct tagPROCESSINFO *a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v5; // ebp
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  struct tagPROCESSINFO *v9; // rax
  _QWORD *v10; // rdx

  v2 = *((_QWORD *)a1 + 111);
  v5 = 1;
  ForceUpdatePointerDeviceSystemMetrics();
  if ( *(_QWORD *)(W32GetUserSessionState(v6) + 20448) )
  {
    if ( v2 )
    {
      if ( !a2 && !*(_DWORD *)(v2 + 52) )
      {
        return v5;
      }
      v5 = InitializeTouchInjectionWorker(
             *(_DWORD *)(*((_QWORD *)a1 + 111) + 28LL),
             *(_DWORD *)(*((_QWORD *)a1 + 111) + 24LL),
             (__int64)a1);
    }
    if ( a2 )
    {
      v8 = *(_QWORD **)(W32GetUserSessionState(v7) + 20448);
      if ( v8 )
      {
        do
        {
          v9 = (struct tagPROCESSINFO *)v8[1];
          v10 = (_QWORD *)*v8;
          if ( v9 != a1 )
          {
            *(_DWORD *)(*((_QWORD *)v9 + 111) + 52LL) = 1;
          }
          v8 = v10;
        }
        while ( v10 );
      }
    }
  }
  return v5;
}
