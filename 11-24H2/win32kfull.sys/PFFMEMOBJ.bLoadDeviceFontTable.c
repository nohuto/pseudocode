/*
 * XREFs of ?bLoadDeviceFontTable@PFFMEMOBJ@@QEAAHPEAUHDEV__@@I@Z
 * Callers:
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 * Callees:
 *     ??0FHMEMOBJ@@QEAA@PEAPEAU_FONTHASH@@W4_FONTHASHTYPE@@I@Z
 *     ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     ?bAllocPFEData@PFFMEMOBJ@@AEAAHK@Z
 *     ?bExtendGlyphSet@@YA_NPEAPEAU_FD_GLYPHSET@@0@Z
 *     ?Free@PDEVOBJ@@QEAAXPEAX_K@Z
 *     ?QueryFont@PDEVOBJ@@QEAAPEAU_IFIMETRICS@@PEAUDHPDEV__@@_KKPEA_K@Z
 *     ?QueryFontTree@PFFOBJ@@QEAAPEAXPEAUDHPDEV__@@_KKKPEA_K@Z
 */

__int64 __fastcall PFFMEMOBJ::bLoadDeviceFontTable(PFFMEMOBJ *this, _QWORD *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  __int64 result; // rax
  unsigned int i; // r12d
  struct _FD_GLYPHSET *v10; // rdi
  struct _IFIMETRICS *v11; // r14
  struct _FD_GLYPHSET *v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  struct _FD_GLYPHSET *v14[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v15; // [rsp+A8h] [rbp+48h] BYREF
  int v16; // [rsp+B0h] [rbp+50h]
  _QWORD *v17; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0;
  v4 = a2[5] & 0x8000;
  v17 = a2;
  v16 = v4;
  v13 = 0LL;
  v15 = 0LL;
  if ( a3 )
  {
    result = PFFMEMOBJ::bAllocPFEData(this, a3);
    if ( !(_DWORD)result )
    {
      return result;
    }
  }
  for ( i = 1; ; ++i )
  {
    if ( i > a3 )
    {
      if ( a3 )
      {
        FHMEMOBJ::FHMEMOBJ((__int64)v14, (_QWORD *)(*(_QWORD *)this + 112LL), 0, a3);
        FHMEMOBJ::FHMEMOBJ((__int64)v14, (_QWORD *)(*(_QWORD *)this + 120LL), 1, a3);
        FHMEMOBJ::FHMEMOBJ((__int64)v14, (_QWORD *)(*(_QWORD *)this + 128LL), 2, a3);
      }
      return 1;
    }
    v10 = 0LL;
    v11 = PDEVOBJ::QueryFont((PDEVOBJ *)&v17, *(struct DHPDEV__ **)(*(_QWORD *)this + 104LL), 0LL, i, &v13);
    if ( !v11 )
    {
      EngSetLastError(0x3EBu);
      goto LABEL_23;
    }
    if ( v16 )
    {
      v15 = 0LL;
      goto LABEL_15;
    }
    v12 = (struct _FD_GLYPHSET *)PFFOBJ::QueryFontTree(
                                   this,
                                   *(struct DHPDEV__ **)(*(_QWORD *)this + 104LL),
                                   0LL,
                                   i,
                                   3u,
                                   &v15);
    v10 = v12;
    if ( !v12 )
    {
      break;
    }
    if ( v11->jWinCharSet == 2 )
    {
      v14[0] = 0LL;
      if ( bExtendGlyphSet(&v12, v14) )
      {
        if ( a2[377] )
        {
          PDEVOBJ::Free((PDEVOBJ *)&v17, v12, v15);
        }
        v10 = v14[0];
      }
      else
      {
        v10 = v12;
      }
    }
LABEL_15:
    if ( !(unsigned int)PFFMEMOBJ::bAddEntry(this, i, v10, v15, v11, v13, 0LL, 0LL) )
    {
      goto LABEL_18;
    }
  }
  EngSetLastError(0x3EBu);
LABEL_18:
  if ( v11->jWinCharSet == 2 )
  {
    if ( !v10 )
    {
      goto LABEL_27;
    }
    if ( (v10->flAccel & 0x10) != 0 )
    {
      Win32FreePool(v10);
LABEL_27:
      if ( a2[377] )
      {
        PDEVOBJ::Free((PDEVOBJ *)&v17, v11, v13);
      }
      return v3;
    }
  }
LABEL_23:
  if ( v10 && a2[377] )
  {
    PDEVOBJ::Free((PDEVOBJ *)&v17, v10, v15);
  }
  if ( v11 )
  {
    goto LABEL_27;
  }
  return v3;
}
