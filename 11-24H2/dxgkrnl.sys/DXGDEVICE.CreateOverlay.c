/*
 * XREFs of ?CreateOverlay@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEOVERLAY@@@Z
 * Callers:
 *     DxgkCreateOverlay
 * Callees:
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGOVERLAY@@QEAAPEAXI@Z
 *     ?Initialize@DXGOVERLAY@@QEAAJPEAU_D3DKMT_CREATEOVERLAY@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::CreateOverlay(DXGDEVICE *this, struct _D3DKMT_CREATEOVERLAY *a2)
{
  DXGOVERLAY *v4; // rax
  DXGOVERLAY *v5; // rbx
  int v6; // esi
  DXGOVERLAY **v7; // rax
  __int64 v8; // rcx

  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4096;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 4096LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = (DXGOVERLAY *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x38uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 2) = this;
    *(_OWORD *)v4 = 0LL;
    *((_DWORD *)v4 + 6) = 0;
    *((_DWORD *)v4 + 7) = 0;
    *((_DWORD *)v4 + 8) = -1;
    *((_QWORD *)v4 + 5) = 0LL;
    v6 = DXGOVERLAY::Initialize(v4, a2);
    if ( v6 >= 0 )
    {
      v7 = (DXGOVERLAY **)((char *)this + 512);
      v8 = *((_QWORD *)this + 64);
      if ( *(DXGDEVICE **)(v8 + 8) != (DXGDEVICE *)((char *)this + 512) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v5 = v8;
      *((_QWORD *)v5 + 1) = v7;
      *(_QWORD *)(v8 + 8) = v5;
      *v7 = v5;
    }
    else
    {
      DXGOVERLAY::`scalar deleting destructor'(v5);
    }
  }
  else
  {
    v6 = -1073741801;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 4108;
  }
  return (unsigned int)v6;
}
