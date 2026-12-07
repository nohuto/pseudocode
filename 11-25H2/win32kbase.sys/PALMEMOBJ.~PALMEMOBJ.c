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

void __fastcall PALMEMOBJ::~PALMEMOBJ(PALMEMOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  char *v14; // rcx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(this, a2, a3, a4);
  v10 = *(_QWORD *)this;
  v11 = *(_QWORD *)(SessionState + 88);
  if ( *(_QWORD *)this )
  {
    if ( *((_DWORD *)this + 2)
      || (v13 = HmgRemoveObject(*(_QWORD *)v10, 0LL, 1LL, 1LL, 8, 0LL), v10 = *(_QWORD *)this, !v13) )
    {
      v12 = W32GetSessionState(v7, v6, v8, v9);
      HmgDecrementShareReferenceCountExFastOpt(
        *(struct Gre::Base::SESSION_GLOBALS **)(v12 + 88),
        (struct _BASEOBJECT *)v10,
        0LL);
      *(_QWORD *)this = 0LL;
    }
    else
    {
      if ( v10 != *(_QWORD *)(v10 + 120) )
      {
        v15 = *(_QWORD *)(v10 + 120);
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v15, v6, v8, v9);
      }
      v14 = *(char **)(*(_QWORD *)this + 104LL);
      if ( v14 )
      {
        if ( v14 != *(char **)(v11 + 3760) )
        {
          GreDeleteFastMutex(v14);
        }
        *(_QWORD *)(*(_QWORD *)this + 104LL) = 0LL;
      }
      XEPALOBJ_FreePaletteMemory((__int64)this, v6, v8, v9);
    }
  }
}
