/*
 * XREFs of ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 * Callers:
 *     ?AddDisableScanoutToken@CTokenManager@@UEAAJAEAPEAVCDisableScanoutToken@@@Z
 *     ?AddTokenToQueueAndSignalTokenEvent@CTokenManager@@UEAAJPEAVCToken@@@Z
 *     ?AddUnBindToken@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 * Callees:
 *     ?AddToken@CTokenQueue@@QEAAXPEAVCToken@@@Z
 *     ?AllowEarlyTokenSync@CFlipToken@@UEBA_NXZ
 *     ?Create@CTokenQueue@@SAJPEAPEAV1@@Z
 *     ?IsAnalogExclusive@CFlipToken@@UEBA_NXZ
 *     ?IsRestart@CFlipToken@@UEBA_NXZ
 *     ?IsSignaled@CFlipToken@@UEBA_NXZ
 *     ?SignalFlipImmediate@CFlipToken@@UEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CTokenManager::AddTokenToQueue(CTokenManager *this, struct CToken *a2)
{
  int v3; // esi
  bool (__fastcall *v5)(CFlipToken *); // rax
  bool IsAnalogExclusive; // al
  RTL_GENERIC_TABLE *v7; // rbp
  _QWORD *inserted; // rdi
  __int64 *v9; // rdi
  __int64 **v10; // r14
  __int64 *v11; // rax
  bool (__fastcall *v12)(CFlipToken *); // rax
  bool IsRestart; // al
  char (__fastcall *v14)(CFlipToken *); // rax
  char v15; // al
  CFlipToken *v16; // rcx
  char (__fastcall *v17)(CFlipToken *); // rax
  char IsSignaled; // al
  void (__fastcall *v19)(CFlipToken *); // rax
  _QWORD Buffer[5]; // [rsp+20h] [rbp-28h] BYREF
  BOOLEAN NewElement; // [rsp+58h] [rbp+10h] BYREF
  struct CTokenQueue *v23; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v5 = *(bool (__fastcall **)(CFlipToken *))(*(_QWORD *)a2 + 184LL);
  if ( v5 == CFlipToken::IsAnalogExclusive )
  {
    IsAnalogExclusive = CFlipToken::IsAnalogExclusive(a2);
  }
  else
  {
    IsAnalogExclusive = v5(a2);
  }
  if ( IsAnalogExclusive )
  {
    CTokenQueue::AddToken((CTokenManager *)((char *)this + 360), a2);
  }
  else
  {
    v7 = (RTL_GENERIC_TABLE *)((char *)this + 200);
    Buffer[0] = *((_QWORD *)a2 + 6);
    Buffer[1] = 0LL;
    NewElement = 0;
    inserted = RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 200), Buffer, 0x10u, &NewElement);
    if ( inserted )
    {
      if ( NewElement )
      {
        v23 = 0LL;
        v3 = CTokenQueue::Create(&v23);
        if ( v3 < 0 )
        {
          RtlDeleteElementGenericTable(v7, inserted);
          inserted = 0LL;
        }
        else
        {
          inserted[1] = v23;
        }
      }
      if ( v3 >= 0 )
      {
        v9 = (__int64 *)inserted[1];
        v10 = (__int64 **)((char *)a2 + 8);
        *((_DWORD *)v9 + 6) = 0;
        v11 = (__int64 *)*v9;
        if ( *(__int64 **)(*v9 + 8) != v9 )
        {
          __fastfail(3u);
        }
        *v10 = v11;
        *((_QWORD *)a2 + 2) = v9;
        v11[1] = (__int64)v10;
        *v9 = (__int64)v10;
        if ( *((_DWORD *)a2 + 6) == 2 )
        {
          v12 = *(bool (__fastcall **)(CFlipToken *))(*(_QWORD *)a2 + 104LL);
          if ( v12 == CFlipToken::IsRestart )
          {
            IsRestart = CFlipToken::IsRestart(a2);
          }
          else
          {
            IsRestart = v12(a2);
          }
          if ( IsRestart )
          {
            v9[2] = (__int64)a2;
          }
          v14 = *(char (__fastcall **)(CFlipToken *))(*(_QWORD *)a2 + 96LL);
          if ( v14 == CFlipToken::AllowEarlyTokenSync )
          {
            v15 = CFlipToken::AllowEarlyTokenSync(a2);
          }
          else
          {
            v15 = v14(a2);
          }
          if ( v15 )
          {
            if ( *v10 == v9
              || ((v16 = (CFlipToken *)(*v10 - 1),
                   v17 = *(char (__fastcall **)(CFlipToken *))(*(_QWORD *)v16 + 88LL),
                   v17 != CFlipToken::IsSignaled)
                ? (IsSignaled = ((__int64 (*)(void))v17)())
                : (IsSignaled = CFlipToken::IsSignaled(v16)),
                  IsSignaled) )
            {
              v19 = *(void (__fastcall **)(CFlipToken *))(*(_QWORD *)a2 + 80LL);
              if ( v19 == CFlipToken::SignalFlipImmediate )
              {
                CFlipToken::SignalFlipImmediate(a2);
              }
              else
              {
                v19(a2);
              }
            }
          }
        }
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v3;
}
