/*
 * XREFs of ?ClearDce@@YAXPEAUtagDCE@@@Z
 * Callers:
 *     ?_ClearPwndDceList@@YAXPEAU_LIST_ENTRY@@_K@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DeleteHrgnClip
 *     InvalidateDCE
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall ClearDce(struct tagDCE *a1)
{
  int v1; // eax
  __int64 v3; // rax
  struct tagDCE **v4; // rcx
  int v5; // eax
  bool v6; // zf

  v1 = *((_DWORD *)a1 + 12);
  if ( (v1 & 2) == 0 )
  {
    v3 = *((_QWORD *)a1 + 10);
    v4 = (struct tagDCE **)(v3 + 248);
    if ( a1 == *(struct tagDCE **)(*(_QWORD *)(v3 + 136) + 40LL) )
    {
      if ( a1 == *v4 )
      {
        goto LABEL_7;
      }
    }
    else if ( a1 == *v4 )
    {
      *v4 = 0LL;
LABEL_19:
      DestroyCacheDC((__int64)a1, *((_QWORD *)a1 + 2));
      return;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1150);
LABEL_7:
    if ( (*((_DWORD *)a1 + 12) & 0xC0) != 0 )
    {
      DeleteHrgnClip((__int64)a1);
    }
LABEL_9:
    InvalidateDCE((__int64)a1);
    return;
  }
  if ( (v1 & 0x1000) == 0 )
  {
    v6 = (unsigned int)GreSetDCOwnerEx(*((_QWORD *)a1 + 2), 2147483666LL, 0LL, 0LL) == 0;
LABEL_18:
    if ( v6 )
    {
      goto LABEL_19;
    }
    goto LABEL_9;
  }
  if ( *((struct tagTHREADINFO **)a1 + 7) == PtiCurrent() )
  {
    v5 = ReleaseCacheDC(*((_QWORD *)a1 + 2), 0LL);
  }
  else
  {
    DestroyCacheDC((__int64)a1, *((_QWORD *)a1 + 2));
    v5 = 1;
  }
  if ( v5 != 1 )
  {
    v6 = v5 == 2;
    goto LABEL_18;
  }
}
