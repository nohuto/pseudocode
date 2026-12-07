/*
 * XREFs of ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 * Callers:
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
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
 *     ??0ReEnableTRNH@@QEAA@PEAU_GRETHREAD@@@Z
 *     ?AcquireClientTerminationLock@UMPDOBJ@@QEAA?AVPUSHLOCKEX@Gre@@XZ
 *     ?GetThreadCurrentUMPDObj@UMPDOBJ@@SAPEAV1@PEAU_GRETHREAD@@@Z
 *     ?ReTarget@ReEnableTRNH@@QEAA_NPEAU_GRETHREAD@@@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     ?W32GetThreadWin32ThreadCrossSessionCheck@@YAPEAU_W32THREAD@@PEAU_ETHREAD@@@Z
 *     Feature_2122477883__private_IsEnabledDeviceUsageNoInline
 */

UMPDOBJ::UMPDENGCALL *__fastcall UMPDOBJ::UMPDENGCALL::UMPDENGCALL(UMPDOBJ::UMPDENGCALL *this, struct _GRETHREAD *a2)
{
  struct _GRETHREAD *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct _ETHREAD *v7; // rcx
  struct _W32THREAD *v8; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 4) = UMPDOBJ::GetThreadCurrentUMPDObj(a2);
  *((_QWORD *)this + 5) = 0LL;
  ReEnableTRNH::ReEnableTRNH((UMPDOBJ::UMPDENGCALL *)((char *)this + 48), v4);
  *((_BYTE *)this + 96) = 0;
  PushThreadGuardedObject((__int64)this, (__int64)this, (__int64)UMPDOBJ::UMPDENGCALL::UMPDENGCALL_dtor);
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
  {
    UMPDOBJ::AcquireClientTerminationLock(v5, &v10);
    v6 = *((_QWORD *)this + 4);
    if ( *(_BYTE *)(v6 + 457) )
    {
      *((_QWORD *)this + 4) = 0LL;
      Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v10, 0);
    }
    else
    {
      if ( KeReadStateEvent(*(PRKEVENT *)(v6 + 32)) )
      {
        KeResetEvent(*(PRKEVENT *)(*((_QWORD *)this + 4) + 32LL));
        *((_BYTE *)this + 96) = 1;
      }
      Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v10, 0);
      if ( (unsigned int)Feature_2122477883__private_IsEnabledDeviceUsageNoInline() )
      {
        ++*(_DWORD *)(*((_QWORD *)this + 4) + 452LL);
      }
      v7 = *(struct _ETHREAD **)(*((_QWORD *)this + 4) + 432LL);
      if ( *((struct _ETHREAD **)a2 - 1) == v7
        || (v8 = W32GetThreadWin32ThreadCrossSessionCheck(v7),
            ReEnableTRNH::ReTarget(
              (UMPDOBJ::UMPDENGCALL *)((char *)this + 48),
              (struct _GRETHREAD *)(((unsigned __int64)v8 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64)))) )
      {
        if ( !(unsigned int)Feature_2122477883__private_IsEnabledDeviceUsageNoInline() )
        {
          ++*(_DWORD *)(*((_QWORD *)this + 4) + 452LL);
        }
      }
      else
      {
        if ( (unsigned int)Feature_2122477883__private_IsEnabledDeviceUsageNoInline() )
        {
          --*(_DWORD *)(*((_QWORD *)this + 4) + 452LL);
          if ( *((_BYTE *)this + 96) )
          {
            KeSetEvent(*(PRKEVENT *)(*((_QWORD *)this + 4) + 32LL), 0, 0);
            *((_BYTE *)this + 96) = 0;
          }
        }
        *((_QWORD *)this + 4) = 0LL;
      }
    }
  }
  return this;
}
