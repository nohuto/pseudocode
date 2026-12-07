/*
 * XREFs of ?IsPumpingInputMsgs@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 * Callees:
 *     <none>
 */

char __fastcall IsPumpingInputMsgs(const struct tagWND *a1)
{
  __int64 v1; // rbx
  char v3; // di
  ULONG64 v4; // rsi
  __int64 v5; // rcx
  __int64 *i; // rbx
  int v8; // eax

  v1 = *((_QWORD *)a1 + 2);
  v3 = 0;
  v4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( !*(_DWORD *)(v1 + 1320)
    || (unsigned int)(v4 - *(_DWORD *)(v1 + 1320)) <= *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL) + 56696)
    || (unsigned int)PsGetThreadFreezeCount(*(_QWORD *)v1) )
  {
    return 1;
  }
  for ( i = *(__int64 **)(v1 + 1304); i; i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 4);
    if ( (const struct tagWND *)i[1] == a1 )
    {
      if ( !v8 || (unsigned int)(v4 - *((_DWORD *)i + 4)) <= *(_DWORD *)(W32GetUserSessionState(v5) + 56696) )
      {
        return 1;
      }
      return v3;
    }
    if ( v8 )
    {
      v5 = *(unsigned int *)(W32GetUserSessionState(v5) + 56696);
      if ( (int)v4 - *((_DWORD *)i + 4) > (unsigned int)v5 )
      {
        return v3;
      }
    }
  }
  return v3;
}
