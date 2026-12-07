/*
 * XREFs of ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     EditionHandleAndPostKeyEvent
 *     EditionWakeSomeone
 *     EditionWakeThreadForInput
 *     PostInputMessage
 * Callees:
 *     ?CancelForegroundActivate@ForegroundLaunch@@YAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldAddPointerWakeFlag@@YAHPEBUtagTHREADINFO@@PEBUtagQMSG@@@Z
 *     ?TryDismissFindMyMousePersistent@@YAXXZ
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     IsProcessedByInputService
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiKbdFromQ
 *     PtiMouseFromQ
 *     SetWakeBit
 */

void __fastcall WakeSomeone(struct tagQ *a1, struct tagTHREADINFO *a2, unsigned int a3, struct tagQMSG *a4)
{
  __int64 v5; // rdx
  struct tagQ *v8; // r13
  unsigned int v9; // esi
  int v10; // r14d
  unsigned int v11; // edi
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  struct tagTHREADINFO *v17; // rdx
  __int64 v18; // rdx
  struct tagTHREADINFO *v19; // rdi

  v5 = 0LL;
  v8 = a1;
  v9 = 0;
  v10 = 0;
  v11 = 1;
  if ( a3 > 0x208 )
  {
    if ( a3 > 0x245 )
    {
      if ( a3 != 582 && a3 != 583 && a3 != 585 && a3 != 586 && a3 != 593 && a3 - 594 >= 2 )
      {
        goto LABEL_62;
      }
    }
    else if ( a3 != 581 )
    {
      if ( a3 != 521 )
      {
        if ( a3 == 522 )
        {
          goto LABEL_53;
        }
        if ( a3 != 523 )
        {
          if ( a3 == 524 )
          {
            goto LABEL_63;
          }
          if ( a3 != 525 )
          {
            if ( a3 != 526 )
            {
              if ( a3 == 568 )
              {
                v10 = 4096;
                goto LABEL_73;
              }
              if ( a3 != 576 )
              {
                goto LABEL_62;
              }
              goto LABEL_69;
            }
LABEL_53:
            if ( (*((_DWORD *)a1 + 125) & 0x2000000) != 0 )
            {
              v12 = (struct tagTHREADINFO *)PtiMouseFromQ((__int64)a1);
              goto LABEL_22;
            }
            goto LABEL_21;
          }
        }
      }
LABEL_32:
      if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
      {
        TryDismissFindMyMousePersistent();
      }
      if ( a4 )
      {
        v9 = (~*((_DWORD *)a4 + 25) & 0x20000u) >> 17;
      }
      else
      {
        v9 = 1;
      }
      goto LABEL_62;
    }
    v10 = 4096;
    goto LABEL_69;
  }
  if ( a3 == 520 )
  {
    goto LABEL_63;
  }
  if ( a3 <= 0x11B )
  {
    if ( a3 != 283 )
    {
      if ( a3 != 254 && a3 != 255 )
      {
        if ( a3 != 256 )
        {
          if ( a3 == 257 )
          {
            goto LABEL_21;
          }
          if ( a3 == 258 )
          {
LABEL_20:
            ForegroundLaunch::CancelForegroundActivate(a1);
            goto LABEL_21;
          }
          if ( a3 != 260 )
          {
            if ( a3 != 261 )
            {
              if ( a3 != 262 )
              {
LABEL_62:
                ForegroundLaunch::CancelForegroundActivate(a1);
LABEL_63:
                v14 = *((_QWORD *)v8 + 16);
                if ( v14 && a3 - 512 <= 0xE )
                {
                  a2 = *(struct tagTHREADINFO **)(v14 + 16);
                }
                else
                {
                  a2 = (struct tagTHREADINFO *)*((_QWORD *)v8 + 14);
                }
                v11 = (unsigned int)ShouldAddPointerWakeFlag(a2, a4) != 0 ? 4100 : 4;
                goto LABEL_82;
              }
              goto LABEL_20;
            }
LABEL_21:
            v12 = (struct tagTHREADINFO *)PtiKbdFromQ((__int64)v8);
LABEL_22:
            a2 = v12;
            if ( ((a3 - 522) & 0xFFFFFFFB) == 0 )
            {
              v11 = 4;
              if ( (unsigned int)ShouldAddPointerWakeFlag(v12, a4) )
              {
                v11 = 4100;
              }
            }
            goto LABEL_82;
          }
        }
        if ( a4 )
        {
          if ( *((_QWORD *)a4 + 4) != 16LL && (unsigned __int64)(*((_QWORD *)a4 + 4) - 17LL) > 1
            || (a1 = (struct tagQ *)(2 * (*((_BYTE *)a4 + 32) & 3u)),
                ((unsigned __int8)(1 << (2 * (*((_BYTE *)a4 + 32) & 3))) & *((_BYTE *)v8
                                                                           + ((unsigned __int64)*((unsigned __int8 *)a4
                                                                                                + 32) >> 2)
                                                                           + 344)) == 0) )
          {
            v9 = ((*((_DWORD *)a4 + 25) >> 17) & 1) == 0;
          }
        }
        else
        {
          v9 = 1;
        }
        goto LABEL_20;
      }
LABEL_73:
      if ( a3 == 255 )
      {
        LOBYTE(v5) = 18;
        v16 = HMValidateHandleNoSecure(*((_QWORD *)a4 + 5), v5);
      }
      else
      {
        if ( a2 )
        {
          goto LABEL_80;
        }
        v15 = *((_QWORD *)a4 + 2);
        if ( !v15 || (v16 = ValidateHwnd(v15)) == 0 )
        {
          a2 = (struct tagTHREADINFO *)PtiKbdFromQ((__int64)v8);
          goto LABEL_80;
        }
      }
      a2 = *(struct tagTHREADINFO **)(v16 + 16);
LABEL_80:
      v11 = v10;
      if ( !v10 )
      {
        v11 = 1024;
      }
      goto LABEL_82;
    }
LABEL_69:
    if ( !PtiCurrent((__int64)a1, 0LL) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5724);
    }
    if ( !v10 )
    {
      v10 = 2048;
    }
    goto LABEL_73;
  }
  if ( a3 != 512 )
  {
    if ( a3 != 513 )
    {
      if ( a3 == 514 )
      {
        goto LABEL_63;
      }
      if ( a3 != 515 && a3 != 516 )
      {
        if ( a3 == 517 )
        {
          goto LABEL_63;
        }
        if ( a3 - 518 > 1 )
        {
          goto LABEL_62;
        }
      }
    }
    goto LABEL_32;
  }
  if ( !a2 )
  {
    v13 = *((_QWORD *)a1 + 16);
    if ( v13 )
    {
      a2 = *(struct tagTHREADINFO **)(v13 + 16);
    }
    else
    {
      a2 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 14);
    }
  }
  v11 = (unsigned int)ShouldAddPointerWakeFlag(a2, a4) != 0 ? 4098 : 2;
LABEL_82:
  if ( a2 )
  {
    if ( a4 && *((_QWORD *)a4 + 13) && (IsProcessedByInputService((__int64)a4) || (*((_DWORD *)a4 + 25) & 0x10000) != 0) )
    {
      a2 = v17;
    }
    if ( v11 )
    {
      SetWakeBit((__int64)a2, v11);
    }
    *((_QWORD *)a2 + 172) |= 0x80000000uLL;
    EtwTraceProcessWindowInfo((__int64)a2);
    if ( a4 )
    {
      v19 = a2;
      if ( a3 == 255 )
      {
        LOBYTE(v18) = 18;
        v19 = *(struct tagTHREADINFO **)(HMValidateHandleNoSecure(*((_QWORD *)a4 + 5), v18) + 16);
        if ( v19 != a2 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5801);
        }
      }
      *((_QWORD *)a4 + 13) = v19;
    }
    if ( v9 )
    {
      if ( a4 )
      {
        if ( (*((_DWORD *)a4 + 25) & 0x20000) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 5813);
        }
      }
      LastWokenThread::Set((__int64)a2, 0LL, 0LL);
      *((_QWORD *)a2 + 172) |= 0x200000000uLL;
      EtwTraceProcessWindowInfo((__int64)a2);
    }
  }
}
