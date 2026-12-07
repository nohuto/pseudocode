/*
 * XREFs of ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 *     ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 *     ?EnableVSync@BLTQUEUE@@QEAAXXZ
 *     ?EnableVSyncEventWorker@BLTQUEUE@@AEAAXXZ
 *     ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVmConnectedToHost@DXGGLOBAL@@QEBAEXZ
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qqq_EtwWriteTransfer
 */

void __fastcall BLTQUEUE::StartVSync(__int64 a1, char a2, char a3)
{
  int v3; // eax
  struct _KTHREAD **v7; // rdx
  DXGGLOBAL *Global; // rax
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rsi
  int v18; // [rsp+50h] [rbp-30h] BYREF
  int v19; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp-18h] BYREF
  int v23; // [rsp+A0h] [rbp+20h] BYREF
  int v24; // [rsp+B8h] [rbp+38h] BYREF

  v3 = *(_DWORD *)(a1 + 1072);
  if ( (v3 & 8) != 0 && (v3 & 2) == 0 )
  {
    v7 = 0LL;
    if ( !a2 )
    {
      v7 = (struct _KTHREAD **)(a1 + 424);
    }
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22, v7, 0);
    if ( !a2 )
    {
      DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v22);
    }
    if ( *(_DWORD *)(a1 + 136) == 2
      && *((_BYTE *)DXGGLOBAL::GetGlobal() + 305320)
      && (Global = DXGGLOBAL::GetGlobal(), DXGGLOBAL::IsVmConnectedToHost(Global)) )
    {
      BLTQUEUE::RecreateVsyncSource(a1, 0, 13);
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(
              *(_QWORD *)(a1 + 128),
              *(_QWORD *)(a1 + 384),
              *(unsigned int *)(a1 + 260));
      if ( (unsigned int)dword_14016A5B8 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_14016A5B8, 0x400000000800LL) )
        {
          v23 = *(_DWORD *)(a1 + 136);
          v24 = v10;
          v20 = 33556480LL;
          v21 = 1LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v9,
            byte_14014B466,
            v11,
            (__int64)&v21,
            (__int64)&v20,
            (__int64)&v24,
            (__int64)&v23);
          v12 = dword_14016A5B8;
        }
        if ( v12 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 2048LL) )
        {
          v18 = *(_DWORD *)(a1 + 136);
          v19 = v10;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v9,
            byte_14014B429,
            v11,
            v13,
            (__int64)&v19,
            (__int64)&v18);
        }
      }
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(
              *(_QWORD *)(a1 + 128),
              *(_QWORD *)(a1 + 384),
              *(unsigned int *)(a1 + 260));
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(v9, &EventBltQueueVsyncStart, v11, *(_DWORD *)(a1 + 136), v10, a3);
    }
    if ( v10 >= 0 )
    {
      goto LABEL_27;
    }
    *(_DWORD *)(a1 + 136) = 2;
    BLTQUEUE::RecreateVsyncSource(a1, 1, 14);
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(
            *(_QWORD *)(a1 + 128),
            *(_QWORD *)(a1 + 384),
            *(unsigned int *)(a1 + 260));
    v17 = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry2(1LL, a1, v14);
      WdLogGlobalForLineNumber = 3248;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"BLTQUEUE 0x%I64x : Failed to start Vsync source after recreate Vsync source, Status = 0x%I64x",
        a1,
        v17,
        0LL,
        0LL,
        0LL);
    }
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(v15, &EventBltQueueVsyncStart, v16, *(_DWORD *)(a1 + 136), v17, 14);
      }
    }
    if ( (int)v17 >= 0 )
    {
LABEL_27:
      *(_DWORD *)(a1 + 1072) |= 2u;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
  }
}
