/*
 * XREFs of FinishStockFontInit
 * Callers:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 *     FinishStockFontReinit
 * Callees:
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ?bSetStockFont@@YAHPEAXHH@Z
 *     ?FinishStockFontInitInternal@@YAXPEBGH@Z
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?vInitEmergencyStockFont@@YAXPEBG@Z
 *     GreCreateFontIndirectW
 */

char __fastcall FinishStockFontInit(unsigned int c, int a2)
{
  Gre::Base *v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rbx
  int v5; // edx
  __int64 v6; // r8
  int v7; // edi
  __int64 v8; // rcx
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __m128i v11; // xmm2
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  INT v14; // eax
  __int64 FontIndirectW; // rax
  int v16; // edx
  const unsigned __int16 *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v21; // [rsp+28h] [rbp-19h] BYREF
  __int64 v22; // [rsp+30h] [rbp-11h]
  INT a[4]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v24; // [rsp+48h] [rbp+7h]
  __int128 v25; // [rsp+58h] [rbp+17h]
  __int128 v26; // [rsp+68h] [rbp+27h]
  __int128 v27; // [rsp+78h] [rbp+37h]
  __int64 v28; // [rsp+88h] [rbp+47h]
  int v29; // [rsp+90h] [rbp+4Fh]
  __int16 v30; // [rsp+94h] [rbp+53h]

  if ( *(_BYTE *)(*(_QWORD *)(W32GetSessionState(c, a2) + 96) + 24290LL)
    || UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost()
    || (LOBYTE(v19) = UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread(), (_BYTE)v19) )
  {
    v4 = Gre::Base::Globals(v3);
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v21, *(struct HLFONT__ **)(*((_QWORD *)v4 + 376) + 136LL), 0LL);
    v6 = v21;
    v7 = 1;
    LODWORD(v8) = v21 != 0;
    if ( v21 )
    {
      *(_DWORD *)(v21 + 252) = -((*(_DWORD *)(v21 + 252) * c + 36) / 0x48);
      v9 = *(_OWORD *)(v6 + 268);
      v10 = *(_OWORD *)(v6 + 284);
      v29 = *(_DWORD *)(v6 + 340);
      v11 = *(__m128i *)(v6 + 252);
      v24 = v9;
      v12 = *(_OWORD *)(v6 + 300);
      v25 = v10;
      v13 = *(_OWORD *)(v6 + 316);
      v26 = v12;
      v28 = *(_QWORD *)(v6 + 332);
      *(__m128i *)a = v11;
      v27 = v13;
      a[0] = EngMulDiv(_mm_cvtsi128_si32(v11), 96, c);
      v14 = EngMulDiv(a[1], 96, c);
      v30 = 1;
      a[1] = v14;
      FontIndirectW = GreCreateFontIndirectW((__int128 *)a);
      v8 = *((_QWORD *)v4 + 377);
      *(_QWORD *)(v8 + 136) = FontIndirectW;
    }
    if ( c > 0x6C )
    {
      FinishStockFontInitInternal(
        L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize\\LargeFont",
        0);
    }
    else
    {
      if ( (*(_DWORD *)(*(_QWORD *)(W32GetSessionState(v8, v5) + 96) + 19592LL) & 2) != 0 )
      {
        FinishStockFontInitInternal(
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize\\LargeFont",
          0);
      }
      v7 = 0;
    }
    FinishStockFontInitInternal(
      L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize\\SmallFont",
      v7);
    vInitEmergencyStockFont(v17, v16);
    v18 = *((_QWORD *)v4 + 376);
    if ( !*(_QWORD *)(v18 + 128) )
    {
      bSetStockFont(*(Gre::Base **)(v18 + 104), 16, 0);
    }
    v19 = *((_QWORD *)v4 + 376);
    *((_QWORD *)v4 + 55) = *(_QWORD *)(v19 + 104);
    if ( v22 )
    {
      LOBYTE(v19) = DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v22);
    }
  }
  return v19;
}
