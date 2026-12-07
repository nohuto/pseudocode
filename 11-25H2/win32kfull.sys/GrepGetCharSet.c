/*
 * XREFs of ?GrepGetCharSet@@YAKAEAVUDCOBJ@@@Z
 * Callers:
 *     ?GrepGetTextCharsetInfo@@YAHAEAVUDCOBJ@@PEAUtagFONTSIGNATURE@@KW4EntryPoint@RFONTOBJ@@@Z
 *     GreGetCharSet
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BB@@@YAXXZ
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVUDCOBJ@@_N2@Z
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GrepGetCharSet(struct UDCOBJ *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  HDEV HDEV; // r14
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD *v10; // rbx
  bool v11; // zf
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // esi
  int v17; // esi
  int v18; // esi
  __int64 v19; // rcx
  unsigned int v20; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v21; // [rsp+3Ch] [rbp-55h] BYREF
  _DWORD *v22; // [rsp+40h] [rbp-51h] BYREF
  _DWORD *v23; // [rsp+48h] [rbp-49h]
  HDEV v24; // [rsp+50h] [rbp-41h] BYREF
  struct _POINTL v25; // [rsp+58h] [rbp-39h] BYREF
  __int64 v26; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v27[96]; // [rsp+68h] [rbp-29h] BYREF

  v21 = 0;
  v25 = 0LL;
  v20 = 0;
  v2 = *(_QWORD *)a1;
  v3 = *(unsigned int *)(*(_QWORD *)(v2 + 976) + 152LL);
  if ( (v3 & 0x10) == 0 )
  {
    return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL);
  }
  v24 = *(HDEV *)(v2 + 48);
  if ( ((_DWORD)v24[10] & 0x40) == 0 )
  {
    PDEVOBJ::bGetDeviceFonts(&v24);
  }
  LOBYTE(v3) = 10;
  HDEV = v24;
  v6 = HmgShareLock(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL), v3);
  v8 = v6 + 24;
  v9 = -v6;
  v10 = (_DWORD *)(v8 & -(__int64)(v9 != 0));
  v22 = v10;
  if ( v10 )
  {
    v11 = (*(_BYTE *)((v8 & -(__int64)(v9 != 0)) + 4) & 1) == 0;
    v12 = (__int64)(v10 - 6);
    v23 = v10 - 6;
    if ( !v11 )
    {
      v16 = *v10;
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)(v10 - 6));
      v12 = 0LL;
      v23 = 0LL;
      if ( HDEV || (HDEV = (HDEV)UserGetHDEV()) != 0LL )
      {
        v17 = v16 - 4;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            if ( v18 != 1 )
            {
LABEL_23:
              v8 = v12 + 24;
              v10 = (_DWORD *)((v12 + 24) & -(__int64)(v12 != 0));
              v22 = v10;
              goto LABEL_7;
            }
            v19 = *((_QWORD *)HDEV + 181);
          }
          else
          {
            v19 = *((_QWORD *)HDEV + 180);
          }
        }
        else
        {
          v19 = *((_QWORD *)HDEV + 179);
        }
        if ( v19 )
        {
          LOBYTE(v7) = 10;
          v12 = HmgShareLock(v19, v7);
          v23 = (_DWORD *)v12;
        }
        goto LABEL_23;
      }
    }
  }
  else
  {
    v12 = 0LL;
    v23 = 0LL;
  }
LABEL_7:
  if ( v10 && UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v8, v7) >= 0 )
  {
    v26 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v14, v13) + 96) + 20344LL);
    GreAcquireSemaphoreInternal(v26);
    GrepAcquireLockValidate<17>();
    memset_0(v27, 0, sizeof(v27));
    BuildMapperParameters((struct MAPPER::PARAMETERS *)v27, a1, (*(_DWORD *)(v12 + 28) & 2) != 0, 0);
    if ( LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)&v22, (struct MAPPER::PARAMETERS *)v27, &v21, &v25, &v20) )
    {
      v15 = v20 >> 8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL) = v15;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x10u;
    }
    SEMOBJ<17>::vUnlock(&v26, v15);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v12);
    return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL);
  }
  if ( v12 )
  {
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v12);
  }
  return 0x10000LL;
}
