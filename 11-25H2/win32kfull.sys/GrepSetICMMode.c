/*
 * XREFs of ?GrepSetICMMode@@YAHAEAVXDCOBJ@@KK@Z
 * Callers:
 *     NtGdiSetIcmMode
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 */

__int64 __fastcall GrepSetICMMode(struct XDCOBJ *a1, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rsi
  int v9; // r8d
  __int64 v10; // rax
  unsigned int v11; // r10d
  int v12; // r9d
  __int64 v13; // rsi
  int v15; // ecx
  int v16; // eax
  __int64 v17; // [rsp+28h] [rbp-69h] BYREF
  __int128 v18; // [rsp+38h] [rbp-59h] BYREF
  __int64 v19; // [rsp+48h] [rbp-49h]
  int v20; // [rsp+50h] [rbp-41h]
  _QWORD v21[5]; // [rsp+58h] [rbp-39h] BYREF
  _OWORD v22[2]; // [rsp+80h] [rbp-11h] BYREF
  __int16 v23; // [rsp+A0h] [rbp+Fh]
  __int64 v24; // [rsp+A8h] [rbp+17h]
  __int64 v25; // [rsp+B0h] [rbp+1Fh]
  __int64 v26; // [rsp+B8h] [rbp+27h]
  __int64 v27; // [rsp+110h] [rbp+7Fh] BYREF

  v6 = 1;
  XDCOBJ::XDCOBJ((XDCOBJ *)v21);
  memset(v22, 0, sizeof(v22));
  PushThreadGuardedObject(
    (__int64)v22,
    (__int64)v21,
    (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
  v23 = 256;
  v19 = 0LL;
  v18 = 0LL;
  v20 = 0;
  v21[0] = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)&v18, (__int64)a1, 0LL) )
  {
    goto LABEL_15;
  }
  v8 = *(_QWORD *)a1;
  v9 = *(_DWORD *)(*(_QWORD *)a1 + 120LL);
  v10 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v11 = v9 & 0xF0000000;
  v7 = (unsigned __int8)v9;
  v12 = v9 & 0xF00;
  if ( a2 == 1 )
  {
    if ( a3 )
    {
      if ( a3 != 256 && a3 != 512 && a3 != 1024 )
      {
        goto LABEL_22;
      }
      v12 = a3;
      v7 = (a3 >> 8) & 0xF;
      if ( (a3 & 0x200) != 0 )
      {
        if ( !v10 )
        {
          goto LABEL_22;
        }
        if ( (*(_DWORD *)(v10 + 1808) & 0x2000000) == 0 || *(_DWORD *)(v8 + 32) == 1 )
        {
          LODWORD(v7) = 1;
        }
      }
      v7 = v9 & 0xF0 | (unsigned int)v7;
      goto LABEL_7;
    }
    v12 = 0;
    v7 = (unsigned __int8)v9 & 0xF0;
  }
  else
  {
    if ( a2 != 2 )
    {
      if ( (unsigned int)(a2 - 3) <= 1 )
      {
        if ( a3 == 16 || a3 == 8 )
        {
          v11 = 0x20000000;
          goto LABEL_7;
        }
        if ( a3 == 32 || a3 == 773 )
        {
          if ( v10 )
          {
            v11 = 0x10000000;
            if ( (*(_DWORD *)(v10 + 1808) & 0x4000000) != 0 )
            {
              v15 = *(_DWORD *)(v8 + 32);
              if ( v15 == 1 )
              {
                v7 = (unsigned __int8)v9 | 0x10u;
              }
              v16 = 0x20000000;
              if ( v15 != 1 )
              {
                v16 = 0x10000000;
              }
              v11 = v16;
LABEL_8:
              if ( a2 == 4 )
              {
                goto LABEL_15;
              }
              goto LABEL_9;
            }
          }
          v6 = 0;
LABEL_7:
          if ( !v6 )
          {
            goto LABEL_15;
          }
          goto LABEL_8;
        }
      }
LABEL_22:
      v6 = 0;
      goto LABEL_15;
    }
    v7 = (unsigned __int8)v9 | 0x20u;
    if ( !a3 )
    {
      v7 = (unsigned __int8)v9 & 0xDF;
    }
  }
LABEL_9:
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 120LL) & 0xF0000000) != v11
    || (unsigned __int8)v9 != (_DWORD)v7
    || (*(_DWORD *)(*(_QWORD *)a1 + 120LL) & 0xF00) != v12 )
  {
    *(_DWORD *)(v8 + 120) = v12 | v7 | v11;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 240LL) = v12 | v7 | v11 | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL)
                                                                                         + 240LL) & 0xF000;
    if ( (unsigned __int8)v9 != (_DWORD)v7 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
      v27 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
      if ( v27 )
      {
        XEPALOBJ::vUpdateTime((__int64)&v27);
        if ( v13 )
        {
          v17 = *(_QWORD *)(v13 + 128);
          if ( v17 )
          {
            XEPALOBJ::vUpdateTime((__int64)&v17);
          }
        }
      }
    }
  }
LABEL_15:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v18, v7);
  return v6;
}
