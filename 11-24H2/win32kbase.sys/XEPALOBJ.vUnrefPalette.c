/*
 * XREFs of ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 * Callers:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?EngDeletePaletteInternal@@YAHPEAVEPALOBJ@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     EngDeletePalette
 * Callees:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?vMakeNoXlate@XEPALOBJ@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     GreDeleteFastMutex
 *     GreGetObjectOwner
 *     HmgRemoveObject
 *     XEPALOBJ_FreePaletteMemory
 */

void __fastcall XEPALOBJ::vUnrefPalette(XEPALOBJ *this)
{
  XEPALOBJ *v1; // rdi
  __int64 SessionState; // rax
  int v3; // esi
  __int64 v4; // rbx
  char *v5; // rcx
  _QWORD *v6; // rcx
  struct _BASEOBJECT *v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = this;
  if ( !*(_QWORD *)this )
  {
    return;
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 24LL) & 0x5000000) == 0x1000000 )
  {
    goto LABEL_13;
  }
  SessionState = W32GetSessionState(this);
  this = *(XEPALOBJ **)v1;
  v3 = 0;
  v4 = *(_QWORD *)(SessionState + 88);
  if ( (*(_QWORD *)v1 == *(_QWORD *)(v4 + 3768) || this == *(XEPALOBJ **)(v4 + 3800)) && !*(_DWORD *)(v4 + 3032) )
  {
    return;
  }
  if ( (*((_DWORD *)this + 6) & 0x100) != 0 )
  {
    if ( !*((_DWORD *)this + 14) )
    {
      XEPALOBJ::vMakeNoXlate(v1);
      goto LABEL_6;
    }
LABEL_13:
    v7 = *(struct _BASEOBJECT **)v1;
    v8 = W32GetSessionState(this);
    HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v8 + 88), v7, 0LL);
    *(_QWORD *)v1 = 0LL;
    return;
  }
LABEL_6:
  if ( HmgRemoveObject(**(_QWORD **)v1, 0, 1, 0, 8, 0LL) )
  {
    v5 = *(char **)(*(_QWORD *)v1 + 104LL);
    if ( v5 )
    {
      if ( v5 != *(char **)(v4 + 3760) )
      {
        GreDeleteFastMutex(v5);
      }
      *(_QWORD *)(*(_QWORD *)v1 + 104LL) = 0LL;
    }
    if ( !*(_DWORD *)(v4 + 3032) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v1 + 24LL) & 0x800) != 0 )
      {
        v9 = *(_QWORD **)(*(_QWORD *)v1 + 48LL);
        if ( v9 )
        {
          v10 = *(_QWORD *)(*(_QWORD *)v1 + 48LL);
          if ( (unsigned int)GreGetObjectOwner(*v9, 8) != -2147483646 )
          {
            XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v10);
          }
        }
      }
      v6 = *(_QWORD **)(*(_QWORD *)v1 + 120LL);
      if ( *(_QWORD **)v1 != v6 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)v1 + 120LL);
        if ( (unsigned int)GreGetObjectOwner(*v6, 8) != -2147483646 )
        {
          XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v11);
        }
      }
    }
    XEPALOBJ_FreePaletteMemory((__int64)v1);
    v3 = 1;
  }
  else if ( (unsigned int)GreGetObjectOwner(**(_QWORD **)v1, 8) )
  {
    *(_WORD *)(*(_QWORD *)v1 + 14LL) |= 0x40u;
  }
  if ( !v3 )
  {
    goto LABEL_13;
  }
}
