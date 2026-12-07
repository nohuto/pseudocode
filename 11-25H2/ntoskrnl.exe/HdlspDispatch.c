/*
 * XREFs of HdlspDispatch
 * Callers:
 *     HdlspKernelAddLogEntry
 *     HeadlessDispatch
 * Callees:
 *     __security_check_cookie
 *     HdlspAddLogEntry
 *     HdlspBugCheckProcessing
 *     HdlspEnableTerminal
 *     HdlspGetLine
 *     HdlspProcessDumpCommand
 *     HdlspPutString
 *     HdlspPutWideString
 *     HdlspSendBlueScreenInfo
 *     HdlspSendStringAtBaud
 *     HdlspSetBlueScreenInformation
 *     InbvPortGetByte
 *     InbvPortPollOnly
 *     InbvPortPutByte
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     sprintf_s
 *     strcmp
 */

__int64 __fastcall HdlspDispatch(int a1, __int64 a2, unsigned __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  __int64 v8; // r15
  KIRQL v10; // al
  KSPIN_LOCK *v11; // rcx
  int v12; // edx
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // esi
  int v19; // esi
  const char *v20; // r8
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  bool v24; // di
  unsigned int v25; // eax
  char Line; // al
  char *v27; // rcx
  PKSPIN_LOCK v28; // rax
  unsigned int v29; // esi
  __int64 v30; // rax
  __int64 v31; // rdx
  PKSPIN_LOCK v32; // rcx
  unsigned int v33; // edx
  int v34; // eax
  char Str1[80]; // [rsp+40h] [rbp-98h] BYREF

  v5 = 0;
  v8 = a2;
  switch ( a1 )
  {
    case 17:
    case 14:
      goto LABEL_113;
    case 20:
      goto LABEL_108;
    case 15:
LABEL_113:
      switch ( a1 )
      {
        case 14:
          *((_DWORD *)HeadlessGlobals + 12) = HeadlessGlobals[6] & 0xFFFFFFBD | 2;
          return v5;
        case 15:
          if ( (HeadlessGlobals[6] & 1) != 0 )
          {
            HdlspBugCheckProcessing();
          }
          return v5;
        case 16:
          if ( a4 && a5 && *a5 >= 0x20uLL )
          {
            v32 = HeadlessGlobals;
            *(_DWORD *)a4 = 1;
            *(_BYTE *)(a4 + 8) = 1;
            *(_BYTE *)(a4 + 9) = (v32[6] & 8) != 0;
            *(_DWORD *)(a4 + 24) = *((_DWORD *)v32 + 13);
            v33 = *((_DWORD *)v32 + 12);
            v34 = (v33 >> 9) & 7;
            if ( v34 || (v33 & 8) != 0 )
            {
              *(_DWORD *)(a4 + 12) = v34;
              *(_QWORD *)(a4 + 16) = v32[8];
            }
            else
            {
              *(_DWORD *)(a4 + 12) = 0;
              *(_QWORD *)(a4 + 16) = 0LL;
            }
            *(_BYTE *)(a4 + 28) = *((_BYTE *)v32 + 84);
            goto LABEL_135;
          }
          goto LABEL_134;
        case 17:
          if ( v8 )
          {
            HdlspAddLogEntry((_WORD *)v8);
          }
          else
          {
            return (unsigned int)-1073741811;
          }
          return v5;
        case 18:
          if ( v8 && a3 == 1 )
          {
            HdlspProcessDumpCommand(*(_BYTE *)v8);
            goto LABEL_135;
          }
          goto LABEL_134;
      }
LABEL_118:
      v5 = -1073741811;
      if ( a1 != 20 )
      {
        goto LABEL_135;
      }
      return v5;
  }
  if ( (HeadlessGlobals[6] & 2) != 0 )
  {
    v10 = -1;
  }
  else
  {
    v10 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
  }
  v11 = HeadlessGlobals;
  v12 = *((_DWORD *)HeadlessGlobals + 12);
  if ( (v12 & 0x40) == 0 )
  {
    a2 = v12 | 0x40u;
    *((_DWORD *)HeadlessGlobals + 12) = a2;
    if ( v10 != 0xFF )
    {
      KeReleaseSpinLock(v11, v10);
    }
    if ( a1 <= 13 )
    {
      if ( a1 == 13 )
      {
        if ( !a4 || !a5 || *a5 < 2uLL )
        {
          goto LABEL_134;
        }
        if ( (HeadlessGlobals[6] & 1) != 0 )
        {
          Line = HdlspGetLine((void *)(a4 + 1), *a5 - 1LL);
          goto LABEL_65;
        }
      }
      else
      {
        if ( a1 <= 7 )
        {
          if ( a1 == 7 )
          {
            goto LABEL_23;
          }
          if ( a1 != 1 )
          {
            if ( a1 != 2 )
            {
              if ( a1 == 3 )
              {
                if ( v8 )
                {
                  v23 = *((unsigned int *)HeadlessGlobals + 12);
                  if ( (v23 & 1) != 0 )
                  {
                    HdlspPutString((_BYTE *)v8, v23);
                  }
                  goto LABEL_135;
                }
                goto LABEL_134;
              }
              if ( a1 == 4 || (unsigned int)(a1 - 5) <= 1 )
              {
LABEL_23:
                if ( (HeadlessGlobals[6] & 1) != 0 )
                {
                  v14 = a1 - 4;
                  if ( !v14 )
                  {
                    v27 = "\x1B[2J";
                    goto LABEL_75;
                  }
                  v15 = v14 - 1;
                  if ( !v15 )
                  {
                    v27 = "\x1B[0J";
                    goto LABEL_75;
                  }
                  v16 = v15 - 1;
                  if ( !v16 )
                  {
                    v27 = "\x1B[0K";
                    goto LABEL_75;
                  }
                  v17 = v16 - 1;
                  if ( !v17 )
                  {
                    v27 = "\x1B[0m";
                    goto LABEL_75;
                  }
                  v18 = v17 - 1;
                  if ( !v18 )
                  {
                    v27 = "\x1B[7m";
                    goto LABEL_75;
                  }
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    if ( v19 == 1 && v8 && a3 == 8 )
                    {
                      v20 = "\x1B[%d;%dH";
                      v21 = *(_DWORD *)v8 + 1;
                      v22 = (unsigned int)(*(_DWORD *)(v8 + 4) + 1);
LABEL_69:
                      sprintf_s(Str1, 0x50uLL, v20, v22, v21);
                      v27 = Str1;
LABEL_75:
                      HdlspSendStringAtBaud(v27, a2);
                      goto LABEL_135;
                    }
                  }
                  else if ( v8 && a3 == 8 )
                  {
                    v21 = *(_DWORD *)v8;
                    v20 = "\x1B[%d;%dm";
                    v22 = *(unsigned int *)(v8 + 4);
                    goto LABEL_69;
                  }
LABEL_134:
                  v5 = -1073741811;
                }
LABEL_135:
                *((_DWORD *)HeadlessGlobals + 12) &= ~0x40u;
                return v5;
              }
              goto LABEL_118;
            }
            if ( !a4 )
            {
              goto LABEL_134;
            }
            if ( !a5 )
            {
              goto LABEL_134;
            }
            v24 = 1;
            if ( *a5 != 1LL )
            {
              goto LABEL_134;
            }
            if ( (HeadlessGlobals[6] & 1) != 0 )
            {
              if ( HdlspGetLine(Str1, 0x50uLL) )
              {
                if ( strcmp(Str1, "reboot") )
                {
                  v24 = strcmp(Str1, "shutdown") == 0;
                }
                *(_BYTE *)a4 = v24;
              }
              goto LABEL_135;
            }
LABEL_45:
            *(_BYTE *)a4 = 0;
            goto LABEL_135;
          }
          if ( !v8 || a3 != 1 )
          {
            goto LABEL_134;
          }
          v25 = HdlspEnableTerminal(*(_BYTE *)v8);
LABEL_85:
          v5 = v25;
          goto LABEL_135;
        }
        if ( a1 == 8 || a1 == 9 || a1 == 10 )
        {
          goto LABEL_23;
        }
        if ( a1 != 11 )
        {
          if ( !a4 || !a5 || *a5 != 1LL )
          {
            goto LABEL_134;
          }
          if ( ((unsigned __int8)*((_DWORD *)HeadlessGlobals + 12) & (unsigned __int8)(a1 - 11)) != 0
            && InbvPortPollOnly(*((_DWORD *)HeadlessGlobals + 14)) )
          {
            InbvPortGetByte(*((_DWORD *)HeadlessGlobals + 14), (_BYTE *)a4);
            goto LABEL_135;
          }
          goto LABEL_45;
        }
        if ( !a4 || !a5 || *a5 != 1LL )
        {
          goto LABEL_134;
        }
        if ( (HeadlessGlobals[6] & 1) != 0 )
        {
          Line = InbvPortPollOnly(*((_DWORD *)HeadlessGlobals + 14));
LABEL_65:
          *(_BYTE *)a4 = Line;
          goto LABEL_135;
        }
      }
      Line = 0;
      goto LABEL_65;
    }
    if ( a1 <= 19 )
    {
      if ( a1 == 19 )
      {
        if ( v8 )
        {
          v25 = HdlspSetBlueScreenInformation((unsigned int *)v8, a3);
          goto LABEL_85;
        }
        return 3221225485LL;
      }
      goto LABEL_113;
    }
    if ( a1 != 20 )
    {
      switch ( a1 )
      {
        case 21:
          if ( a4 && a5 && *a5 >= 0x10uLL )
          {
            *(_OWORD *)a4 = *(_OWORD *)((char *)HeadlessGlobals + 100);
            goto LABEL_135;
          }
          goto LABEL_134;
        case 22:
          if ( v8 && a3 )
          {
            if ( (HeadlessGlobals[6] & 1) != 0 )
            {
              v29 = 0;
              v30 = 0LL;
              do
              {
                LOBYTE(a2) = *(_BYTE *)(v30 + v8);
                InbvPortPutByte(*((_DWORD *)HeadlessGlobals + 14), a2);
                v30 = ++v29;
              }
              while ( v29 < a3 );
            }
            goto LABEL_135;
          }
          goto LABEL_134;
        case 23:
          if ( v8 )
          {
            if ( (HeadlessGlobals[6] & 1) != 0 )
            {
              HdlspPutWideString((unsigned __int16 *)v8, a2);
            }
            goto LABEL_135;
          }
          goto LABEL_134;
        case 24:
          if ( a4 && a5 && *a5 >= 0xCuLL )
          {
            v28 = HeadlessGlobals;
            *(_QWORD *)a4 = *(PKSPIN_LOCK)((char *)HeadlessGlobals + 118);
            *(_DWORD *)(a4 + 8) = *(_DWORD *)((char *)v28 + 126);
            goto LABEL_135;
          }
          goto LABEL_134;
      }
      goto LABEL_118;
    }
LABEL_108:
    if ( (HeadlessGlobals[6] & 3) != 3 )
    {
      return v5;
    }
    if ( v8 && a3 == 4 )
    {
      HdlspSendBlueScreenInfo(*(_DWORD *)v8, a2);
      HdlspSendStringAtBaud("\n\r!SAC>", v31);
      return v5;
    }
    return 3221225485LL;
  }
  if ( v10 != 0xFF )
  {
    KeReleaseSpinLock(HeadlessGlobals, v10);
  }
  return 3221225473LL;
}
