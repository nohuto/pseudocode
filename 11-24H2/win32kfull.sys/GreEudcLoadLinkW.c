/*
 * XREFs of GreEudcLoadLinkW
 * Callers:
 *     NtGdiEudcLoadUnloadLink
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GrepReleasePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$PushLockExclusiveObj@$0A@$00@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??0UmfdClientSideFileViewMapper@@QEAA@AEAVPFFOBJ@@@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ??1UmfdClientSideFileViewMapper@@QEAA@XZ
 *     ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bLoadAFont@PUBLIC_PFTOBJ@@QEAAHPEBGPEAKKPEAPEAVPFF@@PEAU_EUDCLOAD@@H@Z
 *     ?GetSessionTextStackStatus@UmfdHostLifeTimeManager@@SAJXZ
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?WaitForConcurrentEUDCOperationCompletion@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     bAddFlEntry
 *     bUnloadEudcFont
 *     bWriteUserSystemEUDCRegistry
 *     vLinkEudcPFEs
 *     vUnlinkAllEudcRFONTsAndPFEs
 */

__int64 __fastcall GreEudcLoadLinkW(wchar_t *a1, int a2, WCHAR *a3, unsigned int a4, int a5, unsigned int a6)
{
  int v8; // edx
  int v9; // ecx
  __int64 v11; // rsi
  WCHAR *v12; // rbx
  __int64 v13; // rdi
  int v14; // edx
  int v15; // ecx
  __int64 v16; // rdi
  __int64 v17; // r15
  __int64 v18; // r8
  int v19; // edx
  int v20; // edx
  struct PFE *v21; // rdx
  unsigned int v22; // r8d
  int v23; // edx
  __int64 v24; // rcx
  wchar_t *Src; // [rsp+48h] [rbp-39h] BYREF
  struct PFF *v26; // [rsp+50h] [rbp-31h] BYREF
  __int64 v27; // [rsp+58h] [rbp-29h] BYREF
  struct W32_PUSH_LOCK *v28; // [rsp+60h] [rbp-21h] BYREF
  struct PFE *v29[2]; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v30[2]; // [rsp+78h] [rbp-9h] BYREF
  int v31; // [rsp+88h] [rbp+7h]
  _QWORD v32[3]; // [rsp+90h] [rbp+Fh] BYREF
  unsigned int v33; // [rsp+F0h] [rbp+6Fh] BYREF

  v33 = a4;
  if ( (unsigned int)UmfdHostLifeTimeManager::GetSessionTextStackStatus((int)a1, a2) )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96) + 4872LL;
  PushLockExclusiveObj<0,1>::PushLockExclusiveObj<0,1>((unsigned __int64 **)&v28, v11);
  GreAcquirePushLockExclusive2<16,1>(v11);
  WaitForConcurrentEUDCOperationCompletion((struct Gre::Font::GLOBALS *)v11);
  if ( a1 )
  {
    v22 = a6;
    Src = 0LL;
    if ( a6 > 1 )
    {
      v22 = 1;
    }
    LODWORD(v13) = bAddFlEntry(a1, (__int64)a3, v22, a5, (__int64 *)&Src);
    if ( (_DWORD)v13 && Src )
    {
      vLinkEudcPFEs((__int64)Src, v23);
    }
  }
  else
  {
    MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&Src, 0x20Au);
    v12 = Src;
    *(_OWORD *)v29 = 0LL;
    v13 = Src != 0LL;
    if ( Src )
    {
      LODWORD(v13) = bAppendSysDirectory(Src, a3);
      if ( (_DWORD)v13 )
      {
        v16 = *(_QWORD *)(W32GetSessionState(v15, v14) + 96) + 4872LL;
        SEMOBJ<17>::SEMOBJ<17>(&v27, v16);
        v17 = -1LL;
        v32[0] = *(_QWORD *)(v16 + 15544);
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( v12[v18] );
        if ( PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)v32, v12, (int)v18 + 1, 1, 0LL, 0, 0LL, 1) )
        {
          LODWORD(v13) = 0;
        }
        else
        {
          v30[0] = v29;
          v30[1] = 0LL;
          v33 = 0;
          v26 = 0LL;
          LODWORD(v13) = PUBLIC_PFTOBJ::bLoadAFont(
                           (PUBLIC_PFTOBJ *)v32,
                           v12,
                           &v33,
                           8u,
                           &v26,
                           (struct _EUDCLOAD *)v30,
                           0);
        }
        SEMOBJ<17>::vUnlock(&v27, v19);
        if ( (_DWORD)v13 )
        {
          if ( *(_QWORD *)(v11 + 8656) || *(_QWORD *)(v11 + 8664) )
          {
            vUnlinkAllEudcRFONTsAndPFEs(0, v20);
            bUnloadEudcFont((_LIST_ENTRY *)(v11 + 8656));
          }
          *(_OWORD *)(v11 + 8656) = *(_OWORD *)v29;
          wcscpy_s((wchar_t *)(v11 + 8672), 0x105uLL, v12);
          v21 = v29[0];
          ++*(_DWORD *)(v11 + 9232);
          if ( !(unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v11 + 9200), v21, 1) )
          {
            v32[0] = *(_QWORD *)v29[0];
            UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
              (UmfdClientSideFileViewMapper *)v30,
              (struct PFFOBJ *)v32);
            if ( v31 == *(_DWORD *)(v30[0] + 36LL) )
            {
              bComputeQuickLookup((struct _QUICKLOOKUP *)(v11 + 9200), v29[0], 1);
            }
            UmfdClientSideFileViewMapper::~UmfdClientSideFileViewMapper((UmfdClientSideFileViewMapper *)v30);
          }
          do
          {
            ++v17;
          }
          while ( *(_WORD *)(v11 + 8672 + 2 * v17) );
          bWriteUserSystemEUDCRegistry((PVOID)(v11 + 8672), v17 + 1);
        }
      }
    }
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&Src);
  }
  GreReleasePushLockExclusive2<16,1>(v11);
  GrepReleasePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v24, v28);
  return (unsigned int)v13;
}
