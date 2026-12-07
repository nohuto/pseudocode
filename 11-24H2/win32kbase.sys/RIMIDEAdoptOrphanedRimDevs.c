/*
 * XREFs of RIMIDEAdoptOrphanedRimDevs
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     ?ResumeDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimInputTypeFromRimDev
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMLockExclusive
 *     RIMRemoveHoldingFrame
 *     RIMUnlockExclusive
 */

_QWORD *__fastcall RIMIDEAdoptOrphanedRimDevs(char *Object, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  char *v7; // rcx
  _QWORD **v8; // r15
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  _QWORD *v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rsi
  unsigned __int64 *v17; // r13
  const struct RIMDEV *v18; // r15
  _QWORD *v19; // rbx
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  __int64 *v22; // rdi
  __int64 v23; // rax
  _QWORD *v24; // rdi
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // r8
  _QWORD *v29; // rdx
  PVOID *v30; // r8
  _QWORD *v31; // rax
  _QWORD *result; // rax
  _QWORD *v33; // [rsp+20h] [rbp-10h] BYREF
  _QWORD **v34; // [rsp+28h] [rbp-8h]

  UserSessionState = W32GetUserSessionState(Object, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v8 = (_QWORD **)(W32GetUserSessionState(v5, v4) + 128);
  v9 = *v8;
  v34 = &v33;
  v33 = &v33;
  while ( v9 != v8 )
  {
    v10 = (unsigned __int64)(v9 + 7) & -(__int64)(v9 != (_QWORD *)16);
    v7 = *(char **)(v10 + 0x140);
    if ( v7 )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(((unsigned __int64)(v9 + 7) & -(__int64)(v9 != (_QWORD *)16)) + 0x20) + 11LL) )
      {
        if ( v7[81] )
        {
          v6 = *(unsigned int *)(((unsigned __int64)(v9 + 7) & -(__int64)(v9 != (_QWORD *)16)) + 0xA8);
          if ( (v6 & 0x2000) != 0
            && ((*(_DWORD *)(((unsigned __int64)(v9 + 7) & -(__int64)(v9 != (_QWORD *)16)) + 0xB8) & 4) == 0
             || (v6 & 0x40000000) != 0) )
          {
            if ( v7 == Object )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 859);
            }
            v11 = rimInputTypeFromRimDev((unsigned __int64)(v9 + 7) & -(__int64)(v9 != (_QWORD *)16));
            if ( (v11 & *((_DWORD *)Object + 21)) != 0 )
            {
              if ( v11 != 32 || *((_DWORD *)Object + 264) )
              {
                goto LABEL_16;
              }
              if ( !*((_DWORD *)Object + 22) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2482);
              }
              v12 = *(_QWORD *)(((unsigned __int64)(v9 + 7) & -(__int64)(v9 != (_QWORD *)16)) + 0x1D8);
              if ( (unsigned int)rimIsExplicitRimUsagesMatchingUsages(
                                   (__int64)Object,
                                   *(_WORD *)(v12 + 16),
                                   *(_WORD *)(v12 + 18)) )
              {
LABEL_16:
                v13 = (_QWORD *)(v10 + 104);
                if ( (_QWORD *)*v13 != v13 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 865);
                }
                v14 = v34;
                if ( *v34 != &v33 )
                {
LABEL_50:
                  __fastfail(3u);
                }
                *(_QWORD *)(((unsigned __int64)(v9 + 7) & -(__int64)(v9 != (_QWORD *)16)) + 0x70) = v34;
                v7 = (char *)&v33;
                *v13 = &v33;
                *v14 = v13;
                v34 = (_QWORD **)(v10 + 104);
                *(_DWORD *)(v10 + 184) |= 0x10u;
              }
            }
          }
        }
      }
    }
    v9 = (_QWORD *)*v9;
  }
  v15 = W32GetUserSessionState(v7, v6);
  RIMUnlockExclusive((unsigned __int64 *)(v15 + 48));
  v16 = v33;
  while ( 1 )
  {
    result = &v33;
    if ( v16 == &v33 )
    {
      return result;
    }
    v17 = (unsigned __int64 *)v16[27];
    v18 = (const struct RIMDEV *)(v16 - 13);
    v19 = v16;
    RIMLockExclusive(v17 + 13);
    v20 = (_QWORD *)*v16;
    v16 = v20;
    if ( (_QWORD *)v20[1] != v19 )
    {
      goto LABEL_50;
    }
    v21 = (_QWORD *)v19[1];
    if ( (_QWORD *)*v21 != v19 )
    {
      goto LABEL_50;
    }
    *v21 = v20;
    v22 = (__int64 *)(v17 + 53);
    v20[1] = v21;
    v19[1] = v19;
    *v19 = v19;
    while ( 1 )
    {
      v23 = *v22;
      if ( !*v22 )
      {
        break;
      }
      if ( (const struct RIMDEV *)v23 == v18 )
      {
        if ( v19[16] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 895);
        }
        *v22 = *(v19 - 8);
        break;
      }
      v22 = (__int64 *)(v23 + 40);
    }
    if ( (v19[8] & 0x200) != 0 )
    {
      v24 = v19 - 2;
      if ( (_QWORD *)*v24 == v24 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 904);
      }
      v25 = (_QWORD *)*v24;
      if ( *(_QWORD **)(*v24 + 8LL) != v24 )
      {
        goto LABEL_50;
      }
      v26 = (_QWORD *)v24[1];
      if ( (_QWORD *)*v26 != v24 )
      {
        goto LABEL_50;
      }
      *v26 = v25;
      v25[1] = v26;
      v24[1] = v24;
      *v24 = v24;
      *((_DWORD *)v19 + 16) &= ~0x200u;
      InputTraceLogging::RIM::ResumeDevice(v18);
    }
    if ( (*((_DWORD *)v19 + 20) & 0x80u) != 0 )
    {
      v27 = (_QWORD *)(v19[47] + 928LL);
      v28 = *v27;
      if ( *(_QWORD **)(*v27 + 8LL) != v27 )
      {
        goto LABEL_50;
      }
      v29 = *(_QWORD **)(v19[47] + 936LL);
      if ( (_QWORD *)*v29 != v27 )
      {
        goto LABEL_50;
      }
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
      v27[1] = v27;
      *v27 = v27;
    }
    RIMRemoveHoldingFrame((__int64)v17, (__int64)v18);
    RIMUnlockExclusive(v17 + 13);
    ObfDereferenceObject(v17);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( ObReferenceObjectByPointer(Object, 3u, ExRawInputManagerObjectType, 1) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 931);
    }
    v19[27] = Object;
    *(v19 - 8) = *((_QWORD *)Object + 53);
    *((_QWORD *)Object + 53) = v18;
    if ( (*((_DWORD *)v19 + 20) & 0x80u) != 0 )
    {
      v30 = (PVOID *)*((_QWORD *)Object + 55);
      v31 = (_QWORD *)(v19[47] + 928LL);
      if ( *v30 != Object + 432 )
      {
        goto LABEL_50;
      }
      *v31 = Object + 432;
      v31[1] = v30;
      *v30 = v31;
      *((_QWORD *)Object + 55) = v31;
    }
    RIMUnlockExclusive((unsigned __int64 *)Object + 13);
  }
}
