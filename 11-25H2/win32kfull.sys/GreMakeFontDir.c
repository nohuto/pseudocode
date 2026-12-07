/*
 * XREFs of ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 * Callers:
 *     NtGdiMakeFontDir
 * Callees:
 *     ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?Free@PDEVOBJ@@QEAAXPEAX_K@Z
 *     ?GreFillFontDir@@YAKQEAU_IFIMETRICS@@KPEAE@Z
 *     ?LoadFontFile@PDEVOBJ@@QEAA_KKPEA_KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KK@Z
 *     ?QueryFont@PDEVOBJ@@QEAAPEAU_IFIMETRICS@@PEAUDHPDEV__@@_KKPEA_K@Z
 *     ?Remove@?$CSortedVector@IPEAUFONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBI@Z
 *     ?UmfdInsertFontFileViewForLookup@@YAHPEAPEAUFONTFILEVIEW@@I@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 *     _guard_dispatch_icall
 *     EngMapFontFileFDInternal
 *     EngUnmapFontFileFD
 *     memset_0
 */

__int64 __fastcall GreMakeFontDir(__int64 a1, unsigned __int8 *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  int v6; // r13d
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdi
  struct _IFIMETRICS *v15; // rax
  struct _IFIMETRICS *v16; // rsi
  struct W32_PUSH_LOCK *v17; // rcx
  struct NETWORKED_FONT_FILE_NODE *v18; // rdx
  __int64 v20; // [rsp+48h] [rbp-79h] BYREF
  void *v21; // [rsp+50h] [rbp-71h] BYREF
  struct FONTFILEVIEW *v22; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v24[16]; // [rsp+68h] [rbp-59h] BYREF
  ULONG_PTR iFile[8]; // [rsp+78h] [rbp-49h] BYREF
  int v26; // [rsp+B8h] [rbp-9h]
  unsigned __int16 *v27; // [rsp+C8h] [rbp+7h]
  unsigned int v28; // [rsp+140h] [rbp+7Fh] BYREF

  v3 = 0;
  v23 = 0LL;
  v6 = a1;
  v7 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v10 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v9, v8) + 96) + 24152LL);
  if ( !UmfdHostLifeTimeManager::EnsureUmfdHost(v12, v11) )
  {
    return 0LL;
  }
  v20 = v10;
  memset_0(iFile, 0, 0x80uLL);
  v21 = 0LL;
  v28 = 0;
  v22 = (struct FONTFILEVIEW *)iFile;
  v27 = a3;
  if ( !(unsigned int)EngMapFontFileFDInternal((struct FILEVIEW *)iFile, &v21, &v28, 0) )
  {
    return 0LL;
  }
  if ( (unsigned int)UmfdInsertFontFileViewForLookup(&v22, 1LL) )
  {
    v14 = PDEVOBJ::LoadFontFile(
            (PDEVOBJ *)&v20,
            1u,
            (unsigned __int64 *)&v22,
            &v21,
            &v28,
            0LL,
            *(unsigned __int16 *)(v7 + 20360),
            0);
    if ( v14 )
    {
      if ( v14 != 0xFFFFFFFFLL )
      {
        v15 = PDEVOBJ::QueryFont((PDEVOBJ *)&v20, 0LL, v14, 1u, &v23);
        v16 = v15;
        if ( v15 )
        {
          v3 = GreFillFontDir(v15, v6, a2);
          if ( *(_QWORD *)(v10 + 3016) )
          {
            PDEVOBJ::Free((PDEVOBJ *)&v20, v16, v23);
          }
        }
        v3 &= -((*(unsigned int (__fastcall **)(__int64))(v10 + 3048))(v14) != 0);
      }
    }
  }
  if ( v26 )
  {
    AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)v24, v13);
    v17 = *(struct W32_PUSH_LOCK **)(v7 + 24168);
    if ( v17 )
    {
      LODWORD(v20) = v26;
      NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Remove(v17, &v20);
      v26 = 0;
    }
    Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)v24, 0);
  }
  EngUnmapFontFileFD((ULONG_PTR)iFile);
  vUnreferenceFileviewSection((struct FILEVIEW *)iFile, v18);
  return v3;
}
