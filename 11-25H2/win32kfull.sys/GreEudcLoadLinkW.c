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

__int64 __fastcall GreEudcLoadLinkW(wchar_t *a1, __int64 a2, WCHAR *a3, unsigned int a4, int a5, unsigned int a6)
{
  __int64 v8; // rcx
  __int64 v10; // rsi
  WCHAR *v11; // rbx
  unsigned int appended; // edi
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // r15
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  struct PFE *v19; // rdx
  int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rcx
  wchar_t *Src; // [rsp+48h] [rbp-39h] BYREF
  struct PFF *v24; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h] BYREF
  struct W32_PUSH_LOCK *v26; // [rsp+60h] [rbp-21h] BYREF
  struct PFE *v27[2]; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v28[2]; // [rsp+78h] [rbp-9h] BYREF
  int v29; // [rsp+88h] [rbp+7h]
  _QWORD v30[3]; // [rsp+90h] [rbp+Fh] BYREF
  unsigned int v31; // [rsp+F0h] [rbp+6Fh] BYREF

  v31 = a4;
  if ( (unsigned int)UmfdHostLifeTimeManager::GetSessionTextStackStatus((__int64)a1, a2) )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)(W32GetSessionState(v8) + 96) + 4872LL;
  PushLockExclusiveObj<0,1>::PushLockExclusiveObj<0,1>((unsigned __int64 **)&v26, v10);
  GreAcquirePushLockExclusive2<16,1>(v10);
  WaitForConcurrentEUDCOperationCompletion((struct Gre::Font::GLOBALS *)v10);
  if ( a1 )
  {
    v20 = a6;
    Src = 0LL;
    if ( a6 > 1 )
    {
      v20 = 1;
    }
    appended = bAddFlEntry(a1, (__int64)a3, v20, a5, (__int64 *)&Src);
    if ( appended && Src )
    {
      vLinkEudcPFEs((__int64)Src, v21);
    }
  }
  else
  {
    MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&Src, 0x20Au);
    v11 = Src;
    *(_OWORD *)v27 = 0LL;
    appended = Src != 0LL;
    if ( Src )
    {
      appended = bAppendSysDirectory(Src, a3);
      if ( appended )
      {
        v14 = *(_QWORD *)(W32GetSessionState(v13) + 96) + 4872LL;
        SEMOBJ<17>::SEMOBJ<17>(&v25, v14);
        v15 = -1LL;
        v30[0] = *(_QWORD *)(v14 + 15544);
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( v11[v16] );
        if ( PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)v30, v11, (int)v16 + 1, 1, 0LL, 0, 0LL, 1) )
        {
          appended = 0;
        }
        else
        {
          v28[0] = v27;
          v28[1] = 0LL;
          v31 = 0;
          v24 = 0LL;
          appended = PUBLIC_PFTOBJ::bLoadAFont((PUBLIC_PFTOBJ *)v30, v11, &v31, 8u, &v24, (struct _EUDCLOAD *)v28, 0);
        }
        SEMOBJ<17>::vUnlock(&v25, v17);
        if ( appended )
        {
          if ( *(_QWORD *)(v10 + 8656) || *(_QWORD *)(v10 + 8664) )
          {
            vUnlinkAllEudcRFONTsAndPFEs(0LL, v18);
            bUnloadEudcFont((struct PFE **)(v10 + 8656));
          }
          *(_OWORD *)(v10 + 8656) = *(_OWORD *)v27;
          wcscpy_s((wchar_t *)(v10 + 8672), 0x105uLL, v11);
          v19 = v27[0];
          ++*(_DWORD *)(v10 + 9232);
          if ( !(unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v10 + 9200), v19, 1) )
          {
            v30[0] = *(_QWORD *)v27[0];
            UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
              (UmfdClientSideFileViewMapper *)v28,
              (struct PFFOBJ *)v30);
            if ( v29 == *(_DWORD *)(v28[0] + 36LL) )
            {
              bComputeQuickLookup((struct _QUICKLOOKUP *)(v10 + 9200), v27[0], 1);
            }
            UmfdClientSideFileViewMapper::~UmfdClientSideFileViewMapper((UmfdClientSideFileViewMapper *)v28);
          }
          do
          {
            ++v15;
          }
          while ( *(_WORD *)(v10 + 8672 + 2 * v15) );
          bWriteUserSystemEUDCRegistry((PVOID)(v10 + 8672), v15 + 1);
        }
      }
    }
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&Src);
  }
  GreReleasePushLockExclusive2<16,1>(v10);
  GrepReleasePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(v22, v26);
  return appended;
}
