/*
 * XREFs of WerpAddRuntimeDllToPEB @ 0x1800A5A48
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800A601C (WerpRegisterRuntimeExceptionModule.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpAddRuntimeDllToPEB(char *a1, _DWORD *a2)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  __int64 v6; // rsi
  _QWORD *v7; // rcx
  unsigned __int16 *v8; // rax
  int v9; // r9d
  int v10; // r8d
  char *v11; // rcx
  char **v12; // rdx
  unsigned int v13; // eax

  if ( a1 && a2 )
  {
    *a2 = 0;
    v4 = WerpCurrentPeb();
    if ( v4 )
    {
      v5 = -2147467259;
      if ( (int)WerpAcquirePebLock() < 0 )
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          5194);
        return v5;
      }
      v6 = *(_QWORD *)(v4 + 856);
      if ( v6 && (int)WerpValidatePebHeader(v6) >= 0 )
      {
        v7 = *(_QWORD **)(v6 + 2296);
        if ( v7 )
        {
          do
          {
            v8 = (unsigned __int16 *)(v7 + 3);
            do
            {
              v9 = *(unsigned __int16 *)((char *)v8 + a1 - (char *)v7);
              v10 = *v8 - v9;
              if ( v10 )
                break;
              ++v8;
            }
            while ( v9 );
            if ( !v10 && v7[2] == *((_QWORD *)a1 + 2) )
            {
              *a2 = 1;
              goto LABEL_9;
            }
            v7 = (_QWORD *)*v7;
          }
          while ( v7 );
          v11 = *(char **)(v6 + 2296);
          v12 = 0LL;
          v13 = 0;
          while ( v11 )
          {
            v12 = (char **)v11;
            v11 = *(char **)v11;
            ++v13;
          }
          if ( v13 >= 0x10 )
          {
            v5 = -2147024774;
            goto LABEL_27;
          }
          if ( v12 )
            *v12 = a1;
          else
            *(_QWORD *)(v6 + 2296) = a1;
          *(_QWORD *)a1 = 0LL;
        }
        else
        {
          *(_QWORD *)a1 = 0LL;
          *(_QWORD *)(v6 + 2296) = a1;
        }
LABEL_9:
        v5 = 0;
      }
      else
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          5204);
      }
LABEL_27:
      RtlReleasePebLock();
      return v5;
    }
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5186);
    return 2147500037LL;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5176);
    return 2147942487LL;
  }
}
