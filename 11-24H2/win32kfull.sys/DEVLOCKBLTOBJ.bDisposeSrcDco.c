/*
 * XREFs of ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ??$GrepReleaseLockValidate@$02@@YAXXZ
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bDisposeSrcDco(DEVLOCKBLTOBJ *this)
{
  XDCOBJ *v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  DC *v6; // rdx
  _QWORD *v7; // rax
  int v8; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v15; // rax
  _QWORD v16[5]; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+48h] [rbp-10h]
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  v1 = (DEVLOCKBLTOBJ *)((char *)this + 200);
  v3 = *((_QWORD *)this + 25);
  if ( v3 && *((_BYTE *)v1 + 73) )
  {
    v4 = *(_QWORD *)(v3 + 48);
    if ( (*((_DWORD *)this + 28) & 0x20) != 0 )
    {
      *(_DWORD *)(v3 + 36) &= ~0x4000u;
      DC::pSurface(*(DC **)v1, *(struct SURFACE **)(v4 + 2544));
    }
    v5 = *((_QWORD *)this + 35);
    if ( v5 )
    {
      v15 = *(_QWORD *)(v5 + 72);
      v16[1] = 0LL;
      v16[0] = 0LL;
      v16[2] = v15;
      v16[3] = 0LL;
      v16[4] = 0LL;
      v17 = 1;
      Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v16);
    }
    v6 = *(DC **)v1;
    if ( *(_QWORD *)v1 )
    {
      if ( (*((_DWORD *)this + 28) & 0x1000) != 0
        && (!*((_BYTE *)this + 273)
         || (v7 = (_QWORD *)*((_QWORD *)this + 15)) == 0LL
         || !*((_BYTE *)this + 193)
         || *(_QWORD *)v6 != *v7) )
      {
        v8 = *((_DWORD *)v6 + 9);
        if ( (v8 & 0x200) != 0 )
        {
          if ( (v8 & 0x4000) == 0 )
          {
            CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v3, v6);
            v10 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
            v11 = v10 + 8;
            v12 = -v10;
            if ( (v11 & -(__int64)(v12 != 0)) != 0 )
            {
              *(_DWORD *)((v11 & -(__int64)(v12 != 0)) + 0x158) &= ~1u;
            }
          }
          v13 = (_QWORD *)*((_QWORD *)this + 15);
          if ( v13 && *((_BYTE *)this + 193) && **(_QWORD **)v1 == *v13 && !*((_QWORD *)this + 36)
            || *(_QWORD *)v1 && *((_BYTE *)v1 + 73) && !*((_QWORD *)this + 39) )
          {
            SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v18);
            DC::vClearRendering(*(DC **)v1);
            EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v18);
            GrepReleaseLockValidate<3>();
            GreReleaseSemaphoreSharedInternal(v18);
          }
        }
      }
    }
    if ( *(_QWORD *)v1 && *((_BYTE *)v1 + 72) )
    {
      *(_DWORD *)(*(_QWORD *)v1 + 40LL) &= ~2u;
      *((_BYTE *)v1 + 72) = 0;
    }
    XDCOBJ::vUnlockNoNullSet(v1);
    *(_QWORD *)v1 = 0LL;
  }
  return 1LL;
}
