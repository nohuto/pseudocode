/*
 * XREFs of ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 */

void __fastcall DEVLOCKBLTOBJ::vUnMap(DEVLOCKBLTOBJ *this, __int64 a2)
{
  int v2; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  char *v7; // rsi
  int v8; // eax
  __int64 v9; // rcx
  struct XDCOBJ *v10; // rsi
  __int64 v11; // rcx
  signed __int32 v12[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  v2 = *((_DWORD *)this + 28);
  if ( (v2 & 0x8000) != 0 )
  {
    v10 = (DEVLOCKBLTOBJ *)((char *)this + 120);
    if ( *((_QWORD *)this + 15) && *((_BYTE *)this + 193) )
    {
      if ( (v2 & 0x400) != 0 )
      {
        bUnHookRedir((DEVLOCKBLTOBJ *)((char *)this + 120), a2);
        *((_DWORD *)this + 28) &= ~0x400u;
        v2 = *((_DWORD *)this + 28);
      }
      if ( (v2 & 0x2000) != 0 )
      {
        bUnHookBmpDrv(v10, a2);
        *((_DWORD *)this + 28) &= ~0x2000u;
        v2 = *((_DWORD *)this + 28);
      }
      if ( (v2 & 0x1000) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v10 + 44LL) & 1) == 0 )
        {
          v11 = *(_QWORD *)(*(_QWORD *)v10 + 496LL);
          if ( v11 )
          {
            SURFACE::bUnMap(v11);
          }
        }
        *(_DWORD *)(*(_QWORD *)v10 + 44LL) &= ~1u;
      }
    }
    _InterlockedOr(v12, 0);
    if ( *((_QWORD *)this + 25) && *((_BYTE *)this + 273) )
    {
      DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(this);
    }
  }
  else
  {
    v4 = *((_QWORD *)this + 25);
    if ( v4 && *((_BYTE *)this + 273) && (v2 & 0x1000) != 0 )
    {
      if ( (*(_DWORD *)(v4 + 44) & 1) == 0 )
      {
        v5 = *(_QWORD *)(v4 + 496);
        if ( *((_QWORD *)this + 42) != v5 )
        {
          LODWORD(v13) = 0;
          GrepCaptureLiveMemoryDump(400LL, 57LL, 2LL, 0LL, 0LL, v13);
          v5 = *((_QWORD *)this + 42);
          *((_QWORD *)this + 42) = 0LL;
        }
        if ( v5 )
        {
          v6 = *((_DWORD *)this + 28);
          if ( (v6 & 0x1000000) != 0 )
          {
            *((_DWORD *)this + 28) = v6 & 0xFEFFFFFF;
            SURFACE::bUnMap(v5);
          }
          else
          {
            LODWORD(v13) = 0;
            GrepCaptureLiveMemoryDump(400LL, 57LL, 3LL, 0LL, 0LL, v13);
          }
        }
      }
      *(_DWORD *)(*((_QWORD *)this + 25) + 44LL) &= ~1u;
    }
    _InterlockedOr(v12, 0);
    v7 = (char *)this + 120;
    if ( *((_QWORD *)this + 15) && *((_BYTE *)this + 193) )
    {
      v8 = *((_DWORD *)this + 28);
      if ( (v8 & 0x400) != 0 )
      {
        bUnHookRedir((DEVLOCKBLTOBJ *)((char *)this + 120), a2);
        *((_DWORD *)this + 28) &= ~0x400u;
        v8 = *((_DWORD *)this + 28);
      }
      if ( (v8 & 0x2000) != 0 )
      {
        bUnHookBmpDrv((DEVLOCKBLTOBJ *)((char *)this + 120), a2);
        *((_DWORD *)this + 28) &= ~0x2000u;
        v8 = *((_DWORD *)this + 28);
      }
      if ( (v8 & 0x1000) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v7 + 44LL) & 1) == 0 )
        {
          v9 = *(_QWORD *)(*(_QWORD *)v7 + 496LL);
          if ( v9 )
          {
            SURFACE::bUnMap(v9);
          }
        }
        *(_DWORD *)(*(_QWORD *)v7 + 44LL) &= ~1u;
      }
    }
  }
}
