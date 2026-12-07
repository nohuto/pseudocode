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

void __fastcall XEPALOBJ::vUnrefPalette(XEPALOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  XEPALOBJ *v4; // rdi
  __int64 SessionState; // rax
  int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rcx
  __int64 *v12; // rcx
  struct _BASEOBJECT *v13; // rbx
  __int64 v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF

  v4 = this;
  if ( !*(_QWORD *)this )
  {
    return;
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 24LL) & 0x5000000) == 0x1000000 )
  {
    goto LABEL_13;
  }
  SessionState = W32GetSessionState(this, a2, a3, a4);
  this = *(XEPALOBJ **)v4;
  v6 = 0;
  v7 = *(_QWORD *)(SessionState + 88);
  if ( (*(_QWORD *)v4 == *(_QWORD *)(v7 + 3768) || this == *(XEPALOBJ **)(v7 + 3800)) && !*(_DWORD *)(v7 + 3032) )
  {
    return;
  }
  if ( (*((_DWORD *)this + 6) & 0x100) != 0 )
  {
    if ( !*((_DWORD *)this + 14) )
    {
      XEPALOBJ::vMakeNoXlate(v4);
      goto LABEL_6;
    }
LABEL_13:
    v13 = *(struct _BASEOBJECT **)v4;
    v14 = W32GetSessionState(this, a2, a3, a4);
    HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(v14 + 88), v13, 0LL);
    *(_QWORD *)v4 = 0LL;
    return;
  }
LABEL_6:
  if ( HmgRemoveObject(**(_QWORD **)v4, 0LL, 1LL, 0LL, 8, 0LL) )
  {
    v11 = *(char **)(*(_QWORD *)v4 + 104LL);
    if ( v11 )
    {
      if ( v11 != *(char **)(v7 + 3760) )
      {
        GreDeleteFastMutex(v11);
      }
      *(_QWORD *)(*(_QWORD *)v4 + 104LL) = 0LL;
    }
    if ( !*(_DWORD *)(v7 + 3032) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v4 + 24LL) & 0x800) != 0 )
      {
        v15 = *(__int64 **)(*(_QWORD *)v4 + 48LL);
        if ( v15 )
        {
          v16 = *(_QWORD *)(*(_QWORD *)v4 + 48LL);
          if ( (unsigned int)GreGetObjectOwner(*v15, 8LL, v9, v10) != -2147483646 )
          {
            XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v16);
          }
        }
      }
      v12 = *(__int64 **)(*(_QWORD *)v4 + 120LL);
      if ( *(__int64 **)v4 != v12 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)v4 + 120LL);
        if ( (unsigned int)GreGetObjectOwner(*v12, 8LL, v9, v10) != -2147483646 )
        {
          XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v17);
        }
      }
    }
    XEPALOBJ_FreePaletteMemory((__int64)v4, v8, v9, v10);
    v6 = 1;
  }
  else if ( (unsigned int)GreGetObjectOwner(**(_QWORD **)v4, 8LL, v9, v10) )
  {
    *(_WORD *)(*(_QWORD *)v4 + 14LL) |= 0x40u;
  }
  if ( !v6 )
  {
    goto LABEL_13;
  }
}
