/*
 * XREFs of GreIsRendering
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 * Callees:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     GrepDeleteDC
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall GreIsRendering(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned int *v5; // r10
  __int64 v6; // rdi
  unsigned __int64 v7; // rdx
  __int64 v8; // r11
  __int64 v9; // rbx
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // r10
  unsigned int v16; // edx
  unsigned int v17; // ecx
  __int64 v18; // r10
  HDC v19; // rsi
  unsigned int v20; // edi
  __int64 SessionState; // rax
  __int64 v23; // r9
  unsigned int v24; // r8d
  unsigned int v25; // ecx
  __int64 v26; // r11
  unsigned __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // r10
  unsigned int v30; // r9d
  unsigned int v31; // ecx
  __int64 v32; // r11
  __int64 v33; // rax
  __int64 v34; // r9
  __int64 v35; // rdi
  unsigned int v36; // r8d
  unsigned int v37; // r14d
  unsigned int v38; // ecx
  __int64 v39; // r9
  _DWORD *v40; // rax
  unsigned int v41; // ecx
  __int64 v42; // r11
  __int64 v43; // rax
  unsigned int *v44; // [rsp+28h] [rbp-39h] BYREF
  int v45; // [rsp+30h] [rbp-31h]
  __int16 v46; // [rsp+34h] [rbp-2Dh]
  __int64 v47; // [rsp+38h] [rbp-29h]
  struct _BASEOBJECT *v48; // [rsp+48h] [rbp-19h] BYREF
  int v49; // [rsp+50h] [rbp-11h]
  __int64 v50; // [rsp+58h] [rbp-9h]
  __int64 v51; // [rsp+60h] [rbp-1h]
  int v52; // [rsp+68h] [rbp+7h]
  _OWORD v53[2]; // [rsp+70h] [rbp+Fh] BYREF
  int v54; // [rsp+C8h] [rbp+67h] BYREF

  v1 = a1;
  v50 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v51 = 0LL;
  v48 = 0LL;
  v49 = 0;
  v52 = 0;
  memset(v53, 0, sizeof(v53));
  PushThreadGuardedObject(
    v53,
    (__int64)&v48,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v2 = 0LL;
  v44 = 0LL;
  v45 = 0;
  v46 = 0;
  v47 = *(_QWORD *)(W32GetSessionState(v3) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v44, (unsigned __int16)v1 | (v1 >> 8) & 0xFF0000, 1);
  if ( v45 )
  {
    v5 = v44;
    v6 = v47;
    if ( *((_BYTE *)v44 + 14) == 1 && *((_WORD *)v44 + 6) == HIWORD(v1) )
    {
      v7 = *v44;
      v8 = *(_QWORD *)(v47 + 5672);
      if ( (unsigned int)v7 >= 0x10000 )
      {
        if ( *(_DWORD *)v8 <= 0x10000u )
        {
          v7 = (unsigned __int16)v7;
        }
        else
        {
          v9 = *(_QWORD *)(v8 + 16);
          v10 = *(_DWORD *)(v9 + 2056);
          if ( (unsigned __int16)v7 >= v10 + ((*(unsigned __int16 *)(v9 + 2) + 0xFFFF) << 16) )
          {
            v14 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v7 >= v10 )
            {
              v11 = (((unsigned __int16)v7 - v10) >> 16) + 1;
            }
            else
            {
              v11 = 0;
            }
            v12 = *(_QWORD *)(v9 + 8LL * v11 + 8);
            if ( v11 )
            {
              v13 = (unsigned __int16)v7 + ((1 - v11) << 16) - v10;
            }
            else
            {
              v13 = (unsigned __int16)v7;
            }
            v14 = 0LL;
            if ( (unsigned int)v13 < *(_DWORD *)(v12 + 20) )
            {
              v14 = *(_QWORD *)v12 + 24 * v13;
            }
          }
          if ( *(unsigned __int8 *)(v14 + 13) == WORD1(v7) )
          {
            v7 = (unsigned __int16)v7;
          }
        }
      }
      v23 = *(_QWORD *)(v8 + 16);
      v24 = *(_DWORD *)(v23 + 2056);
      if ( (unsigned int)v7 >= v24 + ((*(unsigned __int16 *)(v23 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_77;
      }
      if ( (unsigned int)v7 >= v24 )
      {
        v25 = (((unsigned int)v7 - v24) >> 16) + 1;
      }
      else
      {
        v25 = 0;
      }
      v26 = *(_QWORD *)(v23 + 8LL * v25 + 8);
      if ( v25 )
      {
        v7 = ((1 - v25) << 16) - v24 + (unsigned int)v7;
      }
      if ( (unsigned int)v7 >= *(_DWORD *)(v26 + 20) )
      {
LABEL_77:
        v2 = 0LL;
      }
      else
      {
        v2 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v26 + 24) + 8 * (v7 >> 8)) + 16LL * (unsigned __int8)v7 + 8);
      }
      ++*(_DWORD *)(v2 + 8);
    }
    else
    {
      HIBYTE(v46) = 1;
    }
    v27 = *v5;
    v28 = *(_QWORD *)(v6 + 5672);
    if ( (unsigned int)v27 >= 0x10000 )
    {
      if ( *(_DWORD *)v28 <= 0x10000u )
      {
        v27 = (unsigned __int16)v27;
      }
      else
      {
        v29 = *(_QWORD *)(v28 + 16);
        v30 = *(_DWORD *)(v29 + 2056);
        if ( (unsigned __int16)v27 >= v30 + ((*(unsigned __int16 *)(v29 + 2) + 0xFFFF) << 16) )
        {
          v34 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v27 >= v30 )
          {
            v31 = (((unsigned __int16)v27 - v30) >> 16) + 1;
          }
          else
          {
            v31 = 0;
          }
          v32 = *(_QWORD *)(v29 + 8LL * v31 + 8);
          if ( v31 )
          {
            v33 = (unsigned __int16)v27 + ((1 - v31) << 16) - v30;
          }
          else
          {
            v33 = (unsigned __int16)v27;
          }
          v34 = 0LL;
          if ( (unsigned int)v33 < *(_DWORD *)(v32 + 20) )
          {
            v34 = *(_QWORD *)v32 + 24 * v33;
          }
        }
        if ( *(unsigned __int8 *)(v34 + 13) == WORD1(v27) )
        {
          v27 = (unsigned __int16)v27;
        }
      }
    }
    v35 = *(_QWORD *)(v28 + 16);
    v36 = *(_DWORD *)(v35 + 2056);
    v37 = v36 + ((*(unsigned __int16 *)(v35 + 2) + 0xFFFF) << 16);
    if ( (unsigned int)v27 >= v37 )
    {
      goto LABEL_76;
    }
    if ( (unsigned int)v27 >= v36 )
    {
      v38 = (((unsigned int)v27 - v36) >> 16) + 1;
    }
    else
    {
      v38 = 0;
    }
    v39 = *(_QWORD *)(v35 + 8LL * v38 + 8);
    if ( v38 )
    {
      v27 = ((1 - v38) << 16) - v36 + (unsigned int)v27;
    }
    if ( (unsigned int)v27 >= *(_DWORD *)(v39 + 20) )
    {
LABEL_76:
      v40 = 0LL;
    }
    else
    {
      v40 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v39 + 24) + 8 * (v27 >> 8)) + 16LL * (unsigned __int8)v27 + 8);
    }
    v16 = (unsigned __int16)*v40 | (*v40 >> 8) & 0xFF0000;
    if ( v16 >= 0x10000 )
    {
      if ( *(_DWORD *)v28 <= 0x10000u )
      {
        v16 = (unsigned __int16)*v40;
      }
      else
      {
        if ( (unsigned __int16)*v40 >= v37 )
        {
          v15 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)*v40 >= v36 )
          {
            v41 = (((unsigned __int16)*v40 - v36) >> 16) + 1;
          }
          else
          {
            v41 = 0;
          }
          v42 = *(_QWORD *)(v35 + 8LL * v41 + 8);
          if ( v41 )
          {
            v43 = (unsigned __int16)*v40 + ((1 - v41) << 16) - v36;
          }
          else
          {
            v43 = (unsigned __int16)*v40;
          }
          v15 = 0LL;
          if ( (unsigned int)v43 < *(_DWORD *)(v42 + 20) )
          {
            v15 = *(_QWORD *)v42 + 24 * v43;
          }
        }
        if ( *(unsigned __int8 *)(v15 + 13) == HIWORD(v16) )
        {
          v16 = (unsigned __int16)v16;
        }
      }
    }
    if ( v16 < v37 )
    {
      if ( v16 >= v36 )
      {
        v17 = ((v16 - v36) >> 16) + 1;
      }
      else
      {
        v17 = 0;
      }
      v18 = *(_QWORD *)(v35 + 8LL * v17 + 8);
      if ( v17 )
      {
        v16 += ((1 - v17) << 16) - v36;
      }
      *(_BYTE *)(*(_QWORD *)v18 + 24LL * v16 + 6) = 0;
      ExReleasePushLockExclusiveEx(
        (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v18 + 24) + 8 * ((unsigned __int64)v16 >> 8))
                   + 16LL * (unsigned __int8)v16),
        0);
      KeLeaveCriticalRegion();
    }
    v45 = 0;
    v44 = 0LL;
    KeLeaveCriticalRegion();
  }
  v48 = (struct _BASEOBJECT *)v2;
  if ( v2 )
  {
    v19 = *(HDC *)v2;
    v20 = *(_DWORD *)(v2 + 40) & 1;
    v54 = 0;
    SessionState = W32GetSessionState(v4);
    HmgDecrementShareReferenceCountExFastOpt(
      *(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88),
      (struct _BASEOBJECT *)v2,
      &v54);
    if ( v54 )
    {
      GrepDeleteDC(v19, 0x2000000u);
    }
  }
  else
  {
    XDCOBJ::vAltUnlockNoNullSet(&v48);
    v20 = 0;
  }
  PopThreadGuardedObject(v53);
  return v20;
}
