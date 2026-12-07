/*
 * XREFs of InitFNTCache
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BJ@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BJ@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 *     ?GetGreRegKey@@YAJPEAPEAXKPEBG@Z
 *     ?vCleanUpFntCacheInternal@@YAXXZ
 *     bFntCacheDisabled
 *     bInitCacheTable
 *     bQueryFntCacheReg
 *     bServicingStackModifiedFonts
 *     bSetFntCacheReg
 *     ComputeFileviewCheckSum
 *     QueryFontReg
 *     SaveDisabledKIRListToReg
 *     vGetLastBootTimeStatus
 */

void __fastcall InitFNTCache(Gre::Base *a1)
{
  __int64 v1; // r13
  unsigned int v2; // r14d
  struct Gre::Base::SESSION_GLOBALS *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rsi
  BOOL v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // r12d
  __int64 v20; // rdx
  void *v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // r14
  int v25; // eax
  USHORT v26; // cx
  __int64 SessionState; // rax
  __int64 *v28; // rax
  int inited; // eax
  __int64 v30; // [rsp+40h] [rbp-29h] BYREF
  __int64 v31; // [rsp+48h] [rbp-21h] BYREF
  __int64 v32; // [rsp+50h] [rbp-19h] BYREF
  __int64 v33; // [rsp+58h] [rbp-11h]
  __int64 v34; // [rsp+60h] [rbp-9h]
  struct Gre::Base::SESSION_GLOBALS *v35; // [rsp+68h] [rbp-1h]
  __int64 v36[10]; // [rsp+70h] [rbp+7h] BYREF
  USHORT AnsiCodePage; // [rsp+D0h] [rbp+67h] BYREF
  USHORT OemCodePage; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 *v39; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v40; // [rsp+E8h] [rbp+7Fh] BYREF

  LODWORD(v1) = 0;
  v32 = 0LL;
  v2 = 0;
  v31 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  LODWORD(v39) = 0;
  v40 = 0;
  AnsiCodePage = 0;
  OemCodePage = 0;
  v3 = Gre::Base::Globals(a1);
  v35 = v3;
  v6 = *(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 4872LL;
  SEMOBJ<25>::SEMOBJ<25>(v36, v6);
  *(_DWORD *)(v6 + 14720) = 0;
  if ( GetGreRegKey(
         (PHANDLE)(v6 + 14744),
         0xC0000000,
         L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize") < 0 )
  {
    goto LABEL_40;
  }
  if ( (unsigned int)bFntCacheDisabled(v8, v7) )
  {
    goto LABEL_40;
  }
  v9 = Win32AllocPoolZInit(128LL, 1128682580LL);
  *(_QWORD *)(v6 + 14728) = v9;
  if ( !v9 || *((_DWORD *)v3 + 712) && !bSetFntCacheReg(0LL, 1LL) )
  {
    goto LABEL_40;
  }
  **(_QWORD **)(v6 + 14728) = 0LL;
  *(_DWORD *)(*(_QWORD *)(v6 + 14728) + 8LL) = 0;
  *(_DWORD *)(*(_QWORD *)(v6 + 14728) + 20LL) = 0;
  RtlGetDefaultCodePage(&AnsiCodePage, &OemCodePage);
  vGetLastBootTimeStatus(v11, v10);
  v30 = 0LL;
  v12 = Win32FileInfo((__int64)L"\\SystemRoot\\system32\\win32kfull.sys", (__int64)&v30, 0LL);
  v13 = v33;
  if ( v12 )
  {
    v13 = v30;
  }
  v14 = Win32FileInfo((__int64)L"\\SystemRoot\\system32\\fontdrvhost.exe", (__int64)&v30, 0LL);
  v15 = v34;
  if ( v14 )
  {
    v15 = v30;
  }
  v16 = QueryFontReg(L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Fonts", &v32, &v39);
  v19 = (unsigned int)v39;
  if ( v16 )
  {
    v19 = (_DWORD)v39 + 40;
    QueryFontReg(
      L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Type 1 Installer\\Type 1 Fonts",
      &v31,
      &v40);
    v2 = v40;
  }
  if ( !bServicingStackModifiedFonts(v18, v17)
    && (unsigned int)bMapFileRetainHandle(v21, *(_QWORD *)(v6 + 14728) + 48LL, 0) )
  {
    **(_QWORD **)(v6 + 14728) = *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 56LL);
  }
  v22 = *(__int64 **)(v6 + 14728);
  v39 = v22;
  v1 = *v22;
  if ( !*v22 )
  {
    if ( *((_DWORD *)v3 + 712) )
    {
      inited = bInitCacheTable(v19, v2, v32, v31, v13, v15, AnsiCodePage);
LABEL_37:
      if ( inited )
      {
        *(_DWORD *)(v6 + 14720) = 2;
      }
    }
LABEL_39:
    SaveDisabledKIRListToReg(0LL, v20);
    goto LABEL_40;
  }
  v23 = v32;
  v24 = v31;
  if ( !*(_DWORD *)v1 )
  {
    goto LABEL_31;
  }
  v25 = *((_DWORD *)v22 + 18);
  if ( v25 != *(_DWORD *)(v1 + 24)
    || *(_DWORD *)v1 != (unsigned int)ComputeFileviewCheckSum((_DWORD *)(v1 + 4), (unsigned int)(v25 - 4))
    || *(_QWORD *)(v1 + 48) != v15 )
  {
    goto LABEL_31;
  }
  v26 = AnsiCodePage;
  if ( *(_DWORD *)(v1 + 12) != AnsiCodePage )
  {
    goto LABEL_32;
  }
  v20 = *((unsigned int *)v39 + 3);
  if ( (v20 & 1) != 0
    || *((_DWORD *)v35 + 712)
    && ((v20 & 2) != 0 || *(_QWORD *)(v1 + 40) != v13 || v23 != *(_QWORD *)(v1 + 56) || v24 != *(_QWORD *)(v1 + 64)) )
  {
    goto LABEL_32;
  }
  LODWORD(v39) = -1;
  SessionState = W32GetSessionState(AnsiCodePage, v20);
  bQueryFntCacheReg(*(HANDLE *)(*(_QWORD *)(SessionState + 96) + 19616LL), L"FeatureDisabledList", &v39);
  LODWORD(v1) = 0;
  if ( (_DWORD)v39 )
  {
LABEL_31:
    v26 = AnsiCodePage;
LABEL_32:
    if ( *((_DWORD *)v35 + 712) )
    {
      inited = bInitCacheTable(v19, v40, v23, v24, v13, v15, v26);
      LODWORD(v1) = 0;
      goto LABEL_37;
    }
    LODWORD(v1) = 0;
    goto LABEL_39;
  }
  *(_DWORD *)(v6 + 14720) = 1;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v28 = *(__int64 **)(v6 + 14728);
    v8 = *v28;
    if ( v23 == *(_QWORD *)(*v28 + 56) )
    {
      *(_DWORD *)(v6 + 14720) |= 4u;
    }
  }
LABEL_40:
  if ( (*(_DWORD *)(v6 + 14720) & 3) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 24LL) = **(_QWORD **)(v6 + 14728)
                                                + ((80LL * *(unsigned int *)(**(_QWORD **)(v6 + 14728) + 16LL) + 327) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 32LL) = *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 24LL)
                                                + *(unsigned int *)(**(_QWORD **)(v6 + 14728) + 36LL);
    *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 40LL) = *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 24LL)
                                                + *(unsigned int *)(**(_QWORD **)(v6 + 14728) + 28LL)
                                                + (unsigned __int64)*(unsigned int *)(**(_QWORD **)(v6 + 14728) + 32LL);
    *(_DWORD *)(*(_QWORD *)(v6 + 14728) + 8LL) = *(_DWORD *)(**(_QWORD **)(v6 + 14728) + 20LL);
    if ( (*(_DWORD *)(v6 + 14720) & 1) != 0 )
    {
      bSetFntCacheReg(0LL, 0LL);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v6 + 14728) + 16LL) = v1;
    }
  }
  else
  {
    vCleanUpFntCacheInternal(v8, v7);
  }
  if ( v36[0] )
  {
    GreReleaseSemaphoreCommon<25,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v36[0]);
  }
}
