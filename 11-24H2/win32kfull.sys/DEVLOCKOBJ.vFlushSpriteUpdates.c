/*
 * XREFs of ?vFlushSpriteUpdates@DEVLOCKOBJ@@QEAAXH@Z
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callees:
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 */

void __fastcall DEVLOCKOBJ::vFlushSpriteUpdates(DEVLOCKOBJ *this, int a2)
{
  struct tagPOINT **v2; // rbx
  __int64 v4; // rcx
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  v2 = (struct tagPOINT **)((char *)this + 32);
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    if ( *((_BYTE *)v2 + 73) )
    {
      if ( a2 )
      {
        v5 = (_DWORD *)((char *)this + 24);
        if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
        {
          if ( (*(_DWORD *)(v4 + 44) & 1) == 0 )
          {
            v6 = *(_QWORD *)(v4 + 496);
            if ( v6 )
            {
              SURFACE::bUnMap(v6);
              v5 = (_DWORD *)((char *)this + 24);
            }
          }
          (*v2)[5].y &= ~1u;
          v7 = *((_QWORD *)this + 4);
          if ( (*(_DWORD *)(v7 + 36) & 0x4000) != 0 && *(_QWORD *)(v7 + 472) )
          {
            if ( *(_DWORD *)(v7 + 488) )
            {
              GrepUpdateSpriteDevLockEnd(v2, *v5 & 0x40000);
            }
          }
        }
      }
    }
  }
}
