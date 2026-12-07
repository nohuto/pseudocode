/*
 * XREFs of ?TraceStateChanged@CFlipToken@@AEBAXXZ
 * Callers:
 *     ?CanReleaseAnalogToken@CFlipToken@@UEAAJPEA_N@Z
 *     ?Confirm@CCompositionFrame@@UEAAXXZ
 *     ?Confirm@CFlipToken@@UEAAXXZ
 *     ?Discard@CCompositionFrame@@UEAAXXZ
 *     ?Discard@CFlipToken@@UEAAXXZ
 *     ?InFrame@CFlipToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 *     ?Release@CCompositionFrame@@UEAAJXZ
 *     ?Retire@CFlipToken@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall CFlipToken::TraceStateChanged(CFlipToken *this)
{
  int v1; // ebp
  char *v2; // rdi
  int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // r14
  unsigned __int64 *v7; // rsi
  _QWORD **v8; // rdi
  _QWORD *i; // rax
  _QWORD *v10; // rcx
  __int64 (*v11)(void); // rax
  int v12; // eax
  unsigned __int8 v13; // di
  char *v14; // rdx
  __int64 v15; // rdi
  int v16; // r15d
  int v17; // r12d
  __int64 v18; // r13
  __int64 v19; // r14
  unsigned int (__fastcall *v20)(CFlipToken *__hidden); // rax
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  void (__fastcall *v24)(_QWORD, _QWORD, _QWORD, __int64, int, int, int, __int64, __int64, int); // [rsp+90h] [rbp+8h]

  v1 = 0;
  v2 = (char *)this + 24;
  v4 = 0;
  if ( *((_DWORD *)this + 6) == 3 )
  {
    v5 = *((_QWORD *)this + 6);
    v6 = *((_QWORD *)this + 7);
    KeEnterCriticalRegion();
    v7 = (unsigned __int64 *)(v5 + 48);
    ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 48), 0);
    if ( *(_DWORD *)(v5 + 160) )
    {
      v8 = (_QWORD **)(v5 + 144);
      for ( i = *v8; i != v8; i = (_QWORD *)*i )
      {
        v10 = i - 3;
        if ( *(i - 1) == v6 )
        {
          v11 = *(__int64 (**)(void))(*v10 + 40LL);
          if ( (char *)v11 != (char *)CFlipExBuffer::StartCompositionEarly )
          {
            v13 = v11();
            goto LABEL_10;
          }
          v12 = *((_DWORD *)v10 + 100);
          if ( v12 )
          {
            if ( v12 != 1 )
            {
              break;
            }
            v13 = *((_DWORD *)v10 + 72) == 2;
            goto LABEL_10;
          }
          if ( *((_BYTE *)v10 + 643) && *((_BYTE *)v10 + 645) )
          {
            v13 = 1;
            goto LABEL_10;
          }
          break;
        }
      }
    }
    v13 = 0;
LABEL_10:
    if ( PsGetCurrentThreadId() == (HANDLE)v7[1] )
    {
      v7[1] = 0LL;
      ExReleasePushLockExclusiveEx(v7, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v7, 0);
    }
    KeLeaveCriticalRegion();
    v4 = v13;
    v2 = (char *)this + 24;
  }
  v14 = v2;
  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL, v2);
    v14 = v2;
    WdLogGlobalForLineNumber = 2730;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v22, (__int64)v2, v23, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
        v14 = (char *)this + 24;
      }
    }
  }
  v15 = *((_QWORD *)this + 7);
  v16 = *((unsigned __int8 *)this + 579);
  LOBYTE(v1) = *((_BYTE *)this + 582) == 0;
  v17 = *(_DWORD *)v14;
  v18 = *((_QWORD *)this + 13);
  v24 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int, int, __int64, __int64, int))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL) + 448LL);
  v19 = *(_QWORD *)(*((_QWORD *)this + 6) + 24LL);
  v20 = *(unsigned int (__fastcall **)(CFlipToken *__hidden))(*(_QWORD *)this + 112LL);
  if ( v20 == CFlipToken::GetPresentCount )
  {
    v21 = *((_DWORD *)this + 31);
  }
  else
  {
    v21 = v20(this);
  }
  v24(*((_QWORD *)this + 6), *((unsigned int *)this + 30), v21, v18, v17, v16, v1, v19, v15, v4);
}
