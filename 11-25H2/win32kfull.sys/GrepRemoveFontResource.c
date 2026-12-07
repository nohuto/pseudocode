/*
 * XREFs of ?GrepRemoveFontResource@@YAHPEBGKKKKPEAUtagDESIGNVECTOR@@K@Z
 * Callers:
 *     NtGdiRemoveFontResourceW
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?iHash@@YAIPEBGI@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     memcmp
 */

_BOOL8 __fastcall GrepRemoveFontResource(
        const unsigned __int16 *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        struct tagDESIGNVECTOR *Buf1,
        unsigned int a7)
{
  BOOL v7; // ebp
  __int64 v8; // r12
  __int64 *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // r15
  struct PFF *v14; // rbx
  unsigned int v16; // eax
  __int64 v17[7]; // [rsp+20h] [rbp-38h] BYREF

  v7 = 0;
  v8 = (unsigned int)a2;
  if ( (a4 & 4) != 0 && a5 != (unsigned int)PsGetCurrentThreadId() )
  {
    return 0LL;
  }
  if ( (a4 & 8) != 0 && a5 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    return 0LL;
  }
  v11 = *(__int64 **)(W32GetSessionState(a1, a2) + 96);
  v12 = (a4 & 0x1C) != 0 ? v11[2551] : v11[2552];
  v17[0] = v12;
  if ( !v12 )
  {
    return 0LL;
  }
  GreAcquireSemaphore<17,>((__int64)(v11 + 609));
  v13 = v12 + 8LL * (unsigned int)iHash(a1, *(_DWORD *)(v12 + 24));
  v14 = SkipInvalidPff(*(struct PFF **)(v13 + 40));
  if ( v14 )
  {
    do
    {
      if ( (*((_DWORD *)v14 + 13) & 8) == 0
        && (_DWORD)v8 == *((_DWORD *)v14 + 8)
        && a3 == *((_DWORD *)v14 + 9)
        && !memcmp(*((const void **)v14 + 3), a1, 2 * v8) )
      {
        v16 = *((_DWORD *)v14 + 12);
        if ( a7 == v16 && (!a7 || !memcmp(Buf1, *((const void **)v14 + 5), v16)) )
        {
          break;
        }
      }
      v14 = SkipInvalidPff(*((struct PFF **)v14 + 1));
    }
    while ( v14 );
    v7 = 0;
  }
  if ( v14 )
  {
    v7 = PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v17, v14, (struct PFF **)(v13 + 40), a4);
    if ( v7 )
    {
      GreQuerySystemTime((__int64)(v11 + 2554));
    }
  }
  else
  {
    GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v11[2543]);
  }
  return v7;
}
