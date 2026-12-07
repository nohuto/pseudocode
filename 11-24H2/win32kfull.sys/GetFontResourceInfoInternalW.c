/*
 * XREFs of ?GetFontResourceInfoInternalW@@YAHPEBGKKIPEA_KPEAXK@Z
 * Callers:
 *     NtGdiGetFontResourceInfoInternalW
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?QueryFontFile@PDEVOBJ@@QEAAJ_KKKPEAK@Z
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     vIFIMetricsToLogFontW
 */

__int64 __fastcall GetFontResourceInfoInternalW(
        const unsigned __int16 *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned __int64 *a5,
        unsigned int *a6,
        unsigned int a7)
{
  unsigned __int64 v7; // rdi
  unsigned __int64 v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // rdx
  struct PFF *v14; // rsi
  unsigned __int64 v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // rdx
  unsigned int FontFile; // eax
  _QWORD v20[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v21[2]; // [rsp+50h] [rbp-28h] BYREF

  v7 = a4;
  v11 = 0LL;
  v12 = *(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(v21, v12 + 4872);
  v20[0] = *(_QWORD *)(v12 + 20408);
  if ( !v20[0] || (v14 = PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)v20, a1, a2, a3, 0LL, 0, 0LL, 0)) == 0LL )
  {
    v20[0] = *(_QWORD *)(v12 + 20416);
    v14 = PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)v20, a1, a2, a3, 0LL, 0, 0LL, 0);
    if ( !v14 )
    {
      if ( a7 != 5 )
      {
        goto LABEL_39;
      }
      if ( !(_DWORD)v7 )
      {
        goto LABEL_37;
      }
      if ( a6 && (unsigned int)v7 >= 4 )
      {
        *a6 = 1;
        goto LABEL_37;
      }
      goto LABEL_39;
    }
  }
  switch ( a7 )
  {
    case 0u:
      if ( (_DWORD)v7 )
      {
        if ( (unsigned int)v7 < 4 )
        {
          break;
        }
        *a6 = *((_DWORD *)v14 + 54);
      }
      goto LABEL_37;
    case 1u:
      v17 = *((_QWORD *)v14 + 11);
      v20[0] = *((_QWORD *)v14 + 12);
      FontFile = PDEVOBJ::QueryFontFile((PDEVOBJ *)v20, v17, 1u, 0, 0LL);
      if ( FontFile == -1 )
      {
        break;
      }
      if ( (_DWORD)v7 )
      {
        if ( FontFile > (unsigned int)v7 )
        {
          break;
        }
        FontFile = PDEVOBJ::QueryFontFile((PDEVOBJ *)v20, *((_QWORD *)v14 + 11), 1u, v7, a6);
        if ( FontFile == -1 )
        {
          break;
        }
      }
      v15 = FontFile;
LABEL_23:
      *a5 = v15;
LABEL_38:
      LODWORD(v11) = 1;
      break;
    case 2u:
      v13 = *((unsigned int *)v14 + 54);
      v15 = 92 * v13;
      if ( (_DWORD)v7 )
      {
        if ( v7 < v15 )
        {
          break;
        }
        v16 = 0;
        if ( (_DWORD)v13 )
        {
          do
          {
            vIFIMetricsToLogFontW((__int64)a6 + v11, *(_QWORD *)(*((_QWORD *)v14 + v16 + 28) + 32LL));
            v11 += 92LL;
            ++v16;
          }
          while ( v16 < *((_DWORD *)v14 + 54) );
        }
        v15 = v11;
      }
      goto LABEL_23;
    case 3u:
      if ( !(_DWORD)v7 )
      {
        goto LABEL_37;
      }
      if ( a6 && (unsigned int)v7 >= 4 )
      {
        *a6 = (unsigned __int8)UmfdIsUmfdTrueTypePff(v14, v13);
        goto LABEL_37;
      }
      break;
    case 5u:
      if ( !(_DWORD)v7 )
      {
        goto LABEL_37;
      }
      if ( a6 && (unsigned int)v7 >= 4 )
      {
        *a6 = 0;
LABEL_37:
        *a5 = 4LL;
        goto LABEL_38;
      }
      break;
    default:
      EngSetLastError(0x57u);
      break;
  }
LABEL_39:
  SEMOBJ<17>::vUnlock(v21, v13);
  return (unsigned int)v11;
}
