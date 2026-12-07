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

char __fastcall FinishStockFontInit(__int64 c, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // edi
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __m128i v12; // xmm2
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  INT v15; // eax
  __int64 FontIndirectW; // rax
  __int64 v17; // rdx
  const unsigned __int16 *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v23; // [rsp+28h] [rbp-19h] BYREF
  __int64 v24; // [rsp+30h] [rbp-11h]
  INT a[4]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v26; // [rsp+48h] [rbp+7h]
  __int128 v27; // [rsp+58h] [rbp+17h]
  __int128 v28; // [rsp+68h] [rbp+27h]
  __int128 v29; // [rsp+78h] [rbp+37h]
  __int64 v30; // [rsp+88h] [rbp+47h]
  int v31; // [rsp+90h] [rbp+4Fh]
  __int16 v32; // [rsp+94h] [rbp+53h]

  v2 = c;
  v3 = *(_QWORD *)(W32GetSessionState(c, a2) + 96);
  if ( *(_BYTE *)(v3 + 24290)
    || UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost((__int64)v4, v3)
    || (LOBYTE(v20) = UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread((__int64)v4, v21), (_BYTE)v20) )
  {
    v5 = Gre::Base::Globals(v4);
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v23, *(struct HLFONT__ **)(*((_QWORD *)v5 + 376) + 136LL), 0LL);
    v7 = v23;
    v8 = 1;
    v9 = v23 != 0;
    if ( v23 )
    {
      *(_DWORD *)(v23 + 252) = -((*(_DWORD *)(v23 + 252) * v2 + 36) / 0x48);
      v10 = *(_OWORD *)(v7 + 268);
      v11 = *(_OWORD *)(v7 + 284);
      v31 = *(_DWORD *)(v7 + 340);
      v12 = *(__m128i *)(v7 + 252);
      v26 = v10;
      v13 = *(_OWORD *)(v7 + 300);
      v27 = v11;
      v14 = *(_OWORD *)(v7 + 316);
      v28 = v13;
      v30 = *(_QWORD *)(v7 + 332);
      *(__m128i *)a = v12;
      v29 = v14;
      a[0] = EngMulDiv(_mm_cvtsi128_si32(v12), 96, v2);
      v15 = EngMulDiv(a[1], 96, v2);
      v32 = 1;
      a[1] = v15;
      FontIndirectW = GreCreateFontIndirectW((__int128 *)a);
      v9 = *((_QWORD *)v5 + 377);
      *(_QWORD *)(v9 + 136) = FontIndirectW;
    }
    if ( v2 > 0x6C )
    {
      FinishStockFontInitInternal(
        L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize\\LargeFont",
        0);
    }
    else
    {
      if ( (*(_DWORD *)(*(_QWORD *)(W32GetSessionState(v9, v6) + 96) + 19592LL) & 2) != 0 )
      {
        FinishStockFontInitInternal(
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize\\LargeFont",
          0);
      }
      v8 = 0;
    }
    FinishStockFontInitInternal(
      L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize\\SmallFont",
      v8);
    vInitEmergencyStockFont(v18, v17);
    v19 = *((_QWORD *)v5 + 376);
    if ( !*(_QWORD *)(v19 + 128) )
    {
      bSetStockFont(*(Gre::Base **)(v19 + 104), 16, 0);
    }
    v20 = *((_QWORD *)v5 + 376);
    *((_QWORD *)v5 + 55) = *(_QWORD *)(v20 + 104);
    if ( v24 )
    {
      LOBYTE(v20) = DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v24);
    }
  }
  return v20;
}
