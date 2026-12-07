/*
 * XREFs of GreSetDCOrg
 * Callers:
 *     GetMonitorDC
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     GrepDeleteDC
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall GreSetDCOrg(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  int v5; // r15d
  int v6; // r12d
  unsigned int v7; // edi
  unsigned int v8; // r14d
  __int64 v9; // r10
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rdx
  __int64 v16; // r11
  __int64 v17; // r10
  unsigned int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // r10
  __int64 v21; // rax
  __int64 v22; // r9
  __int64 v23; // r9
  unsigned int v24; // r8d
  __int64 v25; // rcx
  __int64 v26; // r10
  __int64 v27; // r9
  struct _BASEOBJECT *v28; // rdx
  __int64 v29; // r8
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // rcx
  struct _BASEOBJECT *v33; // rbx
  int v34; // eax
  HDC v35; // rdi
  __int64 SessionState; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned int *v40; // [rsp+20h] [rbp-39h] BYREF
  int v41; // [rsp+28h] [rbp-31h]
  __int16 v42; // [rsp+2Ch] [rbp-2Dh]
  __int64 v43; // [rsp+30h] [rbp-29h]
  struct _BASEOBJECT *v44; // [rsp+40h] [rbp-19h] BYREF
  int v45; // [rsp+48h] [rbp-11h]
  __int64 v46; // [rsp+50h] [rbp-9h]
  __int64 v47; // [rsp+58h] [rbp-1h]
  int v48; // [rsp+60h] [rbp+7h]
  _OWORD v49[2]; // [rsp+68h] [rbp+Fh] BYREF
  int v50; // [rsp+C0h] [rbp+67h] BYREF

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  v9 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v47 = 0LL;
  v44 = 0LL;
  v45 = 0;
  v48 = 0;
  v46 = v9;
  memset(v49, 0, sizeof(v49));
  PushThreadGuardedObject(
    v49,
    (__int64)&v44,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v10 = 0LL;
  v40 = 0LL;
  v41 = 0;
  v42 = 0;
  v43 = *(_QWORD *)(W32GetSessionState(v12, v11, v13, v14) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v40, (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000, 1);
  if ( v41 )
  {
    if ( *((_BYTE *)v40 + 14) == 1 && *((_WORD *)v40 + 6) == HIWORD(v7) )
    {
      v15 = *v40;
      v16 = *(_QWORD *)(v43 + 5672);
      if ( (unsigned int)v15 >= 0x10000 )
      {
        if ( *(_DWORD *)v16 <= 0x10000u )
        {
          v15 = (unsigned __int16)v15;
        }
        else
        {
          v17 = *(_QWORD *)(v16 + 16);
          v18 = *(_DWORD *)(v17 + 2056);
          if ( (unsigned __int16)v15 >= v18 + ((*(unsigned __int16 *)(v17 + 2) + 0xFFFF) << 16) )
          {
            v22 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v15 >= v18 )
            {
              v19 = (((unsigned __int16)v15 - v18) >> 16) + 1;
            }
            else
            {
              v19 = 0LL;
            }
            v20 = *(_QWORD *)(v17 + 8 * v19 + 8);
            if ( (_DWORD)v19 )
            {
              v21 = (unsigned __int16)v15 + ((1 - (_DWORD)v19) << 16) - v18;
            }
            else
            {
              v21 = (unsigned __int16)v15;
            }
            v22 = 0LL;
            if ( (unsigned int)v21 < *(_DWORD *)(v20 + 20) )
            {
              v22 = *(_QWORD *)v20 + 24 * v21;
            }
          }
          if ( *(unsigned __int8 *)(v22 + 13) == WORD1(v15) )
          {
            v15 = (unsigned __int16)v15;
          }
        }
      }
      v23 = *(_QWORD *)(v16 + 16);
      v24 = *(_DWORD *)(v23 + 2056);
      if ( (unsigned int)v15 >= v24 + ((*(unsigned __int16 *)(v23 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_40;
      }
      if ( (unsigned int)v15 >= v24 )
      {
        v25 = (((unsigned int)v15 - v24) >> 16) + 1;
      }
      else
      {
        v25 = 0LL;
      }
      v26 = *(_QWORD *)(v23 + 8 * v25 + 8);
      if ( (_DWORD)v25 )
      {
        v15 = ((1 - (_DWORD)v25) << 16) - v24 + (unsigned int)v15;
      }
      if ( (unsigned int)v15 >= *(_DWORD *)(v26 + 20) )
      {
LABEL_40:
        v10 = 0LL;
      }
      else
      {
        v10 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v26 + 24) + 8 * (v15 >> 8)) + 16LL * (unsigned __int8)v15 + 8);
      }
      ++*(_DWORD *)(v10 + 8);
    }
    else
    {
      HIBYTE(v42) = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v40);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v40);
  v44 = (struct _BASEOBJECT *)v10;
  if ( v10 )
  {
    v8 = 1;
    *(_DWORD *)(v10 + 8LL * (*(_DWORD *)(v10 + 40) & 1) + 1016) = v6;
    *((_DWORD *)v44 + 2 * (*((_DWORD *)v44 + 10) & 1) + 255) = v5;
    v28 = v44;
    v29 = *((_DWORD *)v44 + 10) & 1;
    if ( (*((_DWORD *)v44 + 10) & 1) != 0 )
    {
      v30 = *((_DWORD *)v44 + 256);
    }
    else
    {
      v30 = *((_DWORD *)v44 + 254);
    }
    *((_DWORD *)v44 + 298) = *((_DWORD *)v44 + 31) + v30;
    if ( (_DWORD)v29 )
    {
      v31 = *((_DWORD *)v28 + 257);
    }
    else
    {
      v31 = *((_DWORD *)v28 + 255);
    }
    v32 = (unsigned int)(*((_DWORD *)v28 + 32) + v31);
    *((_DWORD *)v28 + 299) = v32;
    if ( a4 )
    {
      *(_OWORD *)((char *)v44 + 1032) = *a4;
    }
    v33 = v44;
    v34 = *((_DWORD *)v44 + 130);
    if ( (v34 & 1) != 0 && (v34 & 2) == 0 )
    {
      *((_DWORD *)v44 + 9) |= 0x10u;
      *((_DWORD *)v33 + 130) = v34 | 4;
      v33 = v44;
    }
    if ( v33 )
    {
      v50 = 0;
      v35 = *(HDC *)v33;
      SessionState = W32GetSessionState(v32, v28, v29, v27);
      HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v33, &v50);
      if ( v50 )
      {
        GrepDeleteDC(v35, 0x2000000LL, v37, v38);
      }
    }
  }
  PopThreadGuardedObject(v49);
  return v8;
}
