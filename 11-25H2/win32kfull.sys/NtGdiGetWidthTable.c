/*
 * XREFs of NtGdiGetWidthTable
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetWidthData@RFONTOBJ@@QEAAHPEAU_WIDTHDATA@@AEAVUDCOBJ@@@Z
 *     ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVUDCOBJ@@KPEAGK1@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiGetWidthTable(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rsi
  unsigned int WidthTable; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // r14
  __int64 SessionState; // rax
  int v16; // ecx
  int v17; // edx
  unsigned __int16 v19; // dx
  __int64 v20; // rcx
  unsigned __int16 *v21; // rdi
  _DWORD *v22; // [rsp+30h] [rbp-118h] BYREF
  int v23; // [rsp+38h] [rbp-110h] BYREF
  _DWORD v24[2]; // [rsp+40h] [rbp-108h] BYREF
  unsigned __int16 *v25; // [rsp+48h] [rbp-100h]
  __int64 v26; // [rsp+50h] [rbp-F8h]
  __int64 v27; // [rsp+58h] [rbp-F0h]
  unsigned __int16 *v28; // [rsp+60h] [rbp-E8h]
  __int64 v29; // [rsp+68h] [rbp-E0h]
  _QWORD v30[10]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v31[56]; // [rsp+C0h] [rbp-88h] BYREF
  __int128 v32; // [rsp+F8h] [rbp-50h] BYREF

  v7 = a4;
  LODWORD(v22) = a2;
  v26 = a5;
  v29 = a6;
  v27 = a7;
  WidthTable = -1;
  v24[0] = -1;
  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v30, a1);
  if ( !(_DWORD)v7 || !v30[0] )
  {
    goto LABEL_18;
  }
  v32 = 0LL;
  v23 = 0;
  v13 = 0LL;
  v25 = 0LL;
  v14 = 0LL;
  if ( (unsigned int)v7 <= 0x9C4000 )
  {
    v13 = (unsigned __int16 *)AllocFreeTmpBuffer((unsigned int)(4 * v7));
    v25 = v13;
  }
  if ( v13 )
  {
    v14 = &v13[v7];
    v28 = v14;
    GreProbeAndReadFromUntrustedVa((__int64)v14, 2 * v7, a3, 2 * v7, 2LL);
  }
  else
  {
    LODWORD(v7) = 0;
  }
  if ( (_DWORD)v7 )
  {
    SessionState = W32GetSessionState(v12, v11);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v31,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( !v31[48] )
    {
LABEL_14:
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v31);
      goto LABEL_15;
    }
    v16 = *(unsigned __int16 *)(v30[0] + 12LL);
    v24[0] = 2;
    v24[1] = v16;
    v22 = 0LL;
    RFONTOBJ::vInit((RFONTOBJ *)&v22, (struct UDCOBJ *)v30, 0, 2u, (const struct RFONTOBJ::Tag *)v24);
    if ( v22 )
    {
      v23 = v22[181];
      if ( v22[84] < 0xFFFu )
      {
        v17 = v22[76];
        if ( v17 )
        {
          v19 = 16 * v17;
          v20 = (unsigned int)v7;
          v21 = v13;
          while ( v20 )
          {
            *v21++ = v19;
            --v20;
          }
          WidthTable = 1;
        }
        else
        {
          WidthTable = RFONTOBJ::bGetWidthTable((RFONTOBJ *)&v22, (struct UDCOBJ *)v30, a2, v14, v7, v13);
          if ( WidthTable == -1 )
          {
            goto LABEL_13;
          }
        }
        if ( !(unsigned int)RFONTOBJ::bGetWidthData((RFONTOBJ *)&v22, (struct _WIDTHDATA *)&v32, (struct UDCOBJ *)v30) )
        {
          WidthTable = -1;
        }
      }
    }
LABEL_13:
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v22);
    goto LABEL_14;
  }
LABEL_15:
  if ( WidthTable != -1 )
  {
    GreProbeAndWriteToUntrustedVa(v26, 2LL * (unsigned int)v7, (__int64)v13, 2LL * (unsigned int)v7, 2LL);
    if ( a6 )
    {
      GreProbeAndWriteToUntrustedVa(a6, 16LL, (__int64)&v32, 16LL, 16LL);
    }
    GreProbeAndWriteToUntrustedVa(v27, 4LL, (__int64)&v23, 4LL, 1LL);
  }
  if ( v13 )
  {
    FreeTmpBuffer((__int64)v13);
  }
LABEL_18:
  DCOBJ::~DCOBJ((DCOBJ *)v30);
  return WidthTable;
}
