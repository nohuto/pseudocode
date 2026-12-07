/*
 * XREFs of ??1PALMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?CreateSurfacePal@@YAHVXEPALOBJ@@KKK@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     bInitPALOBJ
 *     EngCreatePalette
 *     GreCreatePalette
 * Callees:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     GreDeleteFastMutex
 *     HmgRemoveObject
 *     XEPALOBJ_FreePaletteMemory
 */

void __fastcall PALMEMOBJ::~PALMEMOBJ(PALMEMOBJ *this)
{
  __int64 SessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(this);
  v4 = *(_QWORD *)this;
  v5 = *(_QWORD *)(SessionState + 88);
  if ( *(_QWORD *)this )
  {
    if ( *((_DWORD *)this + 2) || (v7 = HmgRemoveObject(*(_QWORD *)v4, 0, 1, 1, 8, 0LL), v4 = *(_QWORD *)this, !v7) )
    {
      v6 = W32GetSessionState(v3);
      HmgDecrementShareReferenceCountExFastOpt(
        *(struct Gre::Base::SESSION_GLOBALS **)(v6 + 88),
        (struct _BASEOBJECT *)v4,
        0LL);
      *(_QWORD *)this = 0LL;
    }
    else
    {
      if ( v4 != *(_QWORD *)(v4 + 120) )
      {
        v9 = *(_QWORD *)(v4 + 120);
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v9);
      }
      v8 = *(char **)(*(_QWORD *)this + 104LL);
      if ( v8 )
      {
        if ( v8 != *(char **)(v5 + 3760) )
        {
          GreDeleteFastMutex(v8);
        }
        *(_QWORD *)(*(_QWORD *)this + 104LL) = 0LL;
      }
      XEPALOBJ_FreePaletteMemory((__int64)this);
    }
  }
}
