/*
 * XREFs of GrepFontSubSystemInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?bInitializeEUDC@@YAHXZ
 *     ?GetLanguageID@@YAGXZ
 *     ?UmfdSessionInitialize@@YAJXZ
 *     ?vCheckIsSetupRunning@@YAXXZ
 *     ?vGetJpn98FixPitch@@YAXXZ
 *     bInitFontTables
 *     bInitStockFontsInternal
 *     InitFNTCache
 *     InitializeDefaultFamilyFonts
 *     InitializeFontSignatures
 *     vInitFontMapperFamilyFallbackTable
 *     vInitFontSubTable
 */

__int64 __fastcall GrepFontSubSystemInitialize(int a1, int a2)
{
  __int64 v2; // rsi
  __int64 Semaphore; // rax
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // edx
  _BOOL8 v8; // rcx
  unsigned int i; // r8d
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  Gre::Base *v16; // rcx
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  int v20; // ecx
  int v21; // edx
  int v22; // ecx
  int v23; // edx
  int v24; // ecx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  Semaphore = GreCreateSemaphore();
  v4 = 0;
  *(_QWORD *)(v2 + 20336) = Semaphore;
  if ( !Semaphore )
  {
    return 0LL;
  }
  v5 = GreCreateSemaphore();
  *(_QWORD *)(v2 + 20344) = v5;
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = GreCreateSemaphore();
  *(_QWORD *)(v2 + 20352) = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  *(_WORD *)(v2 + 20360) = GetLanguageID();
  RtlGetDefaultCodePage((PUSHORT)(v2 + 18952), (PUSHORT)(v2 + 18954));
  v7 = *(unsigned __int16 *)(v2 + 18952);
  v8 = 1LL;
  *(_BYTE *)(v2 + 20376) = 0;
  *(_DWORD *)(v2 + 20380) = 1;
  for ( i = 0; i < 0x11; ++i )
  {
    if ( codepages[i] == v7 )
    {
      *(_DWORD *)(v2 + 20380) = dword_1403864B0[i];
      *(_BYTE *)(v2 + 20376) = charsets[i];
      break;
    }
  }
  if ( (_WORD)v7 == 936 || (unsigned __int16)(v7 - 949) <= 1u )
  {
    *(_DWORD *)(v2 + 18948) = 3;
  }
  if ( (_WORD)v7 != 932 && (_WORD)v7 != 949 && (_WORD)v7 != 950 )
  {
    v8 = (_WORD)v7 == 936;
  }
  *(_DWORD *)(v2 + 20364) = v8;
  InitFNTCache((Gre::Base *)v8);
  vCheckIsSetupRunning(v11, v10);
  vGetJpn98FixPitch();
  if ( (int)UmfdSessionInitialize(v13, v12) < 0
    || !(unsigned int)bInitFontTables(v15, v14)
    || !(unsigned int)bInitStockFontsInternal(v16) )
  {
    return 0LL;
  }
  vInitFontSubTable(v18, v17);
  vInitFontMapperFamilyFallbackTable(v20, v19);
  InitializeFontSignatures(v22, v21);
  InitializeDefaultFamilyFonts();
  LOBYTE(v4) = (unsigned int)bInitializeEUDC(v24, v23) != 0;
  return v4;
}
