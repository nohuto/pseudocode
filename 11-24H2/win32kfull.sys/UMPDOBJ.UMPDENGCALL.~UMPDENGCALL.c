/*
 * XREFs of ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 * Callers:
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 *     ?UMPDENGCALL_dtor@UMPDENGCALL@UMPDOBJ@@SAXPEAX@Z
 *     NtGdiBRUSHOBJ_DeleteRbrush
 *     NtGdiBRUSHOBJ_hGetColorTransform
 *     NtGdiBRUSHOBJ_pvAllocRbrush
 *     NtGdiBRUSHOBJ_pvGetRbrush
 *     NtGdiBRUSHOBJ_ulGetBrushColor
 *     NtGdiCLIPOBJ_bEnum
 *     NtGdiCLIPOBJ_cEnumStart
 *     NtGdiCLIPOBJ_ppoGetPath
 *     NtGdiEngAlphaBlend
 *     NtGdiEngAssociateSurface
 *     NtGdiEngBitBlt
 *     NtGdiEngCheckAbort
 *     NtGdiEngComputeGlyphSet
 *     NtGdiEngCopyBits
 *     NtGdiEngCreateBitmap
 *     NtGdiEngCreateClip
 *     NtGdiEngCreateDeviceBitmap
 *     NtGdiEngCreateDeviceSurface
 *     NtGdiEngCreatePalette
 *     NtGdiEngDeleteClip
 *     NtGdiEngDeletePalette
 *     NtGdiEngDeletePath
 *     NtGdiEngDeleteSurface
 *     NtGdiEngEraseSurface
 *     NtGdiEngFillPath
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngLockSurface
 *     NtGdiEngMarkBandingSurface
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 *     NtGdiEngUnlockSurface
 *     NtGdiFONTOBJ_cGetAllGlyphHandles
 *     NtGdiFONTOBJ_cGetGlyphs
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 *     NtGdiFONTOBJ_pvTrueTypeFontFile
 *     NtGdiFONTOBJ_pxoGetXform
 *     NtGdiFONTOBJ_vGetInfo
 *     NtGdiPATHOBJ_bEnum
 *     NtGdiPATHOBJ_bEnumClipLines
 *     NtGdiPATHOBJ_vEnumStart
 *     NtGdiPATHOBJ_vEnumStartClipLines
 *     NtGdiPATHOBJ_vGetBounds
 *     NtGdiSTROBJ_bGetAdvanceWidths
 *     NtGdiSTROBJ_dwGetCodePage
 *     NtGdiSTROBJ_vEnumStart
 *     NtGdiXFORMOBJ_bApplyXform
 *     NtGdiXFORMOBJ_iGetXform
 *     NtGdiXLATEOBJ_cGetPalette
 *     NtGdiXLATEOBJ_hGetColorTransform
 *     NtGdiXLATEOBJ_iXlate
 * Callees:
 *     ?UnReTarget@ReEnableTRNH@@QEAAXXZ
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     Feature_2122477883__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall UMPDOBJ::UMPDENGCALL::~UMPDENGCALL(UMPDOBJ::UMPDENGCALL *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  ReEnableTRNH *v3; // rcx
  __int64 v4; // rax

  PopThreadGuardedObject((__int64)this);
  if ( *((_QWORD *)this + 4) )
  {
    IsEnabledDeviceUsageNoInline = Feature_2122477883__private_IsEnabledDeviceUsageNoInline();
    v3 = (UMPDOBJ::UMPDENGCALL *)((char *)this + 48);
    if ( IsEnabledDeviceUsageNoInline )
    {
      ReEnableTRNH::UnReTarget(v3);
      --*(_DWORD *)(*((_QWORD *)this + 4) + 452LL);
    }
    else
    {
      --*(_DWORD *)(*((_QWORD *)this + 4) + 452LL);
      ReEnableTRNH::UnReTarget(v3);
    }
    if ( *((_BYTE *)this + 96) )
    {
      KeSetEvent(*(PRKEVENT *)(*((_QWORD *)this + 4) + 32LL), 0, 0);
    }
  }
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    *(_BYTE *)(v4 + 80) = 0;
  }
  Gre::PUSHLOCKEX::vUnlock((UMPDOBJ::UMPDENGCALL *)((char *)this + 40), 0);
}
