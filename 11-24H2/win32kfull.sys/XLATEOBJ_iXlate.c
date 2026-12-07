/*
 * XREFs of XLATEOBJ_iXlate
 * Callers:
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?prunPlgRead16@rotate@@YAPEAU_PLGRUN@1@PEAU_PLGDDA@1@PEAU21@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?prunPlgRead24@rotate@@YAPEAU_PLGRUN@1@PEAU_PLGDDA@1@PEAU21@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?prunPlgRead32@rotate@@YAPEAU_PLGRUN@1@PEAU_PLGDDA@1@PEAU21@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead16@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead16AND@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead16OR@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead24@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead24AND@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead24OR@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead32@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead32AND@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead32OR@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?vConvertAndSaveBGRATo32Bitfields@@YAXPEAEPEBKJJPEAU_XLATEOBJ@@VXEPALOBJ@@3@Z
 *     ?vConvertAndSaveBGRAToRGB16Bitfields@@YAXPEAEPEBKJJPEAU_XLATEOBJ@@VXEPALOBJ@@3@Z
 *     ?vLoadAndConvert16BitfieldsToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 *     ?vLoadAndConvert32BitfieldsToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 *     ?vSrcCopyS16D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D4@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopy@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS16D8@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS24D8@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS32D8@@YAXPEAUBLTINFO@@@Z
 *     NtGdiXLATEOBJ_iXlate
 * Callees:
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?pGetRGBXlate@XEPALOBJ@@QEAAPEAEXZ
 *     ?ulGetNearestFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@K@Z
 *     ?XLATEOBJ_ulIndexToPalSurf@@YAEPEAU_XLATEOBJ@@PEBEK@Z
 *     Feature_1668515128__private_IsEnabledDeviceUsageNoInline
 */

ULONG __stdcall XLATEOBJ_iXlate(XLATEOBJ *pxlo, ULONG iColor)
{
  __int64 v4; // rdx
  struct Gre::Base::SESSION_GLOBALS *v5; // r14
  __int64 flXlate; // rcx
  bool v7; // cc
  ULONG cEntries; // ecx
  ULONG result; // eax
  ULONG *v10; // rbp
  int v11; // esi
  const unsigned __int8 *RGBXlate; // rax
  unsigned int v13; // eax
  unsigned int NearestFromPalentryNoExactMatchFirst; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  ULONG *pulXlate; // [rsp+40h] [rbp+8h] BYREF

  v5 = Gre::Base::Globals((Gre::Base *)pxlo);
  if ( !pxlo )
  {
    return iColor;
  }
  flXlate = pxlo->flXlate;
  if ( (flXlate & 1) != 0 )
  {
    return iColor;
  }
  if ( (flXlate & 2) != 0 )
  {
    v7 = dword_1403BEEC0 <= 0;
    if ( dword_1403BEEC0 < 0 )
    {
      _InterlockedCompareExchange(&dword_1403BEEC0, Feature_1668515128__private_IsEnabledDeviceUsageNoInline() != 0, -1);
      v7 = dword_1403BEEC0 <= 0;
    }
    cEntries = pxlo->cEntries;
    if ( v7 )
    {
      if ( iColor > cEntries )
      {
LABEL_11:
        iColor %= cEntries;
      }
      return *(&pxlo[3].cEntries + iColor);
    }
    if ( cEntries )
    {
      if ( iColor >= cEntries )
      {
        goto LABEL_11;
      }
      return *(&pxlo[3].cEntries + iColor);
    }
    return 0;
  }
  if ( (flXlate & 4) != 0 )
  {
    return iColor == pxlo[3].cEntries;
  }
  if ( (pxlo[3].flXlate & 0x800) != 0 )
  {
    v10 = *(ULONG **)&pxlo[2].iSrcType;
  }
  else
  {
    v10 = *(ULONG **)&pxlo[2].iUniq;
  }
  v11 = bUMPDSecurityGateEx(flXlate, v4);
  if ( v11 && (!v10 || !*(_QWORD *)&pxlo[2].iSrcType) )
  {
    return 0;
  }
  if ( (v10[6] & 1) != 0 && *(_DWORD *)(*(_QWORD *)&pxlo[2].iSrcType + 28LL) == 256 )
  {
    pulXlate = v10;
    RGBXlate = XEPALOBJ::pGetRGBXlate((XEPALOBJ *)&pulXlate);
    if ( RGBXlate )
    {
      return XLATEOBJ_ulIndexToPalSurf(pxlo, RGBXlate, iColor);
    }
    return 0;
  }
  if ( v11 && !pxlo[1].pulXlate )
  {
    return 0;
  }
  pulXlate = pxlo[1].pulXlate;
  v13 = XEPALOBJ::ulIndexToRGB((__int64)&pulXlate, iColor);
  if ( (pxlo[3].flXlate & 0x800) == 0 )
  {
    if ( !v11 || *(_QWORD *)&pxlo[2].iUniq )
    {
      pulXlate = *(ULONG **)&pxlo[2].iUniq;
      return XEPALOBJ::ulGetNearestFromPalentry((XEPALOBJ *)&pulXlate, v13, pulXlate[7] == 0);
    }
    return 0;
  }
  if ( v11 && !*(_QWORD *)&pxlo[2].iSrcType )
  {
    return 0;
  }
  pulXlate = *(ULONG **)&pxlo[2].iSrcType;
  NearestFromPalentryNoExactMatchFirst = XEPALOBJ::ulGetNearestFromPalentryNoExactMatchFirst((__int64)&pulXlate, v13);
  v15 = *(_QWORD *)&pxlo[2].iSrcType;
  v16 = NearestFromPalentryNoExactMatchFirst;
  if ( v15 != *((_QWORD *)v5 + 471) )
  {
    if ( !v11 || (*(_DWORD *)(v15 + 24) & 0x100) != 0 && NearestFromPalentryNoExactMatchFirst < *(_DWORD *)(v15 + 28) )
    {
      if ( (pxlo[3].flXlate & 0x1000) != 0 )
      {
        v17 = *(_QWORD *)(v15 + 80);
      }
      else
      {
        v17 = *(_QWORD *)(v15 + 72);
      }
      return *(unsigned __int8 *)(v17 + v16 + 4);
    }
    return 0;
  }
  result = NearestFromPalentryNoExactMatchFirst + 236;
  if ( (unsigned int)v16 < 0xA )
  {
    return v16;
  }
  return result;
}
