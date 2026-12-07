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

__int64 __fastcall GreIsRendering(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int *v14; // r10
  __int64 v15; // rdi
  unsigned __int64 v16; // rdx
  __int64 v17; // r11
  __int64 v18; // rbx
  unsigned int v19; // r9d
  unsigned int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r10
  unsigned int v25; // edx
  unsigned int v26; // ecx
  __int64 v27; // r10
  HDC v28; // rsi
  unsigned int v29; // edi
  __int64 SessionState; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v34; // r9
  unsigned int v35; // r8d
  unsigned int v36; // ecx
  __int64 v37; // r11
  unsigned __int64 v38; // rdx
  __int64 v39; // rsi
  __int64 v40; // r10
  unsigned int v41; // r9d
  unsigned int v42; // ecx
  __int64 v43; // r11
  __int64 v44; // rax
  __int64 v45; // r9
  __int64 v46; // rdi
  unsigned int v47; // r8d
  unsigned int v48; // r14d
  unsigned int v49; // ecx
  __int64 v50; // r9
  _DWORD *v51; // rax
  unsigned int v52; // ecx
  __int64 v53; // r11
  __int64 v54; // rax
  unsigned int *v55; // [rsp+28h] [rbp-39h] BYREF
  int v56; // [rsp+30h] [rbp-31h]
  __int16 v57; // [rsp+34h] [rbp-2Dh]
  __int64 v58; // [rsp+38h] [rbp-29h]
  struct _BASEOBJECT *v59; // [rsp+48h] [rbp-19h] BYREF
  int v60; // [rsp+50h] [rbp-11h]
  __int64 v61; // [rsp+58h] [rbp-9h]
  __int64 v62; // [rsp+60h] [rbp-1h]
  int v63; // [rsp+68h] [rbp+7h]
  _OWORD v64[2]; // [rsp+70h] [rbp+Fh] BYREF
  int v65; // [rsp+C8h] [rbp+67h] BYREF

  v4 = a1;
  v61 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v62 = 0LL;
  v59 = 0LL;
  v60 = 0;
  v63 = 0;
  memset(v64, 0, sizeof(v64));
  PushThreadGuardedObject(
    v64,
    (__int64)&v59,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v5 = 0LL;
  v55 = 0LL;
  v56 = 0;
  v57 = 0;
  v58 = *(_QWORD *)(W32GetSessionState(v7, v6, v8, v9) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v55, (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000, 1);
  if ( v56 )
  {
    v14 = v55;
    v15 = v58;
    if ( *((_BYTE *)v55 + 14) == 1 && *((_WORD *)v55 + 6) == HIWORD(v4) )
    {
      v16 = *v55;
      v17 = *(_QWORD *)(v58 + 5672);
      if ( (unsigned int)v16 >= 0x10000 )
      {
        if ( *(_DWORD *)v17 <= 0x10000u )
        {
          v16 = (unsigned __int16)v16;
        }
        else
        {
          v18 = *(_QWORD *)(v17 + 16);
          v19 = *(_DWORD *)(v18 + 2056);
          if ( (unsigned __int16)v16 >= v19 + ((*(unsigned __int16 *)(v18 + 2) + 0xFFFF) << 16) )
          {
            v23 = 0LL;
          }
          else
          {
            if ( (unsigned __int16)v16 >= v19 )
            {
              v20 = (((unsigned __int16)v16 - v19) >> 16) + 1;
            }
            else
            {
              v20 = 0;
            }
            v21 = *(_QWORD *)(v18 + 8LL * v20 + 8);
            if ( v20 )
            {
              v22 = (unsigned __int16)v16 + ((1 - v20) << 16) - v19;
            }
            else
            {
              v22 = (unsigned __int16)v16;
            }
            v23 = 0LL;
            if ( (unsigned int)v22 < *(_DWORD *)(v21 + 20) )
            {
              v23 = *(_QWORD *)v21 + 24 * v22;
            }
          }
          if ( *(unsigned __int8 *)(v23 + 13) == WORD1(v16) )
          {
            v16 = (unsigned __int16)v16;
          }
        }
      }
      v34 = *(_QWORD *)(v17 + 16);
      v35 = *(_DWORD *)(v34 + 2056);
      if ( (unsigned int)v16 >= v35 + ((*(unsigned __int16 *)(v34 + 2) + 0xFFFF) << 16) )
      {
        goto LABEL_77;
      }
      if ( (unsigned int)v16 >= v35 )
      {
        v36 = (((unsigned int)v16 - v35) >> 16) + 1;
      }
      else
      {
        v36 = 0;
      }
      v37 = *(_QWORD *)(v34 + 8LL * v36 + 8);
      if ( v36 )
      {
        v16 = ((1 - v36) << 16) - v35 + (unsigned int)v16;
      }
      if ( (unsigned int)v16 >= *(_DWORD *)(v37 + 20) )
      {
LABEL_77:
        v5 = 0LL;
      }
      else
      {
        v5 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v37 + 24) + 8 * (v16 >> 8)) + 16LL * (unsigned __int8)v16 + 8);
      }
      ++*(_DWORD *)(v5 + 8);
    }
    else
    {
      HIBYTE(v57) = 1;
    }
    v38 = *v14;
    v39 = *(_QWORD *)(v15 + 5672);
    if ( (unsigned int)v38 >= 0x10000 )
    {
      if ( *(_DWORD *)v39 <= 0x10000u )
      {
        v38 = (unsigned __int16)v38;
      }
      else
      {
        v40 = *(_QWORD *)(v39 + 16);
        v41 = *(_DWORD *)(v40 + 2056);
        if ( (unsigned __int16)v38 >= v41 + ((*(unsigned __int16 *)(v40 + 2) + 0xFFFF) << 16) )
        {
          v45 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v38 >= v41 )
          {
            v42 = (((unsigned __int16)v38 - v41) >> 16) + 1;
          }
          else
          {
            v42 = 0;
          }
          v43 = *(_QWORD *)(v40 + 8LL * v42 + 8);
          if ( v42 )
          {
            v44 = (unsigned __int16)v38 + ((1 - v42) << 16) - v41;
          }
          else
          {
            v44 = (unsigned __int16)v38;
          }
          v45 = 0LL;
          if ( (unsigned int)v44 < *(_DWORD *)(v43 + 20) )
          {
            v45 = *(_QWORD *)v43 + 24 * v44;
          }
        }
        if ( *(unsigned __int8 *)(v45 + 13) == WORD1(v38) )
        {
          v38 = (unsigned __int16)v38;
        }
      }
    }
    v46 = *(_QWORD *)(v39 + 16);
    v47 = *(_DWORD *)(v46 + 2056);
    v48 = v47 + ((*(unsigned __int16 *)(v46 + 2) + 0xFFFF) << 16);
    if ( (unsigned int)v38 >= v48 )
    {
      goto LABEL_76;
    }
    if ( (unsigned int)v38 >= v47 )
    {
      v49 = (((unsigned int)v38 - v47) >> 16) + 1;
    }
    else
    {
      v49 = 0;
    }
    v50 = *(_QWORD *)(v46 + 8LL * v49 + 8);
    if ( v49 )
    {
      v38 = ((1 - v49) << 16) - v47 + (unsigned int)v38;
    }
    if ( (unsigned int)v38 >= *(_DWORD *)(v50 + 20) )
    {
LABEL_76:
      v51 = 0LL;
    }
    else
    {
      v51 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v50 + 24) + 8 * (v38 >> 8)) + 16LL * (unsigned __int8)v38 + 8);
    }
    v25 = (unsigned __int16)*v51 | (*v51 >> 8) & 0xFF0000;
    if ( v25 >= 0x10000 )
    {
      if ( *(_DWORD *)v39 <= 0x10000u )
      {
        v25 = (unsigned __int16)*v51;
      }
      else
      {
        if ( (unsigned __int16)*v51 >= v48 )
        {
          v24 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)*v51 >= v47 )
          {
            v52 = (((unsigned __int16)*v51 - v47) >> 16) + 1;
          }
          else
          {
            v52 = 0;
          }
          v53 = *(_QWORD *)(v46 + 8LL * v52 + 8);
          if ( v52 )
          {
            v54 = (unsigned __int16)*v51 + ((1 - v52) << 16) - v47;
          }
          else
          {
            v54 = (unsigned __int16)*v51;
          }
          v24 = 0LL;
          if ( (unsigned int)v54 < *(_DWORD *)(v53 + 20) )
          {
            v24 = *(_QWORD *)v53 + 24 * v54;
          }
        }
        if ( *(unsigned __int8 *)(v24 + 13) == HIWORD(v25) )
        {
          v25 = (unsigned __int16)v25;
        }
      }
    }
    if ( v25 < v48 )
    {
      if ( v25 >= v47 )
      {
        v26 = ((v25 - v47) >> 16) + 1;
      }
      else
      {
        v26 = 0;
      }
      v27 = *(_QWORD *)(v46 + 8LL * v26 + 8);
      if ( v26 )
      {
        v25 += ((1 - v26) << 16) - v47;
      }
      *(_BYTE *)(*(_QWORD *)v27 + 24LL * v25 + 6) = 0;
      ExReleasePushLockExclusiveEx(
        (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v27 + 24) + 8 * ((unsigned __int64)v25 >> 8))
                   + 16LL * (unsigned __int8)v25),
        0);
      KeLeaveCriticalRegion();
    }
    v56 = 0;
    v55 = 0LL;
    KeLeaveCriticalRegion();
  }
  v59 = (struct _BASEOBJECT *)v5;
  if ( v5 )
  {
    v28 = *(HDC *)v5;
    v29 = *(_DWORD *)(v5 + 40) & 1;
    v65 = 0;
    SessionState = W32GetSessionState(v11, v10, v12, v13);
    HmgDecrementShareReferenceCountExFastOpt(
      *(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88),
      (struct _BASEOBJECT *)v5,
      &v65);
    if ( v65 )
    {
      GrepDeleteDC(v28, 0x2000000LL, v31, v32);
    }
  }
  else
  {
    XDCOBJ::vAltUnlockNoNullSet(&v59);
    v29 = 0;
  }
  PopThreadGuardedObject(v64);
  return v29;
}
