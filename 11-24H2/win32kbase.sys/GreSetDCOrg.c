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

__int64 __fastcall GreSetDCOrg(__int64 a1, int a2, int a3, _OWORD *a4)
{
  unsigned int v7; // edi
  unsigned int v8; // r14d
  __int64 v9; // r10
  __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // r11
  __int64 v14; // r10
  unsigned int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // r9
  unsigned int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // r10
  struct _BASEOBJECT *v24; // rdx
  int v25; // r8d
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // rcx
  struct _BASEOBJECT *v29; // rbx
  int v30; // eax
  HDC v31; // rdi
  __int64 SessionState; // rax
  unsigned int *v34; // [rsp+20h] [rbp-39h] BYREF
  int v35; // [rsp+28h] [rbp-31h]
  __int16 v36; // [rsp+2Ch] [rbp-2Dh]
  __int64 v37; // [rsp+30h] [rbp-29h]
  struct _BASEOBJECT *v38; // [rsp+40h] [rbp-19h] BYREF
  int v39; // [rsp+48h] [rbp-11h]
  __int64 v40; // [rsp+50h] [rbp-9h]
  __int64 v41; // [rsp+58h] [rbp-1h]
  int v42; // [rsp+60h] [rbp+7h]
  _OWORD v43[2]; // [rsp+68h] [rbp+Fh] BYREF
  int v44; // [rsp+C0h] [rbp+67h] BYREF

  v7 = a1;
  v8 = 0;
  v9 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v41 = 0LL;
  v38 = 0LL;
  v39 = 0;
  v42 = 0;
  v40 = v9;
  memset(v43, 0, sizeof(v43));
  PushThreadGuardedObject(
    v43,
    (__int64)&v38,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v10 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = *(_QWORD *)(W32GetSessionState(v11) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v34, (unsigned __int16)v7 | (v7 >> 8) & 0xFF0000, 1);
  if ( v35 )
  {
    if ( *((_BYTE *)v34 + 14) == 1 && *((_WORD *)v34 + 6) == HIWORD(v7) )
    {
      v12 = *v34;
      v13 = *(_QWORD *)(v37 + 5672);
      if ( (unsigned int)v12 >= 0x10000 )
      {
        if ( *(_DWORD *)v13 <= 0x10000u )
        {
          v12 = (unsigned __int16)v12;
        }
        else
        {
          v14 = *(_QWORD *)(v13 + 16);
          v15 = *(_DWORD *)(v14 + 2056);
          if ( (unsigned __int16)v12 >= v15 + ((*(unsigned __int16 *)(v14 + 2) + 0xFFFF) << 16) )
          {
            v19 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v12 >= v15 )
            {
              v16 = (((unsigned __int16)v12 - v15) >> 16) + 1;
            }
            else
            {
              v16 = 0LL;
            }
            v17 = *(_QWORD *)(v14 + 8 * v16 + 8);
            if ( (_DWORD)v16 )
            {
              v18 = (unsigned __int16)v12 + ((1 - (_DWORD)v16) << 16) - v15;
            }
            else
            {
              v18 = (unsigned __int16)v12;
            }
            v19 = 0LL;
            if ( (unsigned int)v18 < *(_DWORD *)(v17 + 20) )
            {
              v19 = *(_QWORD *)v17 + 24 * v18;
            }
          }
          if ( *(unsigned __int8 *)(v19 + 13) == WORD1(v12) )
          {
            v12 = (unsigned __int16)v12;
          }
        }
      }
      v20 = *(_QWORD *)(v13 + 16);
      v21 = *(_DWORD *)(v20 + 2056);
      if ( (unsigned int)v12 >= v21 + ((*(unsigned __int16 *)(v20 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_40;
      }
      if ( (unsigned int)v12 >= v21 )
      {
        v22 = (((unsigned int)v12 - v21) >> 16) + 1;
      }
      else
      {
        v22 = 0LL;
      }
      v23 = *(_QWORD *)(v20 + 8 * v22 + 8);
      if ( (_DWORD)v22 )
      {
        v12 = ((1 - (_DWORD)v22) << 16) - v21 + (unsigned int)v12;
      }
      if ( (unsigned int)v12 >= *(_DWORD *)(v23 + 20) )
      {
LABEL_40:
        v10 = 0LL;
      }
      else
      {
        v10 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v23 + 24) + 8 * (v12 >> 8)) + 16LL * (unsigned __int8)v12 + 8);
      }
      ++*(_DWORD *)(v10 + 8);
    }
    else
    {
      HIBYTE(v36) = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v34);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v34);
  v38 = (struct _BASEOBJECT *)v10;
  if ( v10 )
  {
    v8 = 1;
    *(_DWORD *)(v10 + 8LL * (*(_DWORD *)(v10 + 40) & 1) + 1016) = a2;
    *((_DWORD *)v38 + 2 * (*((_DWORD *)v38 + 10) & 1) + 255) = a3;
    v24 = v38;
    v25 = *((_DWORD *)v38 + 10) & 1;
    if ( v25 )
    {
      v26 = *((_DWORD *)v38 + 256);
    }
    else
    {
      v26 = *((_DWORD *)v38 + 254);
    }
    *((_DWORD *)v38 + 298) = *((_DWORD *)v38 + 31) + v26;
    if ( v25 )
    {
      v27 = *((_DWORD *)v24 + 257);
    }
    else
    {
      v27 = *((_DWORD *)v24 + 255);
    }
    v28 = (unsigned int)(*((_DWORD *)v24 + 32) + v27);
    *((_DWORD *)v24 + 299) = v28;
    if ( a4 )
    {
      *(_OWORD *)((char *)v38 + 1032) = *a4;
    }
    v29 = v38;
    v30 = *((_DWORD *)v38 + 130);
    if ( (v30 & 1) != 0 && (v30 & 2) == 0 )
    {
      *((_DWORD *)v38 + 9) |= 0x10u;
      *((_DWORD *)v29 + 130) = v30 | 4;
      v29 = v38;
    }
    if ( v29 )
    {
      v44 = 0;
      v31 = *(HDC *)v29;
      SessionState = W32GetSessionState(v28);
      HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v29, &v44);
      if ( v44 )
      {
        GrepDeleteDC(v31, 0x2000000u);
      }
    }
  }
  PopThreadGuardedObject(v43);
  return v8;
}
