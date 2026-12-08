/*
 * XREFs of StorpCSEntryTelemetry
 * Callers:
 *     RaidPowerSettingCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 */

void __fastcall StorpCSEntryTelemetry(__int64 a1)
{
  unsigned __int128 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r12
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *i; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r10d
  int v16; // r11d
  char v17; // [rsp+30h] [rbp-D0h] BYREF
  char v18; // [rsp+31h] [rbp-CFh] BYREF
  char v19; // [rsp+32h] [rbp-CEh] BYREF
  char v20; // [rsp+33h] [rbp-CDh] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  __int64 *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  int *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  char *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  char *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  char *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  int *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  char *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  __int64 *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  __int64 *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v50; // [rsp+140h] [rbp+40h] BYREF
  __int64 v51; // [rsp+160h] [rbp+60h]
  __int64 v52; // [rsp+168h] [rbp+68h]
  int *v53; // [rsp+170h] [rbp+70h]
  __int64 v54; // [rsp+178h] [rbp+78h]
  __int64 *v55; // [rsp+180h] [rbp+80h]
  __int64 v56; // [rsp+188h] [rbp+88h]

  if ( a1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    *(_QWORD *)(a1 + 5224) = 0LL;
    v2 = (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 5216))
       * (unsigned __int128)0x346DC5D63886594BuLL;
    v3 = *(_QWORD *)(a1 + 4960);
    *(_QWORD *)(a1 + 5216) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v4 = *((_QWORD *)&v2 + 1) >> 11;
    *(_QWORD *)(a1 + 5232) = 0LL;
    *(_QWORD *)(a1 + 5240) = 0LL;
    *(_QWORD *)(a1 + 5248) = 0LL;
    *(_QWORD *)(a1 + 5256) = 0LL;
    *(_QWORD *)(a1 + 5264) = 0LL;
    *(_QWORD *)(a1 + 5272) = 0LL;
    *(_QWORD *)(a1 + 5280) = 0LL;
    *(_QWORD *)(a1 + 5288) = 0LL;
    *(_QWORD *)(a1 + 5296) = 0LL;
    *(_QWORD *)(a1 + 5304) = 0LL;
    *(_DWORD *)(a1 + 5312) = 0;
    *(_QWORD *)(a1 + 5320) = 0LL;
    *(_QWORD *)(a1 + 5328) = 0LL;
    *(_QWORD *)(a1 + 5336) = 0LL;
    if ( v3 )
    {
      if ( (*(_DWORD *)(v3 + 20) & 2) != 0 )
      {
        if ( *(_DWORD *)(v3 + 16) )
        {
          *(_QWORD *)(a1 + 5264) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
      }
      else
      {
        v5 = (*(_BYTE *)(a1 + 109) & 0x40) == 0;
        *(_QWORD *)(a1 + 5240) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_QWORD *)(a1 + 5248) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( !v5 )
        {
          *(_QWORD *)(a1 + 5320) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_QWORD *)(a1 + 5328) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
      }
      if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v3, 0x400000000000LL) )
      {
        v52 = 16LL;
        v51 = a1 + 5064;
        v21 = *(_DWORD *)(a1 + 56);
        v53 = &v21;
        v55 = &v24;
        v54 = 4LL;
        v24 = v4;
        v56 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(v6, (unsigned __int8 *)dword_1401666F9, v7, v8, 5u, &v50);
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
    for ( i = *(__int64 **)(a1 + 144); i != (__int64 *)(a1 + 144); i = (__int64 *)*i )
    {
      i[258] = 0LL;
      i[259] = 0LL;
      i[260] = 0LL;
      i[261] = 0LL;
      i[262] = 0LL;
      i[263] = 0LL;
      i[264] = 0LL;
      i[265] = 0LL;
      i[266] = 0LL;
      *((_DWORD *)i + 534) = 0;
      i[268] = 0LL;
      i[269] = 0LL;
      i[270] = 0LL;
      if ( RaidUnitCheckAndAcquirePoFx((__int64)(i - 8)) )
      {
        v10 = i[226];
        v11 = *(unsigned int *)(v10 + 32);
        if ( (v11 & 8) != 0 )
        {
          if ( *(_DWORD *)(v10 + 16) )
          {
            i[259] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        else
        {
          v5 = (*((_BYTE *)i + 443) & 2) == 0;
          i[258] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          i[261] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          if ( !v5 )
          {
            i[268] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            i[269] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        if ( (unsigned int)dword_140175178 > 5 )
        {
          if ( tlgKeywordOn(v11, 0x400000000000LL) )
          {
            v29 = 16LL;
            v28 = a1 + 5064;
            v31 = 16LL;
            v30 = i + 255;
            v21 = *(_DWORD *)(a1 + 56);
            v32 = &v21;
            v17 = *((_BYTE *)i + 40);
            v34 = &v17;
            v18 = *((_BYTE *)i + 41);
            v36 = &v18;
            v19 = *((_BYTE *)i + 42);
            v38 = &v19;
            v40 = &v22;
            v42 = &v23;
            v44 = &v20;
            v46 = &v25;
            LODWORD(v24) = *((_DWORD *)i + 532);
            v48 = &v24;
            v33 = 4LL;
            v35 = 1LL;
            v37 = 1LL;
            v39 = 1LL;
            v22 = v15;
            v41 = 4LL;
            v23 = v16;
            v43 = 4LL;
            v20 = v14;
            v45 = 1LL;
            v25 = v4;
            v47 = 8LL;
            v49 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(v12, (unsigned __int8 *)dword_140165587, v13, v14, 0xDu, &v27);
          }
        }
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)i[225]);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
