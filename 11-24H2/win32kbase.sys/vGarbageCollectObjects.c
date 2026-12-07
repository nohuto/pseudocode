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

void __fastcall vGarbageCollectObjects(__int64 a1)
{
  __int64 v1; // rcx
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v3; // ecx
  unsigned int v4; // ebx
  char v5; // [rsp+30h] [rbp+10h] BYREF
  struct HOBJ__ *v6; // [rsp+38h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( *(_DWORD *)(v1 + 1756) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v1);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( (unsigned int)HmgIsProcessCleanupRequired(CurrentProcessWin32Process) )
    {
      v6 = 0LL;
      v3 = 0;
      v5 = 30;
      while ( 1 )
      {
        v4 = HmgNextGarbageCollectible(v3, &v6, &v5);
        if ( !v4 )
        {
          break;
        }
        switch ( v5 )
        {
          case 5:
            vGarbageCollectObject<SURFREFGC>((__int64)v6);
            break;
          case 7:
            vGarbageCollectObject<EPATHOBJGC>((__int64)v6);
            break;
          case 8:
            vGarbageCollectObject<XEPALOBJ2>((__int64)v6);
            break;
          case 9:
            vGarbageCollectObject<COLORSPACEGC>((__int64)v6);
            break;
          case 16:
            vGarbageCollectObject<BRUSHSELOBJGC>((__int64)v6);
            break;
        }
        v3 = v4;
      }
    }
  }
}
