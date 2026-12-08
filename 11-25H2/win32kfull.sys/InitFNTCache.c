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
  __int64 v4; // rcx
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rsi
  BOOL v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // r12d
  __int64 v19; // rdx
  void *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rbx
  __int64 v23; // r14
  int v24; // eax
  USHORT v25; // cx
  __int64 SessionState; // rax
  __int64 *v27; // rax
  int inited; // eax
  __int64 v29; // [rsp+40h] [rbp-29h] BYREF
  __int64 v30; // [rsp+48h] [rbp-21h] BYREF
  __int64 v31; // [rsp+50h] [rbp-19h] BYREF
  __int64 v32; // [rsp+58h] [rbp-11h]
  __int64 v33; // [rsp+60h] [rbp-9h]
  struct Gre::Base::SESSION_GLOBALS *v34; // [rsp+68h] [rbp-1h]
  __int64 v35[10]; // [rsp+70h] [rbp+7h] BYREF
  USHORT AnsiCodePage; // [rsp+D0h] [rbp+67h] BYREF
  USHORT OemCodePage; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 *v38; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v39; // [rsp+E8h] [rbp+7Fh] BYREF

  LODWORD(v1) = 0;
  v31 = 0LL;
  v2 = 0;
  v30 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  LODWORD(v38) = 0;
  v39 = 0;
  AnsiCodePage = 0;
  OemCodePage = 0;
  v3 = Gre::Base::Globals(a1);
  v34 = v3;
  v5 = *(_QWORD *)(W32GetSessionState(v4) + 96) + 4872LL;
  SEMOBJ<25>::SEMOBJ<25>(v35, v5);
  *(_DWORD *)(v5 + 14720) = 0;
  if ( GetGreRegKey(
         (PHANDLE)(v5 + 14744),
         0xC0000000,
         L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize") < 0 )
  {
    goto LABEL_40;
  }
  if ( (unsigned int)bFntCacheDisabled(v7, v6) )
  {
    goto LABEL_40;
  }
  v8 = Win32AllocPoolZInit(128LL, 1128682580LL);
  *(_QWORD *)(v5 + 14728) = v8;
  if ( !v8 || *((_DWORD *)v3 + 712) && !bSetFntCacheReg(0LL, 1LL) )
  {
    goto LABEL_40;
  }
  **(_QWORD **)(v5 + 14728) = 0LL;
  *(_DWORD *)(*(_QWORD *)(v5 + 14728) + 8LL) = 0;
  *(_DWORD *)(*(_QWORD *)(v5 + 14728) + 20LL) = 0;
  RtlGetDefaultCodePage(&AnsiCodePage, &OemCodePage);
  vGetLastBootTimeStatus(v10, v9);
  v29 = 0LL;
  v11 = Win32FileInfo((__int64)L"\\SystemRoot\\system32\\win32kfull.sys", (__int64)&v29, 0LL);
  v12 = v32;
  if ( v11 )
  {
    v12 = v29;
  }
  v13 = Win32FileInfo((__int64)L"\\SystemRoot\\system32\\fontdrvhost.exe", (__int64)&v29, 0LL);
  v14 = v33;
  if ( v13 )
  {
    v14 = v29;
  }
  v15 = QueryFontReg(L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Fonts", &v31, &v38);
  v18 = (unsigned int)v38;
  if ( v15 )
  {
    v18 = (_DWORD)v38 + 40;
    QueryFontReg(
      L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Type 1 Installer\\Type 1 Fonts",
      &v30,
      &v39);
    v2 = v39;
  }
  if ( !bServicingStackModifiedFonts(v17, v16)
    && (unsigned int)bMapFileRetainHandle(v20, *(_QWORD *)(v5 + 14728) + 48LL, 0) )
  {
    **(_QWORD **)(v5 + 14728) = *(_QWORD *)(*(_QWORD *)(v5 + 14728) + 56LL);
  }
  v21 = *(__int64 **)(v5 + 14728);
  v38 = v21;
  v1 = *v21;
  if ( !*v21 )
  {
    if ( *((_DWORD *)v3 + 712) )
    {
      inited = bInitCacheTable(v18, v2, v31, v30, v12, v14, AnsiCodePage);
LABEL_37:
      if ( inited )
      {
        *(_DWORD *)(v5 + 14720) = 2;
      }
    }
LABEL_39:
    SaveDisabledKIRListToReg(0LL, v19);
    goto LABEL_40;
  }
  v22 = v31;
  v23 = v30;
  if ( !*(_DWORD *)v1 )
  {
    goto LABEL_31;
  }
  v24 = *((_DWORD *)v21 + 18);
  if ( v24 != *(_DWORD *)(v1 + 24)
    || *(_DWORD *)v1 != (unsigned int)ComputeFileviewCheckSum((_DWORD *)(v1 + 4), (unsigned int)(v24 - 4))
    || *(_QWORD *)(v1 + 48) != v14 )
  {
    goto LABEL_31;
  }
  v25 = AnsiCodePage;
  if ( *(_DWORD *)(v1 + 12) != AnsiCodePage )
  {
    goto LABEL_32;
  }
  v19 = *((unsigned int *)v38 + 3);
  if ( (v19 & 1) != 0
    || *((_DWORD *)v34 + 712)
    && ((v19 & 2) != 0 || *(_QWORD *)(v1 + 40) != v12 || v22 != *(_QWORD *)(v1 + 56) || v23 != *(_QWORD *)(v1 + 64)) )
  {
    goto LABEL_32;
  }
  LODWORD(v38) = -1;
  SessionState = W32GetSessionState(AnsiCodePage);
  bQueryFntCacheReg(*(HANDLE *)(*(_QWORD *)(SessionState + 96) + 19616LL), L"FeatureDisabledList", &v38);
  LODWORD(v1) = 0;
  if ( (_DWORD)v38 )
  {
LABEL_31:
    v25 = AnsiCodePage;
LABEL_32:
    if ( *((_DWORD *)v34 + 712) )
    {
      inited = bInitCacheTable(v18, v39, v22, v23, v12, v14, v25);
      LODWORD(v1) = 0;
      goto LABEL_37;
    }
    LODWORD(v1) = 0;
    goto LABEL_39;
  }
  *(_DWORD *)(v5 + 14720) = 1;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v27 = *(__int64 **)(v5 + 14728);
    v7 = *v27;
    if ( v22 == *(_QWORD *)(*v27 + 56) )
    {
      *(_DWORD *)(v5 + 14720) |= 4u;
    }
  }
LABEL_40:
  if ( (*(_DWORD *)(v5 + 14720) & 3) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v5 + 14728) + 24LL) = **(_QWORD **)(v5 + 14728)
                                                + ((80LL * *(unsigned int *)(**(_QWORD **)(v5 + 14728) + 16LL) + 327) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(*(_QWORD *)(v5 + 14728) + 32LL) = *(_QWORD *)(*(_QWORD *)(v5 + 14728) + 24LL)
                                                + *(unsigned int *)(**(_QWORD **)(v5 + 14728) + 36LL);
    *(_QWORD *)(*(_QWORD *)(v5 + 14728) + 40LL) = *(_QWORD *)(*(_QWORD *)(v5 + 14728) + 24LL)
                                                + *(unsigned int *)(**(_QWORD **)(v5 + 14728) + 28LL)
                                                + (unsigned __int64)*(unsigned int *)(**(_QWORD **)(v5 + 14728) + 32LL);
    *(_DWORD *)(*(_QWORD *)(v5 + 14728) + 8LL) = *(_DWORD *)(**(_QWORD **)(v5 + 14728) + 20LL);
    if ( (*(_DWORD *)(v5 + 14720) & 1) != 0 )
    {
      bSetFntCacheReg(0LL, 0LL);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v5 + 14728) + 16LL) = v1;
    }
  }
  else
  {
    vCleanUpFntCacheInternal(v7, v6);
  }
  if ( v35[0] )
  {
    GreReleaseSemaphoreCommon<25,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v35[0]);
  }
}
