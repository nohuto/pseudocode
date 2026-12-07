/*
 * XREFs of ?vGarbageCollectObjects@@YAXXZ
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 *     HmgIsProcessCleanupRequired
 *     HmgNextGarbageCollectible
 */

void __fastcall vGarbageCollectObjects(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  char v8; // [rsp+30h] [rbp+10h] BYREF
  struct HOBJ__ *v9; // [rsp+38h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( *(_DWORD *)(v4 + 1756) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( (unsigned int)HmgIsProcessCleanupRequired(CurrentProcessWin32Process) )
    {
      v9 = 0LL;
      v6 = 0;
      v8 = 30;
      while ( 1 )
      {
        v7 = HmgNextGarbageCollectible(v6, &v9, &v8);
        if ( !v7 )
        {
          break;
        }
        switch ( v8 )
        {
          case 5:
            vGarbageCollectObject<SURFREFGC>((__int64)v9);
            break;
          case 7:
            vGarbageCollectObject<EPATHOBJGC>((__int64)v9);
            break;
          case 8:
            vGarbageCollectObject<XEPALOBJ2>((__int64)v9);
            break;
          case 9:
            vGarbageCollectObject<COLORSPACEGC>((__int64)v9);
            break;
          case 16:
            vGarbageCollectObject<BRUSHSELOBJGC>((__int64)v9);
            break;
        }
        v6 = v7;
      }
    }
  }
}
