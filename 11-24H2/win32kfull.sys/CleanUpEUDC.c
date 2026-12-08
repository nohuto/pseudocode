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

void __fastcall CleanUpEUDC(int a1, int a2)
{
  __int64 SessionState; // rax
  int v3; // edx
  int v4; // ecx
  __int64 v5; // rbx
  char v6; // al
  int v7; // edx
  void *v8; // rcx
  void *v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // rdi
  void *v12; // rcx

  SessionState = W32GetSessionState(a1, a2);
  v5 = *(_QWORD *)(SessionState + 96) + 4872LL;
  if ( !*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20416LL) || (v6 = 1, !*(_QWORD *)(v5 + 15472)) )
  {
    v6 = 0;
  }
  *(_DWORD *)(v5 + 8648) |= 2u;
  if ( v6 && !(unsigned int)UmfdHostLifeTimeManager::GetSessionTextStackStatus(v4, v3) )
  {
    GreEnableEUDC(0, v7);
  }
  v8 = *(void **)(v5 + 9208);
  if ( v8 )
  {
    Win32FreePool(v8);
    *(_QWORD *)(v5 + 9208) = 0LL;
  }
  v9 = *(void **)(v5 + 9224);
  if ( v9 )
  {
    Win32FreePool(v9);
    *(_QWORD *)(v5 + 9224) = 0LL;
  }
  if ( *(_DWORD *)(v5 + 14696) )
  {
    v10 = 0;
    v11 = v5 + 9548;
    do
    {
      if ( *(_DWORD *)(v11 - 124) && *(_WORD *)v11 && *(_QWORD *)(v11 + 524) )
      {
        bUnloadEudcFont((_LIST_ENTRY *)(v5 + 664LL * v10 + 10072));
      }
      ++v10;
      v11 += 664LL;
    }
    while ( v10 < 7 );
  }
  v12 = *(void **)(v5 + 14712);
  if ( v12 )
  {
    Win32FreePool(v12);
    *(_QWORD *)(v5 + 14712) = 0LL;
  }
  if ( *(_DWORD *)(v5 + 14688) )
  {
    PFTOBJ::bUnloadEUDCFont((PFTOBJ *)v12, (unsigned __int16 *)(v5 + 14084));
  }
}
