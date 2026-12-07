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
  int v2; // r14d
  struct Gre::Base::SESSION_GLOBALS *v3; // rbx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r15
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rsi
  BOOL v18; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // r12d
  int v22; // edx
  void *v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rbx
  __int64 v26; // r14
  int v27; // eax
  USHORT v28; // cx
  __int64 SessionState; // rax
  __int64 *v30; // rax
  int inited; // eax
  _QWORD *v32; // r8
  __int64 v33; // [rsp+40h] [rbp-29h] BYREF
  __int64 v34; // [rsp+48h] [rbp-21h] BYREF
  __int64 v35; // [rsp+50h] [rbp-19h] BYREF
  __int64 v36; // [rsp+58h] [rbp-11h]
  __int64 v37; // [rsp+60h] [rbp-9h]
  struct Gre::Base::SESSION_GLOBALS *v38; // [rsp+68h] [rbp-1h]
  __int64 v39[10]; // [rsp+70h] [rbp+7h] BYREF
  USHORT AnsiCodePage; // [rsp+D0h] [rbp+67h] BYREF
  USHORT OemCodePage; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 *v42; // [rsp+E0h] [rbp+77h] BYREF
  int v43; // [rsp+E8h] [rbp+7Fh] BYREF

  LODWORD(v1) = 0;
  v35 = 0LL;
  v2 = 0;
  v34 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  LODWORD(v42) = 0;
  v43 = 0;
  AnsiCodePage = 0;
  OemCodePage = 0;
  v3 = Gre::Base::Globals(a1);
  v38 = v3;
  v6 = *(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 4872LL;
  SEMOBJ<25>::SEMOBJ<25>(v39, v6);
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
  v10 = Win32AllocPoolZInit(128LL, 1128682580LL);
  *(_QWORD *)(v6 + 14728) = v10;
  if ( !v10 || *((_DWORD *)v3 + 712) && !bSetFntCacheReg(0LL, 1LL, v11, v9) )
  {
    goto LABEL_40;
  }
  **(_QWORD **)(v6 + 14728) = 0LL;
  *(_DWORD *)(*(_QWORD *)(v6 + 14728) + 8LL) = 0;
  *(_DWORD *)(*(_QWORD *)(v6 + 14728) + 20LL) = 0;
  RtlGetDefaultCodePage(&AnsiCodePage, &OemCodePage);
  vGetLastBootTimeStatus(v13, v12);
  v33 = 0LL;
  v14 = Win32FileInfo((__int64)L"\\SystemRoot\\system32\\win32kfull.sys", (__int64)&v33, 0LL);
  v15 = v36;
  if ( v14 )
  {
    v15 = v33;
  }
  v16 = Win32FileInfo((__int64)L"\\SystemRoot\\system32\\fontdrvhost.exe", (__int64)&v33, 0LL);
  v17 = v37;
  if ( v16 )
  {
    v17 = v33;
  }
  v18 = QueryFontReg(L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Fonts", &v35, &v42);
  v21 = (int)v42;
  if ( v18 )
  {
    v21 = (_DWORD)v42 + 40;
    QueryFontReg(
      L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Type 1 Installer\\Type 1 Fonts",
      &v34,
      &v43);
    v2 = v43;
  }
  if ( !bServicingStackModifiedFonts(v20, v19)
    && (unsigned int)bMapFileRetainHandle(v23, *(_QWORD *)(v6 + 14728) + 48LL, 0) )
  {
    **(_QWORD **)(v6 + 14728) = *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 56LL);
  }
  v24 = *(__int64 **)(v6 + 14728);
  v42 = v24;
  v1 = *v24;
  if ( !*v24 )
  {
    if ( *((_DWORD *)v3 + 712) )
    {
      inited = bInitCacheTable(v21, v2, v35, v34, v15, v17, AnsiCodePage);
LABEL_37:
      if ( inited )
      {
        *(_DWORD *)(v6 + 14720) = 2;
      }
    }
LABEL_39:
    SaveDisabledKIRListToReg(0, v22);
    goto LABEL_40;
  }
  v25 = v35;
  v26 = v34;
  if ( !*(_DWORD *)v1 )
  {
    goto LABEL_31;
  }
  v27 = *((_DWORD *)v24 + 18);
  if ( v27 != *(_DWORD *)(v1 + 24)
    || *(_DWORD *)v1 != (unsigned int)ComputeFileviewCheckSum((_DWORD *)(v1 + 4), (unsigned int)(v27 - 4))
    || *(_QWORD *)(v1 + 48) != v17 )
  {
    goto LABEL_31;
  }
  v28 = AnsiCodePage;
  if ( *(_DWORD *)(v1 + 12) != AnsiCodePage )
  {
    goto LABEL_32;
  }
  v22 = *((_DWORD *)v42 + 3);
  if ( (v22 & 1) != 0
    || *((_DWORD *)v38 + 712)
    && ((v22 & 2) != 0 || *(_QWORD *)(v1 + 40) != v15 || v25 != *(_QWORD *)(v1 + 56) || v26 != *(_QWORD *)(v1 + 64)) )
  {
    goto LABEL_32;
  }
  LODWORD(v42) = -1;
  SessionState = W32GetSessionState(AnsiCodePage, v22);
  bQueryFntCacheReg(*(HANDLE *)(*(_QWORD *)(SessionState + 96) + 19616LL), L"FeatureDisabledList", &v42);
  LODWORD(v1) = 0;
  if ( (_DWORD)v42 )
  {
LABEL_31:
    v28 = AnsiCodePage;
LABEL_32:
    if ( *((_DWORD *)v38 + 712) )
    {
      inited = bInitCacheTable(v21, v43, v25, v26, v15, v17, v28);
      LODWORD(v1) = 0;
      goto LABEL_37;
    }
    LODWORD(v1) = 0;
    goto LABEL_39;
  }
  *(_DWORD *)(v6 + 14720) = 1;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v30 = *(__int64 **)(v6 + 14728);
    v8 = *v30;
    if ( v25 == *(_QWORD *)(*v30 + 56) )
    {
      *(_DWORD *)(v6 + 14720) |= 4u;
    }
  }
LABEL_40:
  if ( (*(_DWORD *)(v6 + 14720) & 3) != 0 )
  {
    v32 = *(_QWORD **)(v6 + 14728);
    v32[3] = *v32 + ((80LL * *(unsigned int *)(*v32 + 16LL) + 327) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 32LL) = *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 24LL)
                                                + *(unsigned int *)(**(_QWORD **)(v6 + 14728) + 36LL);
    *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 40LL) = *(_QWORD *)(*(_QWORD *)(v6 + 14728) + 24LL)
                                                + *(unsigned int *)(**(_QWORD **)(v6 + 14728) + 28LL)
                                                + (unsigned __int64)*(unsigned int *)(**(_QWORD **)(v6 + 14728) + 32LL);
    *(_DWORD *)(*(_QWORD *)(v6 + 14728) + 8LL) = *(_DWORD *)(**(_QWORD **)(v6 + 14728) + 20LL);
    if ( (*(_DWORD *)(v6 + 14720) & 1) != 0 )
    {
      bSetFntCacheReg(0LL, 0LL, (__int64)v32, v9);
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
  if ( v39[0] )
  {
    GreReleaseSemaphoreCommon<25,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v39[0]);
  }
}
