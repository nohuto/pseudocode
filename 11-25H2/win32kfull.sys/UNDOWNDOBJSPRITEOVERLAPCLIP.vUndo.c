/*
 * XREFs of ?vUndo@UNDOWNDOBJSPRITEOVERLAPCLIP@@QEAAXXZ
 * Callers:
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0UNDODESKTOPCOORD@@QEAA@PEAVEWNDOBJ@@PEAU_SPRITESTATE@@@Z
 *     ??1UNDODESKTOPCOORD@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 */

void __fastcall UNDOWNDOBJSPRITEOVERLAPCLIP::vUndo(UNDOWNDOBJSPRITEOVERLAPCLIP *this)
{
  __int64 v2; // rbp
  struct Gre::Base::SESSION_GLOBALS *v3; // rax
  __int64 v4; // rcx
  __int64 i; // rdi
  __int64 j; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int k; // esi
  __int64 v10; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v12; // rax
  bool v13; // zf
  _BYTE v14[56]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  v3 = Gre::Base::Globals(this);
  SEMOBJ<33>::SEMOBJ<33>(&v17, v3);
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v4) + 96) + 4824LL); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
    {
      UNDODESKTOPCOORD::UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v14, (struct EWNDOBJ *)j, (struct _SPRITESTATE *)v2);
      if ( (*(_DWORD *)(j + 184) & 0x200) != 0 )
      {
        v7 = *(_QWORD *)(j + 192);
        v8 = *(_QWORD *)(v2 + 712);
        v15 = v8;
        v16 = v7;
        if ( v7 )
        {
          if ( v8 )
          {
            for ( k = 0; k < *((_DWORD *)this + 2); ++k )
            {
              if ( (unsigned int)RGNOBJ::bInside((__int64)&v16, *((_QWORD *)this + 2) + 16LL * k) == 2 )
              {
                RGNOBJ::vSet((__int64)&v15);
                vUpdateClientRgnOnSpriteOverlap((struct EWNDOBJ *)j, (struct RGNOBJ *)&v15);
                *(_QWORD *)(v2 + 712) = v15;
                *(_DWORD *)(j + 184) |= 0x800000u;
                break;
              }
            }
          }
        }
      }
      UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v14);
    }
  }
  v10 = v17;
  if ( v17 )
  {
    GlobalLockName = GrepGetGlobalLockName(33);
    EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v10);
    v12 = GreGetCurrentThreadCrossSessionCheck();
    if ( v12 )
    {
      v13 = (*(_QWORD *)v12 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
      *(_QWORD *)v12 &= ~0x200000000uLL;
      if ( v13 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v10);
  }
}
