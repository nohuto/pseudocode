/*
 * XREFs of ?vFlushSpriteUpdates@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callers:
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 */

void __fastcall DEVLOCKBLTOBJ::vFlushSpriteUpdates(DEVLOCKBLTOBJ *this)
{
  struct tagPOINT **v2; // rcx
  struct tagPOINT *v3; // r8
  int v4; // edx

  v2 = (struct tagPOINT **)((char *)this + 120);
  v3 = *v2;
  if ( *v2 )
  {
    if ( *((_BYTE *)v2 + 73) )
    {
      v4 = *((_DWORD *)this + 28);
      if ( (v4 & 0x1000) != 0 && (v3[4].y & 0x4000) != 0 && *(_QWORD *)&v3[59] )
      {
        if ( v3[61].x )
        {
          GrepUpdateSpriteDevLockEnd(v2, v4 & 0x40000);
        }
      }
    }
  }
}
