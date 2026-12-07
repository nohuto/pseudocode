/*
 * XREFs of ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 * Callers:
 *     ?UMPDDrvAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?UMPDDrvBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?UMPDDrvGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?UMPDDrvPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?UMPDDrvQueryDeviceSupport@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_XFORMOBJ@@KKPEAXK3@Z
 *     ?UMPDDrvRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?UMPDDrvStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?UMPDDrvStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?UMPDDrvTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KI@Z
 * Callees:
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     Feature_3550635322__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall UMPDOBJ::pxlo(UMPDOBJ *this, struct _XLATEOBJ **a2)
{
  _DWORD *v2; // rdi
  int v5; // edx
  char *v6; // rax
  char *v7; // rbp
  const void *v8; // r15
  size_t v9; // rbx
  char *KernelPtr; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  struct _DDIOBJMAP *v12; // rdx
  __int128 v13; // xmm0
  __int128 v15; // [rsp+30h] [rbp-38h] BYREF
  char *v16; // [rsp+40h] [rbp-28h]

  v2 = *a2;
  if ( *a2 )
  {
    v5 = v2[3];
    if ( v5 )
    {
      v6 = UMPDOBJ::_AllocUserMem(this, 4 * v5, 0);
      v7 = v6;
      if ( !v6 )
      {
        return 0LL;
      }
      v8 = (const void *)*((_QWORD *)v2 + 2);
      if ( !v8 )
      {
        return 0LL;
      }
      v9 = 4LL * (unsigned int)v2[3];
      KernelPtr = UMPDOBJ::GetKernelPtr((char **)this, v6);
      memmove(KernelPtr, v8, v9);
    }
    else
    {
      v7 = 0LL;
    }
    IsEnabledDeviceUsageNoInline = Feature_3550635322__private_IsEnabledDeviceUsageNoInline();
    v12 = (UMPDOBJ *)((char *)this + 224);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v13 = *(_OWORD *)v2;
      v16 = v7;
      v15 = v13;
      return UMPDOBJ::ThunkDDIOBJ(this, v12, (const void **)a2, 0x18u, &v15);
    }
    if ( !(unsigned int)UMPDOBJ::ThunkDDIOBJ(this, v12, (const void **)a2, 0x18u, 0LL) )
    {
      return 0LL;
    }
    *((_QWORD *)UMPDOBJ::GetKernelPtr((char **)this, (char *)*a2) + 2) = v7;
  }
  return 1LL;
}
