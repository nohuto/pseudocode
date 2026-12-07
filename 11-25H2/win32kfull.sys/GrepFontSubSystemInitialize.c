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

__int64 __fastcall GrepFontSubSystemInitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 Semaphore; // rax
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // edx
  _BOOL8 v8; // rcx
  unsigned int i; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  Gre::Base *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx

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
      *(_DWORD *)(v2 + 20380) = dword_1403874A0[i];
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
