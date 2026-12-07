/*
 * XREFs of ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 * Callers:
 *     DxgkPresent
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall PreIndirectPresentReadAllocationInfo(
        struct DXGPROCESS *a1,
        ADAPTER_RENDER **a2,
        unsigned int a3,
        struct INDIRECT_RESOURCE_INFO *a4)
{
  __int64 v4; // r14
  unsigned int v8; // eax
  __int64 v9; // r9
  int v10; // edx
  _EX_RUNDOWN_REF *v11; // rdx
  _EX_RUNDOWN_REF *v12; // rbx
  _EX_RUNDOWN_REF *v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rsi
  ULONG_PTR Count; // rax
  ADAPTER_RENDER *v20; // rcx
  unsigned int v21; // ebx
  const wchar_t *v23; // r9
  _EX_RUNDOWN_REF *v24; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v25; // [rsp+58h] [rbp-A8h] BYREF
  char v26; // [rsp+60h] [rbp-A0h]
  _EX_RUNDOWN_REF *v27; // [rsp+68h] [rbp-98h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v28; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v29[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v30[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  char v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  _BYTE v35[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  char v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  struct DXGDEVICE *v40; // [rsp+128h] [rbp+28h]
  char v41; // [rsp+130h] [rbp+30h]

  v4 = a3;
  v25 = (struct DXGDEVICE *)a2;
  v26 = 0;
  if ( a2 )
  {
    DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v25);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)a1 + 31);
  v8 = ((unsigned int)v4 >> 6) & 0xFFFFFF;
  if ( v8 < *((_DWORD *)a1 + 74) )
  {
    v9 = *((_QWORD *)a1 + 35);
    if ( (((unsigned int)v4 >> 25) & 0x60) == (*(_BYTE *)(v9 + 16LL * v8 + 8) & 0x60)
      && (*(_DWORD *)(v9 + 16LL * v8 + 8) & 0x2000) == 0 )
    {
      v10 = *(_DWORD *)(v9 + 16LL * v8 + 8) & 0x1F;
      if ( v10 )
      {
        if ( v10 == 5 )
        {
          v11 = *(_EX_RUNDOWN_REF **)(v9 + 16LL * v8);
          goto LABEL_9;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v11 = 0LL;
LABEL_9:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v27, v11);
  _InterlockedDecrement((volatile signed __int32 *)a1 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)a1 + 31, 0);
  KeLeaveCriticalRegion();
  v12 = v27;
  v24 = v27;
  v13 = v27;
  v27 = 0LL;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v27);
  v14 = *((_QWORD *)a2[2] + 2);
  v32 = v14;
  v33 = 0;
  v34 = 0LL;
  if ( v14 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
    v31 = -1LL;
    v12 = v24;
  }
  v15 = *((_QWORD *)a2[2] + 2);
  v37 = v15;
  v38 = 0;
  v39 = 0LL;
  if ( v15 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v15 + 24));
    v36 = -1LL;
    v12 = v24;
  }
  v40 = (struct DXGDEVICE *)a2;
  v41 = 0;
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v29, 0LL);
  v18 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry1(2LL, v16);
    WdLogGlobalForLineNumber = 736;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails Present, failed to take adapter core access shared lock",
      v18,
      0LL,
      0LL,
      0LL,
      0LL);
    COREACCESS::~COREACCESS((COREACCESS *)v35);
    COREACCESS::~COREACCESS((COREACCESS *)v30);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v24);
    if ( v25 && v26 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v25 + 17));
      KeLeaveCriticalRegion();
    }
    return (unsigned int)v18;
  }
  else
  {
    if ( v13 )
    {
      Count = v12[1].Count;
      if ( Count )
      {
        v20 = a2[2];
        if ( *(ADAPTER_RENDER **)(Count + 16) == v20 )
        {
          memset(&v28, 0, sizeof(v28));
          v28.hAllocation = *(HANDLE *)(v12[6].Count + 16);
          v21 = ADAPTER_RENDER::DdiDescribeAllocation(v20, &v28, v17);
          *(_DWORD *)a4 = v28.Width;
          *((_DWORD *)a4 + 1) = v28.Height;
          *((_DWORD *)a4 + 2) = v28.Format;
          COREACCESS::~COREACCESS((COREACCESS *)v35);
          COREACCESS::~COREACCESS((COREACCESS *)v30);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v24);
          if ( v25 )
          {
            if ( v26 )
            {
              ExReleaseResourceLite(*((PERESOURCE *)v25 + 17));
              KeLeaveCriticalRegion();
            }
          }
          return v21;
        }
      }
      WdLogSingleEntry2(2LL, -1073741811LL, v4);
      v23 = L"0x%I64x fails Present hSource is for the wrong adapter";
      WdLogGlobalForLineNumber = 749;
    }
    else
    {
      WdLogSingleEntry2(2LL, -1073741811LL, v4);
      v23 = L"0x%I64x fails Present invalid hSource 0x%I64x";
      WdLogGlobalForLineNumber = 742;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v23, -1073741811LL, v4, 0LL, 0LL, 0LL);
    COREACCESS::~COREACCESS((COREACCESS *)v35);
    COREACCESS::~COREACCESS((COREACCESS *)v30);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v24);
    if ( v25 && v26 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v25 + 17));
      KeLeaveCriticalRegion();
    }
    return 3221225485LL;
  }
}
