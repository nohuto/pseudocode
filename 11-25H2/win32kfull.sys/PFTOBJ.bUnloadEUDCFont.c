/*
 * XREFs of ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 * Callers:
 *     ?bSetupDefaultFlEntry@@YAHXZ
 *     ?CleanUpEUDC@@YAXXZ
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     bAddAllFlEntry
 *     bAddFlEntry
 *     bUnloadEudcFont
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?iHash@@YAIPEBGI@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     memcmp
 */

_BOOL8 __fastcall PFTOBJ::bUnloadEUDCFont(PFTOBJ *this, unsigned __int16 *a2)
{
  BOOL v2; // esi
  __int64 v4; // rdi
  unsigned int v5; // edi
  unsigned __int16 *v6; // rax
  const unsigned __int16 *v7; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // r15
  struct PFF *i; // rcx
  struct PFF *v14; // rax
  struct PFF *v15; // rbx
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  v5 = v4 + 1;
  if ( v5 > 0x1388000 )
  {
    return 0LL;
  }
  v6 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * v5);
  v7 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  cCapString(v6, a2, v5);
  v11 = *(_QWORD *)(W32GetSessionState(v10, v9) + 96);
  v16[0] = *(_QWORD *)(v11 + 20416);
  GreAcquireSemaphore<17,>(v11 + 4872);
  v12 = v16[0] + 8LL * (unsigned int)iHash(v7, *(_DWORD *)(v16[0] + 24LL));
  for ( i = *(struct PFF **)(v12 + 40); ; i = (struct PFF *)*((_QWORD *)v15 + 1) )
  {
    v14 = SkipInvalidPff(i);
    v15 = v14;
    if ( !v14
      || (*((_DWORD *)v14 + 13) & 8) != 0
      && v5 == *((_DWORD *)v14 + 8)
      && *((_DWORD *)v14 + 9) == 1
      && !memcmp(*((const void **)v14 + 3), v7, 2LL * v5)
      && !*((_DWORD *)v15 + 12) )
    {
      break;
    }
  }
  if ( v15 )
  {
    v2 = PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v16, v15, (struct PFF **)(v12 + 40), 0);
  }
  else
  {
    GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)(v11 + 20344));
  }
  FreeTmpBuffer((__int64)v7);
  return v2;
}
