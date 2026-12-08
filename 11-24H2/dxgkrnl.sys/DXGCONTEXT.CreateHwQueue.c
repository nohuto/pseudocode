/*
 * XREFs of ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     DxgkCreateHwQueueInternal
 * Callees:
 *     ??2?$DXGQUOTAALLOCATOR@$0EA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGHWQUEUE@@IEAAPEAXI@Z
 *     ?DestroyCoreState@DXGHWQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::CreateHwQueue(
        DXGCONTEXT *this,
        struct _D3DKMT_CREATEHWQUEUE *a2,
        _DWORD *a3,
        struct DXGHWQUEUE **a4)
{
  __int64 v5; // rcx
  _QWORD *v9; // rax
  int v10; // esi
  struct DXGHWQUEUE *v11; // rax
  struct DXGHWQUEUE **v12; // rcx
  __int64 v13; // rdx

  v5 = *((_QWORD *)this + 2);
  if ( !*(_BYTE *)(v5 + 72) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v5 + 136)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 669;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->IsDeviceLockExclusiveOwner()",
      669LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 670;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      670LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 671;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"HwQueue != NULL", 671LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = DXGQUOTAALLOCATOR<64,1265072196>::operator new(0x98uLL);
  if ( v9 )
  {
    v9[2] = this;
    *(_OWORD *)v9 = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    v9[5] = 0LL;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
    v9[9] = 0LL;
    v9[10] = 0LL;
    v9[11] = 0LL;
    v9[12] = 0LL;
    v9[13] = 1LL;
    *((_BYTE *)v9 + 112) = 0;
    v9[15] = 0LL;
    v9[16] = 0LL;
    *((_DWORD *)v9 + 34) = 0;
    *((_BYTE *)v9 + 140) = 0;
    v9[18] = 0LL;
    *a4 = (struct DXGHWQUEUE *)v9;
    v10 = DXGHWQUEUE::Initialize((DXGHWQUEUE *)v9, a2, a3);
    if ( v10 >= 0 )
    {
      v11 = *a4;
      v12 = (struct DXGHWQUEUE **)((char *)this + 400);
      v13 = *((_QWORD *)this + 50);
      if ( *(DXGCONTEXT **)(v13 + 8) != (DXGCONTEXT *)((char *)this + 400) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v11 = v13;
      *((_QWORD *)v11 + 1) = v12;
      *(_QWORD *)(v13 + 8) = v11;
      *v12 = v11;
      _InterlockedIncrement64((volatile signed __int64 *)this + 4);
      return 0LL;
    }
  }
  else
  {
    *a4 = 0LL;
    v10 = -1073741801;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 683;
  }
  if ( *a4 )
  {
    DXGHWQUEUE::DestroyCoreState(*a4, 0LL);
    if ( *a4 )
    {
      DXGHWQUEUE::`scalar deleting destructor'(*a4);
    }
    *a4 = 0LL;
  }
  return (unsigned int)v10;
}
