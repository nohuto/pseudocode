/*
 * XREFs of ?AreNonClientAreasToBePainted@@YAIPEAUtagWND@@@Z
 * Callers:
 *     xxxDWP_DoNCActivate
 * Callees:
 *     <none>
 */

__int64 __fastcall AreNonClientAreasToBePainted(struct tagWND *a1)
{
  unsigned __int16 v2; // di
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // ebx

  v2 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 4576LL);
  if ( v3 != *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v4) + 21056) + 4580LL)
    || (v8 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056),
        v9 = *(_DWORD *)(v8 + 4604),
        v9 != *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 4644LL)) )
  {
    v2 = 4108;
  }
  v6 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v6 + 31) & 0x20) == 0 && (*(_BYTE *)(v6 + 30) & 4) != 0 )
  {
    v10 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
    v11 = *(_DWORD *)(v10 + 4608);
    if ( v11 != *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 21056) + 4612LL) )
    {
      v2 |= 0x8000u;
    }
  }
  return v2;
}
