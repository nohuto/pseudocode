/*
 * XREFs of ?AddToken@CTokenQueue@@QEAAXPEAVCToken@@@Z
 * Callers:
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 * Callees:
 *     ?AllowEarlyTokenSync@CFlipToken@@UEBA_NXZ
 *     ?IsRestart@CFlipToken@@UEBA_NXZ
 *     ?IsSignaled@CFlipToken@@UEBA_NXZ
 *     ?SignalFlipImmediate@CFlipToken@@UEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CTokenQueue::AddToken(CTokenQueue *this, struct CToken *a2)
{
  CTokenQueue **v2; // rsi
  CTokenQueue *v3; // rax
  bool (__fastcall *v6)(CFlipToken *); // rax
  bool IsRestart; // al
  char (__fastcall *v8)(CFlipToken *); // rax
  char v9; // al
  CFlipToken *v10; // rcx
  char (__fastcall *v11)(CFlipToken *); // rax
  char IsSignaled; // al
  void (__fastcall *v13)(CFlipToken *); // rax

  *((_DWORD *)this + 6) = 0;
  v2 = (CTokenQueue **)((char *)a2 + 8);
  v3 = *(CTokenQueue **)this;
  if ( *(CTokenQueue **)(*(_QWORD *)this + 8LL) != this )
  {
    __fastfail(3u);
  }
  *v2 = v3;
  *((_QWORD *)a2 + 2) = this;
  *((_QWORD *)v3 + 1) = v2;
  *(_QWORD *)this = v2;
  if ( *((_DWORD *)a2 + 6) == 2 )
  {
    v6 = *(bool (__fastcall **)(CFlipToken *))(*(_QWORD *)a2 + 104LL);
    if ( v6 == CFlipToken::IsRestart )
    {
      IsRestart = CFlipToken::IsRestart(a2);
    }
    else
    {
      IsRestart = v6(a2);
    }
    if ( IsRestart )
    {
      *((_QWORD *)this + 2) = a2;
    }
    v8 = *(char (__fastcall **)(CFlipToken *))(*(_QWORD *)a2 + 96LL);
    if ( v8 == CFlipToken::AllowEarlyTokenSync )
    {
      v9 = CFlipToken::AllowEarlyTokenSync(a2);
    }
    else
    {
      v9 = v8(a2);
    }
    if ( v9 )
    {
      if ( *v2 == this
        || ((v10 = (CTokenQueue *)((char *)*v2 - 8),
             v11 = *(char (__fastcall **)(CFlipToken *))(*(_QWORD *)v10 + 88LL),
             v11 != CFlipToken::IsSignaled)
          ? (IsSignaled = ((__int64 (*)(void))v11)())
          : (IsSignaled = CFlipToken::IsSignaled(v10)),
            IsSignaled) )
      {
        v13 = *(void (__fastcall **)(CFlipToken *))(*(_QWORD *)a2 + 80LL);
        if ( v13 == CFlipToken::SignalFlipImmediate )
        {
          CFlipToken::SignalFlipImmediate(a2);
        }
        else
        {
          v13(a2);
        }
      }
    }
  }
}
