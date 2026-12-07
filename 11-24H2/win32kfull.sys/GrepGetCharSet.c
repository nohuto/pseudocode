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
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  _DWORD *v12; // rbx
  bool v13; // zf
  __int64 v14; // rdi
  int v15; // edx
  int v16; // ecx
  unsigned int v17; // edx
  int v18; // esi
  int v19; // esi
  int v20; // esi
  __int64 v21; // rcx
  unsigned int v22; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-55h] BYREF
  _DWORD *v24; // [rsp+40h] [rbp-51h] BYREF
  _DWORD *v25; // [rsp+48h] [rbp-49h]
  HDEV v26; // [rsp+50h] [rbp-41h] BYREF
  struct _POINTL v27; // [rsp+58h] [rbp-39h] BYREF
  __int64 v28; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v29[96]; // [rsp+68h] [rbp-29h] BYREF

  v23 = 0;
  v27 = 0LL;
  v22 = 0;
  v2 = *(_QWORD *)a1;
  v3 = *(unsigned int *)(*(_QWORD *)(v2 + 976) + 152LL);
  if ( (v3 & 0x10) == 0 )
  {
    return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL);
  }
  v26 = *(HDEV *)(v2 + 48);
  if ( ((_DWORD)v26[10] & 0x40) == 0 )
  {
    PDEVOBJ::bGetDeviceFonts(&v26);
  }
  LOBYTE(v3) = 10;
  HDEV = v26;
  v6 = HmgShareLock(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL), v3);
  v10 = v6 + 24;
  v11 = -v6;
  v12 = (_DWORD *)(v10 & -(__int64)(v11 != 0));
  v24 = v12;
  if ( v12 )
  {
    v13 = (*(_BYTE *)((v10 & -(__int64)(v11 != 0)) + 4) & 1) == 0;
    v14 = (__int64)(v12 - 6);
    v25 = v12 - 6;
    if ( !v13 )
    {
      v18 = *v12;
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)(v12 - 6));
      v14 = 0LL;
      v25 = 0LL;
      if ( HDEV || (HDEV = (HDEV)UserGetHDEV()) != 0LL )
      {
        v19 = v18 - 4;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 != 1 )
            {
LABEL_23:
              v10 = v14 + 24;
              v12 = (_DWORD *)((v14 + 24) & -(__int64)(v14 != 0));
              v24 = v12;
              goto LABEL_7;
            }
            v21 = *((_QWORD *)HDEV + 181);
          }
          else
          {
            v21 = *((_QWORD *)HDEV + 180);
          }
        }
        else
        {
          v21 = *((_QWORD *)HDEV + 179);
        }
        if ( v21 )
        {
          LOBYTE(v7) = 10;
          v14 = HmgShareLock(v21, v7);
          v25 = (_DWORD *)v14;
        }
        goto LABEL_23;
      }
    }
  }
  else
  {
    v14 = 0LL;
    v25 = 0LL;
  }
LABEL_7:
  if ( v12 && UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v10, v7, v8, v9) >= 0 )
  {
    v28 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v16, v15) + 96) + 20344LL);
    GreAcquireSemaphoreInternal(v28);
    GrepAcquireLockValidate<17>();
    memset_0(v29, 0, sizeof(v29));
    BuildMapperParameters((struct MAPPER::PARAMETERS *)v29, a1, (*(_DWORD *)(v14 + 28) & 2) != 0, 0);
    if ( LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)&v24, (struct MAPPER::PARAMETERS *)v29, &v23, &v27, &v22) )
    {
      v17 = v22 >> 8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL) = v22 >> 8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x10u;
    }
    SEMOBJ<17>::vUnlock(&v28, v17);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v14);
    return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL);
  }
  if ( v14 )
  {
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v14);
  }
  return 0x10000LL;
}
