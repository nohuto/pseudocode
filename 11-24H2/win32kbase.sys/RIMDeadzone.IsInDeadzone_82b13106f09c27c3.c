/*
 * XREFs of ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 * Callers:
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbIsPointInPenDeadzone
 * Callees:
 *     ?_ClearDeadzoneAreas@RIMDeadzone@@AEAAXXZ
 *     ?_GetAngle@RIMDeadzone@@CAKUtagPOINT@@0@Z
 *     ?_InitializeLeftHandedDeadzone@RIMDeadzone@@AEAAJXZ
 *     ?_InitializeRightHandedDeadzone@RIMDeadzone@@AEAAJXZ
 *     ?_IsAngleWithinRange@RIMDeadzone@@CAHKKUtagRIMDEADZONE_RANGE@@@Z
 *     _lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()
 *     ConvertPointCoordinates
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMDeadzone::IsInDeadzone(
        RIMDeadzone *this,
        const struct DEVICE_OUTPUT_CONFIG *a2,
        const struct tagPOINTER_INFO *a3,
        const struct DEVICE_OUTPUT_CONFIG *a4,
        const struct tagPOINTER_INFO *a5,
        enum tagHANDEDNESS a6)
{
  enum tagHANDEDNESS v9; // ebx
  unsigned int v10; // r13d
  int v11; // eax
  LONG y; // r12d
  LONG x; // esi
  LONG v14; // edi
  LONG v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // r12d
  unsigned int i; // edi
  __int64 v21; // rbx
  __int64 UserSessionState; // rax
  unsigned int v23; // ebx
  const struct DEVICE_OUTPUT_CONFIG *v24; // rsi
  __int64 v25; // r9
  __int64 v26; // r9
  int v27; // r8d
  LONG v28; // edx
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // ebx
  int v38; // edi
  int v39; // r14d
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  struct tagPOINT v53; // [rsp+38h] [rbp-59h] BYREF
  __int64 v54; // [rsp+40h] [rbp-51h] BYREF
  __int64 v55; // [rsp+48h] [rbp-49h] BYREF
  __int128 v56; // [rsp+50h] [rbp-41h]
  __int128 v57; // [rsp+68h] [rbp-29h] BYREF
  POINT *p_ptPixelLocation; // [rsp+78h] [rbp-19h]
  POINT *v59; // [rsp+80h] [rbp-11h]
  __int128 v60; // [rsp+88h] [rbp-9h] BYREF
  int v61[16]; // [rsp+98h] [rbp+7h] BYREF
  struct tagPOINT v62; // [rsp+F0h] [rbp+5Fh] BYREF
  const struct tagPOINTER_INFO *v63; // [rsp+F8h] [rbp+67h]
  const struct DEVICE_OUTPUT_CONFIG *v64; // [rsp+100h] [rbp+6Fh]

  v64 = a4;
  v63 = a3;
  if ( *((_QWORD *)a2 + 9) == *((_QWORD *)a4 + 9) )
  {
    v9 = a6;
    v10 = 0;
    if ( *((_DWORD *)this + 4) )
    {
      if ( a6 == *(_DWORD *)this )
      {
        goto LABEL_10;
      }
    }
    if ( *((_QWORD *)this + 3) )
    {
      RIMDeadzone::_ClearDeadzoneAreas(this);
    }
    v11 = v9 ? RIMDeadzone::_InitializeRightHandedDeadzone(this) : RIMDeadzone::_InitializeLeftHandedDeadzone(this);
    if ( v11 >= 0 )
    {
LABEL_10:
      y = a3->ptPixelLocation.y;
      x = a3->ptPixelLocation.x;
      p_ptPixelLocation = &a3->ptPixelLocation;
      v53 = (struct tagPOINT)__PAIR64__(y, x);
      v14 = a5->ptPixelLocation.y;
      v15 = a5->ptPixelLocation.x;
      v59 = &a5->ptPixelLocation;
      v62 = (struct tagPOINT)__PAIR64__(v14, v15);
      v62.x = RIMDeadzone::_GetAngle((struct tagPOINT)__PAIR64__(y, x), (struct tagPOINT)__PAIR64__(v14, v15));
      v19 = (x - v15) * (x - v15) + (y - v14) * (y - v14);
      for ( i = 0; i < *((_DWORD *)this + 8); ++i )
      {
        v21 = *(_QWORD *)(*((_QWORD *)this + 3) + 24LL * i);
        *(_QWORD *)&v56 = 3LL * i;
        UserSessionState = W32GetUserSessionState(v17, v16, v18);
        if ( RIMDeadzone::_IsAngleWithinRange(v62.x, *(_DWORD *)(UserSessionState + 264), v21) )
        {
          v23 = 0;
          v24 = v64;
          while ( 1 )
          {
            v25 = *((_QWORD *)this + 3);
            if ( v23 >= *(_DWORD *)(v25 + 8 * v56 + 16) )
            {
              break;
            }
            v26 = *(_QWORD *)(v25 + 8 * v56 + 8);
            v27 = *((_DWORD *)v24 + 5);
            v28 = *((_DWORD *)v24 + 6);
            v29 = *(_OWORD *)((char *)v24 + 4);
            v55 = 0LL;
            v30 = *(_OWORD *)((char *)v24 + 20);
            v53.y = v28;
            HIDWORD(v54) = v28;
            v57 = v29;
            v53.x = v27 + *(_DWORD *)(v26 + 8LL * v23);
            LODWORD(v54) = v27 + *(_DWORD *)(v26 + 8LL * v23 + 4);
            v60 = v30;
            ConvertPointCoordinates(*(_QWORD *)&v53, (int *)&v60, (int *)&v57, &v55);
            v31 = *(_OWORD *)((char *)v24 + 4);
            v32 = *(_OWORD *)((char *)v24 + 20);
            *(_QWORD *)&v57 = 0LL;
            v60 = v31;
            *(_OWORD *)v61 = v32;
            ConvertPointCoordinates(v54, v61, (int *)&v60, &v57);
            v33 = *((_DWORD *)v24 + 1);
            v17 = (unsigned int)((v55 - v33) * (v55 - v33));
            v16 = (unsigned int)(v57 - v33);
            if ( v19 >= (unsigned int)v17 )
            {
              v16 = (unsigned int)(v16 * v16);
              if ( v19 < (unsigned int)v16 )
              {
                v10 = 1;
                goto LABEL_19;
              }
            }
            ++v23;
          }
        }
      }
      v24 = v64;
LABEL_19:
      v56 = *(_OWORD *)((char *)a2 + 20);
      if ( *(_DWORD *)(W32GetUserSessionState(v17, v16, v18) + 264) == 90
        || *(_DWORD *)(W32GetUserSessionState(v35, v34, v36) + 264) == 270 )
      {
        v39 = *((_DWORD *)a2 + 6);
        v38 = *((_DWORD *)a2 + 8);
        v37 = *((_DWORD *)a2 + 7);
      }
      else
      {
        v37 = HIDWORD(v56);
        v38 = DWORD2(v56);
        v39 = v56;
      }
      v40 = W32GetUserSessionState(v35, v34, v36);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        *(unsigned int *)(v40 + 264),
        &v62,
        (int *)&v63->ptHimetricLocation,
        (__int64)a2 + 20,
        *(_DWORD *)(v40 + 264));
      v44 = W32GetUserSessionState(v42, v41, v43);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        *(unsigned int *)(v44 + 264),
        &v53,
        (int *)p_ptPixelLocation,
        (__int64)a2 + 4,
        *(_DWORD *)(v44 + 264));
      v48 = W32GetUserSessionState(v46, v45, v47);
      lambda_0204d79c2644d1b9cd88bde7d32e7162_::operator()(
        *(unsigned int *)(v48 + 264),
        &v54,
        (int *)v59,
        (__int64)v24 + 4,
        *(_DWORD *)(v48 + 264));
      if ( v10 || *(_DWORD *)(W32GetUserSessionState(v50, v49, v51) + 28) == 6 )
      {
        return v10;
      }
      if ( a6 == HANDEDNESS_RIGHT )
      {
        if ( v62.y > v37 - 1000 && v53.x >= (int)v54 )
        {
          return 1;
        }
        if ( v62.x <= v38 - 530 )
        {
          return v10;
        }
      }
      else
      {
        if ( a6 )
        {
          LODWORD(v64) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 840);
        }
        if ( v62.y > v37 - 1000 && v53.x <= (int)v54 )
        {
          return 1;
        }
        if ( v62.x >= v39 + 530 )
        {
          return v10;
        }
      }
      if ( v53.y >= SHIDWORD(v54) )
      {
        return 1;
      }
      return v10;
    }
  }
  return 0LL;
}
