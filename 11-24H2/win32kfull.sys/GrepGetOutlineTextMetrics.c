/*
 * XREFs of ?GrepGetOutlineTextMetrics@@YAKAEAVUDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetOutlineTextMetricsInternalW
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVUDCOBJ@@_N2@Z
 *     ?cjOTMAWSize@@YAIPEAU_IFIMETRICS@@PEAI@Z
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     cjIFIMetricsToOTMW
 *     memmove
 *     memset_0
 */

__int64 __fastcall GrepGetOutlineTextMetrics(struct UDCOBJ *a1, unsigned int a2, char *a3, _BYTE *a4)
{
  unsigned int v4; // edi
  size_t v5; // rsi
  unsigned int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rbx
  struct _IFIMETRICS *v13; // rcx
  unsigned int v14; // eax
  int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // edx
  int v21; // ecx
  __int64 SessionState; // rax
  __int64 v23; // rbx
  unsigned int v24; // edx
  unsigned int v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  HDEV v28; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v29[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h]
  struct _POINTL v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[96]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int Src[60]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = 0;
  v5 = a2;
  v9 = 0;
  if ( !a2 && a3 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v10 = *(_QWORD *)a1;
  v29[0] = 5;
  v29[1] = *(unsigned __int16 *)(v10 + 12);
  if ( (*(_DWORD *)(*(_QWORD *)(v10 + 976) + 152LL) & 0x10) != 0 )
  {
    v27 = 0;
    v32 = 0LL;
    v25 = 0;
    v28 = *(HDEV *)(v10 + 48);
    if ( ((_DWORD)v28[10] & 0x40) == 0 )
    {
      PDEVOBJ::bGetDeviceFonts(&v28);
    }
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v30, *(struct HLFONT__ **)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL), v28);
    if ( !v30 || UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v17, v16, v18, v19) < 0 )
    {
      if ( v31 )
      {
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v31);
      }
      return 0LL;
    }
    SessionState = W32GetSessionState(v21, v20);
    SEMOBJ<17>::SEMOBJ<17>(v33, *(_QWORD *)(SessionState + 96) + 4872LL);
    memset_0(v34, 0, sizeof(v34));
    v23 = v31;
    BuildMapperParameters((struct MAPPER::PARAMETERS *)v34, a1, (*(_DWORD *)(v31 + 28) & 2) != 0, 0);
    if ( LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)&v30, (struct MAPPER::PARAMETERS *)v34, &v27, &v32, &v25) )
    {
      v24 = v25 >> 8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL) = v25 >> 8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x10u;
    }
    SEMOBJ<17>::vUnlock(v33, v24);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v23);
  }
  v26 = 0LL;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v26, a1, 0, 2u, (const struct RFONTOBJ::Tag *)v29) )
  {
    GreAcquireSemaphore<5,RFONT *>(v26);
  }
  if ( !v26 || (v11 = *(_QWORD *)(v26 + 120)) == 0 )
  {
    EngSetLastError(6u);
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v26);
    return 0LL;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v26 + 96) + 3072LL) )
  {
    v13 = *(struct _IFIMETRICS **)(v11 + 32);
    v25 = 0;
    *(_DWORD *)a4 = cjOTMAWSize(v13, &v25);
    if ( a3 )
    {
      if ( (unsigned int)v5 <= 0xE8 )
      {
        memset_0(Src, 0, 0xE8uLL);
        if ( (unsigned int)cjIFIMetricsToOTMW(
                             a4,
                             Src,
                             (struct RFONTOBJ *)&v26,
                             a1,
                             *(struct _IFIMETRICS **)(v11 + 32),
                             0) )
        {
          memmove(a3, Src, v5);
          v4 = v5;
        }
        goto LABEL_18;
      }
      if ( (unsigned int)v5 >= v25 )
      {
        v14 = cjIFIMetricsToOTMW(
                a4,
                (unsigned int *)a3,
                (struct RFONTOBJ *)&v26,
                a1,
                *(struct _IFIMETRICS **)(v11 + 32),
                1);
        v15 = v5 - v14;
        v9 = v14;
        if ( v15 > 0 )
        {
          memset_0(&a3[v14], 0, v15);
        }
      }
    }
    else
    {
      v9 = v25;
    }
  }
  v4 = v9;
LABEL_18:
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v26);
  return v4;
}
