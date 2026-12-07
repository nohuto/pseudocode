/*
 * XREFs of ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     DxgkCreateContext
 *     DxgkCreateLightweightDeviceAndContext
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGCONTEXT@@QEAA@PEAVDXGDEVICE@@IIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@E@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGCONTEXT@@QEAAPEAXI@Z
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::CreateContext(
        DXGDEVICE *this,
        struct DXGCONTEXT **a2,
        int a3,
        unsigned int a4,
        struct _D3DDDI_CREATECONTEXTFLAGS a5,
        _DWORD *a6,
        unsigned int a7,
        enum _D3DKMT_CLIENTHINT a8,
        char a9)
{
  DXGCONTEXT *v13; // rax
  unsigned int v14; // r9d
  DXGCONTEXT *v15; // rax
  struct DXGCONTEXT *v16; // rbx
  int v17; // edi
  struct DXGCONTEXT **v19; // rax
  __int64 v20; // rcx
  _BYTE v21[32]; // [rsp+50h] [rbp-38h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1836;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppContext != NULL", 1836LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1837;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 1837LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1838;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1838LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGPROCESS::GetCurrent() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1844;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 1844LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a2 = 0LL;
  v13 = (DXGCONTEXT *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x1F0uLL);
  if ( !v13 )
  {
    goto LABEL_19;
  }
  v14 = 1;
  if ( a4 )
  {
    v14 = a4;
  }
  v15 = DXGCONTEXT::DXGCONTEXT(v13, this, a3, v14, a5, a8, a9);
  v16 = v15;
  if ( v15 )
  {
    v17 = DXGCONTEXT::Initialize(v15, a6, a7);
    if ( v17 >= 0 )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v21, (struct _KTHREAD **)this + 50);
      v19 = (struct DXGCONTEXT **)((char *)this + 496);
      v20 = *((_QWORD *)this + 62);
      if ( *(DXGDEVICE **)(v20 + 8) != (DXGDEVICE *)((char *)this + 496) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v16 = v20;
      *((_QWORD *)v16 + 1) = v19;
      *(_QWORD *)(v20 + 8) = v16;
      *v19 = v16;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
      *a2 = v16;
      _InterlockedIncrement64((volatile signed __int64 *)this + 8);
    }
    else
    {
      DXGCONTEXT::DestroyContext(v16, 0LL);
      DXGCONTEXT::`scalar deleting destructor'(v16);
    }
  }
  else
  {
LABEL_19:
    v17 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1873;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGCONTEXT class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v17;
}
