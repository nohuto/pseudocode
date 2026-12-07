/*
 * XREFs of ?SetIndirectSwapChainHandles@BLTQUEUE@@QEAAJPEAX@Z
 * Callers:
 *     ?Cleanup@BLTQUEUE@@QEAAXXZ
 *     ?DodSetIndirectSwapchain@ADAPTER_DISPLAY@@QEAAJIPEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?SwapChainAbandonInternal@@YAJPEAVDXGSWAPCHAIN@@_N@Z
 *     ?SwapChainOpenInternal@@YAPEAUDXGSWAPCHAIN_CONTAINER@@PEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BLTQUEUE::SetIndirectSwapChainHandles(BLTQUEUE *this, void *a2)
{
  _KMUTANT *v2; // rbx
  int v5; // esi
  struct DXGSWAPCHAIN **v6; // rax
  int v7; // edi
  struct DXGFASTMUTEX *const *v8; // rax
  struct DXGFASTMUTEX *v9; // rdi
  __int64 v11; // [rsp+28h] [rbp-50h]
  _BYTE v12[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = (_KMUTANT *)((char *)this + 2840);
  v5 = 0;
  KeWaitForSingleObject((char *)this + 2840, Executive, 0, 0, 0LL);
  v6 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 354);
  if ( !v6 )
  {
    goto LABEL_5;
  }
  v7 = SwapChainAbandonInternal(*v6);
  if ( v7 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, **((_QWORD **)this + 354));
    v11 = **((_QWORD **)this + 354);
    WdLogGlobalForLineNumber = 4437;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"BLTQUEUE 0x%I64 Failed to abandon the indirect swapchain at 0x%I64.",
      (__int64)this,
      v11,
      0LL,
      0LL,
      0LL);
  }
  ObfDereferenceObject(*((PVOID *)this + 354));
  *((_QWORD *)this + 354) = 0LL;
  if ( v7 >= 0 )
  {
LABEL_5:
    if ( a2 )
    {
      v8 = (struct DXGFASTMUTEX *const *)SwapChainOpenInternal(a2);
      *((_QWORD *)this + 354) = v8;
      if ( v8 )
      {
        v9 = *v8;
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, *v8, 0);
        LODWORD(v9) = *((_DWORD *)v9 + 50);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
        *((_DWORD *)this + 725) = (_DWORD)v9;
        *((_DWORD *)this + 724) = 1;
      }
      else
      {
        v5 = -1073741823;
      }
    }
    v7 = v5;
  }
  KeReleaseMutex(v2, 0);
  return (unsigned int)v7;
}
