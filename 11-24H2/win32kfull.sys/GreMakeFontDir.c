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

__int64 __fastcall GreMakeFontDir(int a1, unsigned __int8 *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // r15
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r9
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // edx
  __int64 v18; // rdi
  struct _IFIMETRICS *v19; // rax
  struct _IFIMETRICS *v20; // rsi
  struct W32_PUSH_LOCK *v21; // rcx
  struct NETWORKED_FONT_FILE_NODE *v22; // rdx
  __int64 v24; // [rsp+48h] [rbp-79h] BYREF
  void *v25; // [rsp+50h] [rbp-71h] BYREF
  struct FONTFILEVIEW *v26; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v28[16]; // [rsp+68h] [rbp-59h] BYREF
  ULONG_PTR iFile[8]; // [rsp+78h] [rbp-49h] BYREF
  int v30; // [rsp+B8h] [rbp-9h]
  unsigned __int16 *v31; // [rsp+C8h] [rbp+7h]
  unsigned int v32; // [rsp+140h] [rbp+7Fh] BYREF

  v3 = 0;
  v27 = 0LL;
  v7 = *(_QWORD *)(W32GetSessionState(a1, (_DWORD)a2) + 96);
  v10 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
  v11 = *(_QWORD *)(v10 + 24152);
  if ( !UmfdHostLifeTimeManager::EnsureUmfdHost(v13, v12, v14, v10) )
  {
    return 0LL;
  }
  v24 = v11;
  memset_0(iFile, 0, 0x80uLL);
  v25 = 0LL;
  v32 = 0;
  v26 = (struct FONTFILEVIEW *)iFile;
  v31 = a3;
  if ( !(unsigned int)EngMapFontFileFDInternal((struct FILEVIEW *)iFile, &v25, &v32, 0) )
  {
    return 0LL;
  }
  if ( (unsigned int)UmfdInsertFontFileViewForLookup(&v26, 1LL, v15, v16) )
  {
    v18 = PDEVOBJ::LoadFontFile(
            (PDEVOBJ *)&v24,
            1u,
            (unsigned __int64 *)&v26,
            &v25,
            &v32,
            0LL,
            *(unsigned __int16 *)(v7 + 20360),
            0);
    if ( v18 )
    {
      if ( v18 != 0xFFFFFFFFLL )
      {
        v19 = PDEVOBJ::QueryFont((PDEVOBJ *)&v24, 0LL, v18, 1u, &v27);
        v20 = v19;
        if ( v19 )
        {
          v3 = GreFillFontDir(v19, a1, a2);
          if ( *(_QWORD *)(v11 + 3016) )
          {
            PDEVOBJ::Free((PDEVOBJ *)&v24, v20, v27);
          }
        }
        v3 &= -((*(unsigned int (__fastcall **)(__int64))(v11 + 3048))(v18) != 0);
      }
    }
  }
  if ( v30 )
  {
    AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)v28, v17);
    v21 = *(struct W32_PUSH_LOCK **)(v7 + 24168);
    if ( v21 )
    {
      LODWORD(v24) = v30;
      NSInstrumentation::CSortedVector<unsigned int,FONTFILEVIEW *>::Remove(v21, &v24);
      v30 = 0;
    }
    Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)v28, 0);
  }
  EngUnmapFontFileFD((ULONG_PTR)iFile);
  vUnreferenceFileviewSection((struct FILEVIEW *)iFile, v22);
  return v3;
}
