/*
 * XREFs of ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 * Callers:
 *     ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 *     ?CacheGlyphBits@UMPDOBJ@@QEAAPEAU_GLYPHBITS@@PEAU2@@Z
 *     ?NtGdiSTROBJ_bEnumInternal@@YAHPEAU_STROBJ@@PEAKPEAPEAU_GLYPHPOS@@H@Z
 *     ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDDrvDitherColor@@YAKPEAUDHPDEV__@@KKPEAK@Z
 *     ?UMPDDrvEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?UMPDDrvEscape@@YAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvIcmCheckBitmapBits@@YAHPEAUDHPDEV__@@PEAXPEAU_SURFOBJ@@PEAE@Z
 *     ?UMPDDrvQueryAdvanceWidths@@YAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?UMPDDrvQueryDeviceSupport@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_XFORMOBJ@@KKPEAXK3@Z
 *     ?UMPDDrvQueryFont@@YAPEAU_IFIMETRICS@@PEAUDHPDEV__@@_KKPEAK@Z
 *     ?UMPDDrvQueryFontTree@@YAPEAXPEAUDHPDEV__@@_KKKPEAK@Z
 *     ?UMPDDrvQueryPerBandInfo@@YAKPEAU_SURFOBJ@@PEAU_PERBANDINFO@@@Z
 *     NtGdiEngComputeGlyphSet
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 *     NtGdiPATHOBJ_bEnum
 *     NtGdiSTROBJ_bGetAdvanceWidths
 * Callees:
 *     ?bSandboxedClient@UMPDOBJ@@QEAAHXZ
 *     ?CreateUMPDHeap@UMPDOBJ@@AEAAPEAU_UMPDHEAP@@XZ
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrowUMPDHeap@UMPDOBJ@@AEAAHPEAU_UMPDHEAP@@K@Z
 *     memset_0
 */

char *__fastcall UMPDOBJ::_AllocUserMem(UMPDOBJ *this, unsigned int a2, int a3)
{
  size_t v5; // rbx
  char *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  UMPDOBJ *v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned int v15; // edx
  struct _GRETHREAD *CurrentThread; // rdi
  __int64 v17; // rcx
  char *KernelPtr; // rax
  struct _UMPDHEAP *UMPDHeap; // rax

  if ( a2 + 7 < a2 )
  {
    return 0LL;
  }
  v5 = (a2 + 7) & 0xFFFFFFF8;
  v6 = 0LL;
  if ( (unsigned int)UMPDOBJ::bSandboxedClient(this) )
  {
    v13 = *((_QWORD *)this + 53);
    if ( v13 )
    {
      v14 = *(unsigned int *)(v13 + 72);
      v15 = v14 + v5;
      if ( (int)v14 + (int)v5 >= (unsigned int)v14 && (unsigned __int64)v15 <= *(_QWORD *)(v13 + 48) )
      {
        v6 = (char *)(v14 + *(_QWORD *)(v13 + 40) - *(_QWORD *)(v13 + 64));
        *(_DWORD *)(v13 + 72) = v15;
      }
    }
  }
  else
  {
    if ( *((_BYTE *)this + 456) && !*((_QWORD *)this + 9) )
    {
      CurrentThread = GreGetCurrentThread(v8, v7);
      v17 = *((_QWORD *)CurrentThread + 6);
      if ( v17 )
      {
        *(_DWORD *)(v17 + 24) = 0;
        *((_QWORD *)this + 9) = v17;
      }
      else
      {
        UMPDHeap = UMPDOBJ::CreateUMPDHeap(0LL);
        *((_QWORD *)this + 9) = UMPDHeap;
        *((_QWORD *)CurrentThread + 6) = UMPDHeap;
      }
    }
    v9 = *((_QWORD *)this + 9);
    if ( !v9 )
    {
      return 0LL;
    }
    if ( !*(_QWORD *)v9 )
    {
      return 0LL;
    }
    v10 = (UMPDOBJ *)(*(_QWORD *)(v9 + 16) - *(unsigned int *)(v9 + 24));
    if ( (unsigned int)v5 > (unsigned __int64)v10
      && !(unsigned int)UMPDOBJ::GrowUMPDHeap(v10, (struct _UMPDHEAP *)v9, v5) )
    {
      return 0LL;
    }
    v11 = *((_QWORD *)this + 9);
    v6 = (char *)(*(_QWORD *)v11 + *(unsigned int *)(v11 + 24));
    *(_DWORD *)(v11 + 24) += v5;
  }
  if ( v6 )
  {
    if ( a3 )
    {
      KernelPtr = UMPDOBJ::GetKernelPtr((char **)this, v6);
      memset_0(KernelPtr, 0, v5);
    }
  }
  return v6;
}
