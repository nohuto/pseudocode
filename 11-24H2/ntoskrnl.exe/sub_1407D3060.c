/*
 * XREFs of sub_1407D3060
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpGetLicenseTamperState
 *     ExpLicUpdateChecksum
 *     ExpSetLicenseTamperState
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeQueryTimeIncrement
 *     KiQueryUnbiasedInterruptTime
 *     ntoskrnl_20
 *     ntoskrnl_21
 *     sub_1407D2D9C
 */

__int64 __fastcall sub_1407D3060(__int64 a1, _DWORD *a2, _DWORD *a3, unsigned int a4, _DWORD *a5, _BYTE *a6)
{
  _DWORD *v8; // rbx
  __int64 v9; // rdi
  signed __int64 *v10; // rsi
  __int64 *v11; // rbx
  __int64 v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // r14
  __int64 *v15; // rax
  __int64 *v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rdx
  char v19; // si
  unsigned int updated; // eax
  __int64 v21; // rdx
  __int64 v22; // r9
  int v23; // edx
  int v24; // eax
  unsigned int v25; // ecx
  _DWORD *v26; // r9
  __int128 v28; // [rsp+30h] [rbp-89h] BYREF
  __int128 v29; // [rsp+40h] [rbp-79h]
  __int128 v30; // [rsp+50h] [rbp-69h]
  __int128 v31; // [rsp+68h] [rbp-51h] BYREF
  __int128 v32; // [rsp+78h] [rbp-41h]
  __int128 v33; // [rsp+88h] [rbp-31h]
  _OWORD v34[6]; // [rsp+98h] [rbp-21h] BYREF
  int v35; // [rsp+110h] [rbp+57h] BYREF
  _DWORD *v36; // [rsp+118h] [rbp+5Fh]

  v36 = a2;
  v8 = a2;
  v9 = a1;
  v35 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( !*(_QWORD *)a1 && *(_QWORD *)(a1 + 46832) )
  {
    v10 = (signed __int64 *)(a1 + 47024);
    v11 = KeAbPreAcquire(a1 + 47024, 0LL, 0LL);
    if ( _InterlockedCompareExchange64(v10, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v10, 0, v11, (__int64)v10);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    v12 = *(_QWORD *)(v9 + 47016);
    if ( _InterlockedCompareExchange64(v10, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    if ( !v12 )
    {
      goto LABEL_16;
    }
    if ( (int)ntoskrnl_21(v9, &v31) >= 0 && (_QWORD)v32 )
    {
      v13 = *(_DWORD *)(v9 + 47032);
      a1 = 900000LL;
      if ( v13 < 0xDBBA0 )
      {
        a1 = v13;
      }
      v14 = v32 + (unsigned int)a1;
      if ( !__OFSUB__(v14, (_QWORD)v32) )
      {
        a1 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
        if ( v14 > a1 / 10000 )
        {
LABEL_16:
          if ( v12 )
          {
            goto LABEL_44;
          }
        }
      }
    }
    memset(v34, 0, 48);
    if ( *(_QWORD *)v9 || !*(_QWORD *)(v9 + 46832) )
    {
      goto LABEL_44;
    }
    v15 = KeAbPreAcquire((__int64)v10, 0LL, 0LL);
    v16 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v10, (char *)v15, (__int64)v10);
    }
    if ( v16 )
    {
      *((_BYTE *)v16 + 10) = 1;
    }
    v17 = *(_QWORD *)(v9 + 47016);
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    if ( !v17 )
    {
      ExpSetLicenseTamperState(v9, 5);
LABEL_44:
      v8 = v36;
      goto LABEL_45;
    }
    a1 = *(_QWORD *)(v9 + 46832);
    v18 = *(unsigned int *)(v9 + 46824);
    HIDWORD(v28) = 0;
    *(_DWORD *)((char *)&v30 + 9) = 0;
    *(_WORD *)((char *)&v30 + 13) = 0;
    HIBYTE(v30) = 0;
    if ( !a1 || (_DWORD)v18 && v9 == -24 )
    {
      goto LABEL_44;
    }
    v19 = 4;
    *(_QWORD *)&v28 = 0LL;
    DWORD2(v28) = 4;
    v29 = 0uLL;
    *(_QWORD *)&v30 = 0LL;
    BYTE8(v30) = 1;
    updated = ExpLicUpdateChecksum(a1 + 20, v18, &v28);
    a1 = updated;
    if ( !updated && (_DWORD)v21 )
    {
      if ( (unsigned __int64)(16 * v21) > 0xFFFFFFFF )
      {
        a1 = 3221225621LL;
        v23 = -1073741675;
        goto LABEL_36;
      }
      a1 = (unsigned int)ExpLicUpdateChecksum(v22, v21, &v28);
    }
    v23 = a1;
    if ( !(_DWORD)a1 )
    {
LABEL_37:
      v24 = 0;
      if ( !(_DWORD)a1 )
      {
        v24 = v23;
      }
      v31 = v28;
      v32 = v29;
      v33 = v30;
      if ( !v24 && (int)ntoskrnl_21(v9, v34) >= 0 )
      {
        if ( *(_QWORD *)&v34[0] != (_QWORD)v31 )
        {
          DWORD2(v31) = 4;
          v19 = 6;
        }
        *(_QWORD *)&v32 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
        ntoskrnl_20((_QWORD *)v9, (__int64)&v31, v19, 0);
      }
      goto LABEL_44;
    }
LABEL_36:
    *(_QWORD *)&v28 = 0LL;
    DWORD2(v28) = 4;
    goto LABEL_37;
  }
LABEL_45:
  if ( *(_QWORD *)v9 )
  {
    LOBYTE(a1) = 1;
    if ( KiQueryUnbiasedInterruptTime(a1) / 0x989680 > 0x2A30 )
    {
      ExpSetLicenseTamperState(v9, 2);
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      ntoskrnl_20((_QWORD *)v9, (__int64)&v28, 32, 0);
    }
  }
  ExpGetLicenseTamperState(v9, &v35);
  if ( v35 )
  {
    v26 = a5;
    *a6 = 1;
    return (unsigned int)sub_1407D2D9C(v8, a3, a4, v26, 0);
  }
  else
  {
    v25 = -1073741772;
    *a6 = 0;
  }
  return v25;
}
