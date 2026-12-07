/*
 * XREFs of ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ??$GrepReleaseLockValidate@$02@@YAXXZ
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bDisposeTrgDco(DEVLOCKBLTOBJ *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rdx
  int v5; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  __int64 *v11; // rdi
  __int64 v12; // rax
  __int64 UserAttr; // rax
  __int64 *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rsi
  _QWORD *v19; // rax
  __int64 v20; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 15);
  if ( v2 && *((_BYTE *)this + 193) )
  {
    v3 = *(_QWORD *)(v2 + 48);
    if ( (*((_DWORD *)this + 28) & 0x10) != 0 )
    {
      *(_DWORD *)(v2 + 36) &= ~0x4000u;
      DC::pSurface(*((DC **)this + 15), *(struct SURFACE **)(v3 + 2544));
    }
    v4 = *((_QWORD *)this + 15);
    if ( v4 )
    {
      if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
      {
        if ( !*((_QWORD *)this + 25)
          || !*((_BYTE *)this + 273)
          || !*((_BYTE *)this + 193)
          || (v2 = *((_QWORD *)this + 25), *(_QWORD *)v2 != *(_QWORD *)v4) )
        {
          v5 = *(_DWORD *)(v4 + 36);
          if ( (v5 & 0x200) != 0 )
          {
            if ( (v5 & 0x4000) == 0 )
            {
              CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v2, v4);
              v7 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
              v8 = v7 + 8;
              v9 = -v7;
              if ( (v8 & -(__int64)(v9 != 0)) != 0 )
              {
                *(_DWORD *)((v8 & -(__int64)(v9 != 0)) + 0x158) &= ~1u;
              }
            }
            v10 = (_QWORD *)*((_QWORD *)this + 15);
            if ( v10 && *((_BYTE *)this + 193) && !*((_QWORD *)this + 36)
              || (v19 = (_QWORD *)*((_QWORD *)this + 25)) != 0LL
              && *((_BYTE *)this + 273)
              && *v10 == *v19
              && !*((_QWORD *)this + 39) )
            {
              SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v20);
              DC::vClearRendering(*((DC **)this + 15));
              EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v20);
              GrepReleaseLockValidate<3>();
              GreReleaseSemaphoreSharedInternal(v20);
            }
          }
        }
      }
    }
    v11 = (__int64 *)((char *)this + 120);
    v12 = *((_QWORD *)this + 15);
    if ( v12 && *((_BYTE *)this + 192) )
    {
      *(_DWORD *)(v12 + 40) &= ~2u;
      *((_BYTE *)this + 192) = 0;
    }
    if ( *v11 )
    {
      if ( *((_DWORD *)this + 32) && (*(_DWORD *)(*v11 + 44) & 2) != 0 )
      {
        if ( (*((_DWORD *)this + 38) & 2) == 0 )
        {
          UserAttr = XDCOBJ::GetUserAttr((__int64)v11);
          if ( UserAttr )
          {
            DC::RestoreAttributes(*v11, UserAttr);
          }
        }
        *(_DWORD *)(*v11 + 44) &= ~2u;
        *((_DWORD *)this + 32) = 0;
      }
      v14 = (__int64 *)*v11;
      v15 = *((unsigned int *)this + 38);
      v16 = *((_QWORD *)this + 17);
      LODWORD(v20) = 0;
      v17 = *v14;
      HmgDecrementExclusiveReferenceCountExFastOpt(v16, (__int64)v14, v15, (__int64)&v20);
      if ( (_DWORD)v20 )
      {
        GrepDeleteDC(v17, 0x2000000LL);
      }
    }
    *((_QWORD *)this + 15) = 0LL;
  }
  return 1LL;
}
