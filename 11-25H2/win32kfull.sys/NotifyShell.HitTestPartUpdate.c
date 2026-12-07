/*
 * XREFs of ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     xxxTrackMouseMove
 * Callees:
 *     _anonymous_namespace_::NotifyPartEnter
 *     _anonymous_namespace_::NotifyPartExit
 *     _lambda_bb68417babed644e5befeb743872af35_::operator()
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall NotifyShell::HitTestPartUpdate(
        NotifyShell *this,
        const struct tagDESKTOP *a2,
        struct tagWND *a3,
        _WORD *a4)
{
  __int64 v6; // rdx
  int v7; // edi
  char v9; // al
  const struct tagDESKTOP *v10; // rcx
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-18h]

  v6 = *((_QWORD *)this + 24);
  v7 = (int)a3;
  if ( v6
    && (*(_BYTE *)(v6 + 380) & 1) != 0
    && !lambda_bb68417babed644e5befeb743872af35_::operator()((__int64)this, v6, *((_DWORD *)this + 50), 1, v12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1857);
  }
  v9 = lambda_bb68417babed644e5befeb743872af35_::operator()((__int64)this, (__int64)a2, v7, 0, v12);
  v10 = (const struct tagDESKTOP *)*((_QWORD *)this + 24);
  if ( v9 )
  {
    v11 = *((_DWORD *)this + 50);
    if ( v10 != a2 )
    {
      goto LABEL_11;
    }
    if ( v11 == v7 )
    {
      return;
    }
    if ( v10 == a2 )
    {
      if ( v11 == v7 )
      {
LABEL_16:
        anonymous_namespace_::NotifyPartEnter((__int64)a2, v7, a4);
        return;
      }
      v10 = a2;
    }
    else
    {
LABEL_11:
      if ( !v10 )
      {
        goto LABEL_16;
      }
    }
    anonymous_namespace_::NotifyPartExit((__int64)v10);
    goto LABEL_16;
  }
  if ( v10 )
  {
    anonymous_namespace_::NotifyPartExit((__int64)v10);
  }
}
