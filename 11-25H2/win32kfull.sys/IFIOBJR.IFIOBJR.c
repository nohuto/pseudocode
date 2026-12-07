/*
 * XREFs of ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVUDCOBJ@@@Z
 * Callers:
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVUDCOBJ@@@Z
 *     ?GrepFontIsLinked@@YAHAEAVUDCOBJ@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?vIFIMetricsToETM@@YAXPEAU_EXTTEXTMETRIC@@AEAVRFONTOBJ@@AEAVUDCOBJ@@PEAU_IFIMETRICS@@@Z
 *     ?vIFIMetricsToTextMetricWStrict@@YAXAEAVRFONTOBJ@@AEAVUDCOBJ@@PEAUtagTEXTMETRICW@@PEAU_IFIMETRICS@@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     cjIFIMetricsToOTMW
 * Callees:
 *     <none>
 */

IFIOBJR *__fastcall IFIOBJR::IFIOBJR(
        IFIOBJR *this,
        const struct _IFIMETRICS *a2,
        struct RFONTOBJ *a3,
        struct UDCOBJ *a4)
{
  int *v6; // rcx
  int v7; // r10d
  int v8; // r11d
  int v9; // ebx
  __int16 v10; // cx
  int v11; // r9d
  int v12; // r10d
  _DWORD *v13; // rbx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  __int64 v19; // rax
  int v20; // ecx
  int v21; // ecx

  *(_QWORD *)this = a2;
  v6 = (int *)((char *)a2 + a2->dpFontSim);
  v7 = *(_DWORD *)(*(_QWORD *)a3 + 12LL) & 0x6000;
  switch ( v7 )
  {
    case 0:
      *((_BYTE *)this + 19) = a2->panose.bWeight;
      *((_WORD *)this + 10) = a2->usWinWeight;
      *((_WORD *)this + 11) = a2->fsSelection;
      *((_WORD *)this + 12) = a2->fwdAveCharWidth;
      *((_WORD *)this + 13) = a2->fwdMaxCharInc;
      *(POINTL *)((char *)this + 28) = a2->ptlCaret;
      goto LABEL_3;
    case 8192:
      if ( (a2->fsSelection & 1) == 0 )
      {
        v19 = *v6;
        goto LABEL_23;
      }
      break;
    case 16384:
      if ( (a2->fsSelection & 0x20) == 0 )
      {
        v19 = v6[1];
        goto LABEL_23;
      }
      break;
    case 24576:
      break;
    default:
      goto LABEL_3;
  }
  v19 = v6[2];
LABEL_23:
  *((_OWORD *)this + 1) = *(_OWORD *)((char *)v6 + v19);
  *((_DWORD *)this + 8) = *(int *)((char *)v6 + v19 + 16);
LABEL_3:
  v8 = *((__int16 *)this + 12);
  v9 = *((__int16 *)this + 13);
  *((_DWORD *)this + 10) = v8;
  *((_DWORD *)this + 9) = v9;
  v10 = a2->fwdMacAscender + a2->fwdMacLineGap - a2->fwdMacDescender - a2->fwdWinDescender - a2->fwdWinAscender;
  if ( v10 <= 0 )
  {
    v10 = 0;
  }
  v11 = v10;
  *((_DWORD *)this + 12) = v10;
  v12 = (__int16)(a2->fwdWinAscender + a2->fwdWinDescender - a2->fwdUnitsPerEm);
  *((_DWORD *)this + 11) = v12;
  if ( (a2->flInfo & 0x3000010) == 0 )
  {
    v20 = *(_DWORD *)(*(_QWORD *)a3 + 656LL);
    if ( v20 > 1 )
    {
      *((_DWORD *)this + 10) = v20 * v8;
      *((_DWORD *)this + 9) = v20 * v9;
    }
    v21 = *(_DWORD *)(*(_QWORD *)a3 + 660LL);
    if ( v21 > 1 )
    {
      *((_DWORD *)this + 12) = v21 * v11;
      *((_DWORD *)this + 11) = v21 * v12;
    }
  }
  if ( (a2->flInfo & 1) != 0 )
  {
    v13 = *(_DWORD **)(*(_QWORD *)a4 + 48LL);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (v13[10] & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
    {
      v15 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    }
    else
    {
      v15 = v13[541];
    }
    *((_DWORD *)this + 13) = v15;
    v16 = W32GetCurrentThreadDpiAwarenessContext();
    if ( (v13[10] & 1) != 0 && (v16 & 0xF) - 1 > 1 )
    {
      v17 = (v16 >> 8) & 0x1FF;
    }
    else
    {
      v17 = v13[540];
    }
  }
  else
  {
    *((_DWORD *)this + 13) = a2->ptlAspect.y * *(_DWORD *)(*(_QWORD *)a3 + 660LL);
    v17 = a2->ptlAspect.x * *(_DWORD *)(*(_QWORD *)a3 + 656LL);
  }
  *((_DWORD *)this + 14) = v17;
  return this;
}
