/*
 * XREFs of ?GetCddDeviceAndContext@SESSION_ADAPTER@@QEAAJPEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@E@Z
 * Callers:
 *     DxgkGetCddDeviceAndContextForCurrentSession
 * Callees:
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DestroyCddDeviceAndContext@SESSION_ADAPTER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SESSION_ADAPTER::GetCddDeviceAndContext(
        struct DXGADAPTER **this,
        struct DXGDEVICE **a2,
        struct DXGCONTEXT **a3,
        struct DXGHWQUEUE **a4,
        unsigned __int8 a5)
{
  struct DXGDEVICE *v6; // r15
  DXGADAPTER *v7; // r14
  unsigned __int64 *v10; // rbx
  struct DXGADAPTER **v11; // rax
  int PairingAdapters; // edi
  DXGADAPTER *v13; // rdx
  unsigned __int64 *v14; // rdi
  int CddDevice; // r14d
  struct DXGDEVICE *v16; // rdx
  volatile signed __int64 **v18; // rax
  volatile signed __int64 *v19; // rax
  struct DXGHWQUEUE **v20; // rax
  struct DXGHWQUEUE *v21; // rcx
  DXGADAPTER ***v22; // rdx
  struct DXGADAPTER **v23; // rax
  unsigned __int64 *v24; // [rsp+28h] [rbp-48h]
  DXGADAPTER *v25; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v26; // [rsp+58h] [rbp-18h] BYREF
  DXGADAPTER *v27; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-8h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    if ( v6 )
    {
      SESSION_ADAPTER::DestroyCddDeviceAndContext((SESSION_ADAPTER *)this, v6);
      v6 = 0LL;
    }
    v10 = (unsigned __int64 *)(*((_QWORD *)*this + 2333) + 216LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v10, 0);
    v10[1] = (unsigned __int64)KeGetCurrentThread();
    v25 = 0LL;
    v11 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v25);
    PairingAdapters = DxgkpGetPairingAdapters(this[2], 0, v11, &v26, 0LL, 0LL, a5);
    if ( PairingAdapters < 0 )
    {
      break;
    }
    v13 = v25;
    if ( !v25 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2708;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"RenderAdapterRef", 2708LL, 0LL, 0LL, 0LL, 0LL);
      v13 = v25;
    }
    if ( v7 == v13 )
    {
      CddDevice = -1073741275;
      WdLogSingleEntry3(1LL, (__int64)v13, (__int64)this[2], -1073741275LL);
      v24 = (unsigned __int64 *)this[2];
      WdLogGlobalForLineNumber = 2720;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgkpGetPairingAdapters keeps returning same disabled adapter 0x%I64x for display adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v25,
        (__int64)v24,
        -1073741275LL,
        0LL,
        0LL);
      if ( v25 )
      {
        DXGADAPTER::ReleaseReference(v25);
      }
      v25 = 0LL;
      v10[1] = 0LL;
      goto LABEL_17;
    }
    v14 = (unsigned __int64 *)(*((_QWORD *)v13 + 397) + 48LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v14, 0);
    CddDevice = 0;
    v14[1] = (unsigned __int64)KeGetCurrentThread();
    v16 = this[7];
    if ( v16 )
    {
      if ( *(DXGADAPTER **)(*((_QWORD *)v16 + 2) + 16LL) == v25 )
      {
        if ( a2 )
        {
          *a2 = v16;
          _InterlockedIncrement64((volatile signed __int64 *)this[7] + 8);
        }
        if ( a3 )
        {
          v18 = (volatile signed __int64 **)(this + 8);
          if ( *((_DWORD *)this + 13) != 1 )
          {
            v18 = (volatile signed __int64 **)*v18;
          }
          v19 = *v18;
          *a3 = (struct DXGCONTEXT *)v19;
          _InterlockedIncrement64(v19 + 4);
        }
        if ( a4 )
        {
          v20 = (struct DXGHWQUEUE **)this[9];
          v21 = *v20;
          *a4 = *v20;
          if ( v21 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)v21 + 13);
          }
        }
LABEL_14:
        v14[1] = 0LL;
        ExReleasePushLockExclusiveEx(v14, 0);
        KeLeaveCriticalRegion();
        if ( v25 )
        {
          DXGADAPTER::ReleaseReference(v25);
        }
        v25 = 0LL;
        v10[1] = 0LL;
        goto LABEL_17;
      }
      if ( !a5 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2801;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"AllowPairingChanged", 2801LL, 0LL, 0LL, 0LL, 0LL);
      }
      v6 = this[7];
      v7 = *(DXGADAPTER **)(*((_QWORD *)v6 + 2) + 16LL);
    }
    else
    {
      v22 = (DXGADAPTER ***)v25;
      if ( v25 != this[2] )
      {
        v27 = 0LL;
        v23 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v27);
        CddDevice = DxgkpGetPairingAdapters(this[2], 0, v23, &v28, 0LL, 0LL, a5);
        if ( CddDevice < 0 )
        {
          DXGADAPTER_REFERENCE::Assign(&v27, 0LL);
          goto LABEL_44;
        }
        v7 = v25;
        if ( v25 != v27 )
        {
          WdLogSingleEntry1(3LL, (__int64)v25);
          WdLogGlobalForLineNumber = 2754;
          if ( v27 )
          {
            DXGADAPTER::ReleaseReference(v27);
          }
          v27 = 0LL;
          goto LABEL_21;
        }
        DXGADAPTER_REFERENCE::Assign(&v27, 0LL);
        v22 = (DXGADAPTER ***)v25;
      }
      CddDevice = SESSION_ADAPTER::CreateCddDevice((SESSION_ADAPTER *)this, v22, a2, a3, a4);
      if ( CddDevice != -1073741267 )
      {
        goto LABEL_14;
      }
      if ( !a5 )
      {
        CddDevice = -1073741130;
        WdLogSingleEntry2(3LL, (__int64)v25, -1073741130LL);
        WdLogGlobalForLineNumber = 2782;
LABEL_44:
        v14[1] = 0LL;
        ExReleasePushLockExclusiveEx(v14, 0);
        KeLeaveCriticalRegion();
        DXGADAPTER_REFERENCE::Assign(&v25, 0LL);
        v10[1] = 0LL;
LABEL_17:
        ExReleasePushLockExclusiveEx(v10, 0);
        KeLeaveCriticalRegion();
        return (unsigned int)CddDevice;
      }
      v7 = v25;
      WdLogSingleEntry1(3LL, (__int64)v25);
      WdLogGlobalForLineNumber = 2769;
    }
LABEL_21:
    v14[1] = 0LL;
    ExReleasePushLockExclusiveEx(v14, 0);
    KeLeaveCriticalRegion();
    if ( v25 )
    {
      DXGADAPTER::ReleaseReference(v25);
    }
    v25 = 0LL;
    v10[1] = 0LL;
    ExReleasePushLockExclusiveEx(v10, 0);
    KeLeaveCriticalRegion();
  }
  DXGADAPTER_REFERENCE::Assign(&v25, 0LL);
  v10[1] = 0LL;
  ExReleasePushLockExclusiveEx(v10, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)PairingAdapters;
}
