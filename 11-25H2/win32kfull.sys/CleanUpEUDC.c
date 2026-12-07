/*
 * XREFs of ?CleanUpEUDC@@YAXXZ
 * Callers:
 *     GdiMultiUserFontCleanup
 * Callees:
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?GetSessionTextStackStatus@UmfdHostLifeTimeManager@@SAJXZ
 *     bUnloadEudcFont
 *     GreEnableEUDC
 */

void __fastcall CleanUpEUDC(__int64 a1)
{
  __int64 SessionState; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  char v5; // al
  __int64 v6; // rdx
  void *v7; // rcx
  void *v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rdi
  void *v11; // rcx

  SessionState = W32GetSessionState(a1);
  v4 = *(_QWORD *)(SessionState + 96) + 4872LL;
  if ( !*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20416LL) || (v5 = 1, !*(_QWORD *)(v4 + 15472)) )
  {
    v5 = 0;
  }
  *(_DWORD *)(v4 + 8648) |= 2u;
  if ( v5 && !(unsigned int)UmfdHostLifeTimeManager::GetSessionTextStackStatus(v3, v2) )
  {
    GreEnableEUDC(0LL, v6);
  }
  v7 = *(void **)(v4 + 9208);
  if ( v7 )
  {
    Win32FreePool(v7);
    *(_QWORD *)(v4 + 9208) = 0LL;
  }
  v8 = *(void **)(v4 + 9224);
  if ( v8 )
  {
    Win32FreePool(v8);
    *(_QWORD *)(v4 + 9224) = 0LL;
  }
  if ( *(_DWORD *)(v4 + 14696) )
  {
    v9 = 0;
    v10 = v4 + 9548;
    do
    {
      if ( *(_DWORD *)(v10 - 124) && *(_WORD *)v10 && *(_QWORD *)(v10 + 524) )
      {
        bUnloadEudcFont((struct PFE **)(v4 + 664LL * v9 + 10072));
      }
      ++v9;
      v10 += 664LL;
    }
    while ( v9 < 7 );
  }
  v11 = *(void **)(v4 + 14712);
  if ( v11 )
  {
    Win32FreePool(v11);
    *(_QWORD *)(v4 + 14712) = 0LL;
  }
  if ( *(_DWORD *)(v4 + 14688) )
  {
    PFTOBJ::bUnloadEUDCFont((PFTOBJ *)v11, (unsigned __int16 *)(v4 + 14084));
  }
}
