/*
 * XREFs of ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?CheckPrimaryContent@VIDPNSOURCEINFO@@QEAAJXZ
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?CheckPrimaryContentTile@VIDPNSOURCEINFO@@AEAAJPEAVDXGDEVICE@@IIPEBUtagRECT@@PEAVCOREDEVICEACCESS@@PEAI3@Z
 *     ?CreateStagingSurface2@DXGDEVICE@@QEAAJPEAU_D3DKMDT_STAGINGSURFACEDATA@@PEAVCOREDEVICEACCESS@@PEAI2@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyStagingSurface@DXGDEVICE@@QEAAXIIPEAVCOREDEVICEACCESS@@@Z
 *     ?GetPresentContext@DXGDEVICE@@QEAAPEAVDXGCONTEXT@@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDPNSOURCEINFO::CheckPrimaryContentWorker(VIDPNSOURCEINFO *this, struct DXGALLOCATION *a2)
{
  DXGDEVICE *v2; // r14
  struct DXGCONTEXT *PresentContext; // rax
  __int64 v7; // r9
  int v8; // ebx
  unsigned __int64 *v9; // rcx
  struct DXGHWQUEUE *v10; // rcx
  __int64 v11; // rax
  int v12; // r13d
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // r15
  int v16; // ecx
  UINT Height; // eax
  int v18; // edx
  unsigned int i; // ebx
  signed int Width; // r10d
  signed int v21; // r9d
  unsigned int v22; // ebx
  UINT v23; // ecx
  UINT v24; // r13d
  LONG v25; // edx
  LONG v26; // r11d
  unsigned int v27; // r8d
  __int64 v28; // rax
  LONG v29; // r10d
  unsigned int v30; // edx
  int v31; // eax
  unsigned int v32; // ecx
  int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // r8d
  int v36; // ecx
  unsigned int v37; // ecx
  unsigned int *v38; // rbx
  unsigned __int64 *v39; // rcx
  VIDPNSOURCEINFO *v40; // [rsp+20h] [rbp-E0h]
  unsigned int v41; // [rsp+50h] [rbp-B0h]
  unsigned int v42; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v43; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGCONTEXT *v44; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v45[2]; // [rsp+68h] [rbp-98h] BYREF
  UINT v46; // [rsp+70h] [rbp-90h]
  int v47; // [rsp+74h] [rbp-8Ch]
  struct DXGHWQUEUE *v48; // [rsp+78h] [rbp-88h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v49; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v50[24]; // [rsp+B0h] [rbp-50h] BYREF
  struct tagRECT v51; // [rsp+C8h] [rbp-38h] BYREF
  _D3DKMDT_STAGINGSURFACEDATA v52; // [rsp+D8h] [rbp-28h] BYREF
  _KAPC_STATE ApcState; // [rsp+E8h] [rbp-18h] BYREF
  PERESOURCE *v54[24]; // [rsp+120h] [rbp+20h] BYREF

  v2 = (DXGDEVICE *)*((_QWORD *)a2 + 1);
  PresentContext = DXGDEVICE::GetPresentContext(v2);
  v44 = PresentContext;
  if ( !PresentContext )
  {
    WdLogSingleEntry1(2LL, (__int64)v2);
    WdLogGlobalForLineNumber = 1973;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The rendering device (0x%I64x) has not been used for Present",
      (__int64)v2,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225860LL;
  }
  DXGPUSHLOCK::AcquireExclusive((struct DXGCONTEXT *)((char *)PresentContext + 440));
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v50,
    *(struct DXGADAPTER **)(*((_QWORD *)v2 + 2) + 16LL),
    1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v54, (__int64)v2, 1, v7, 0);
  v8 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v54, 0LL);
  if ( v8 < 0 )
  {
    v9 = (unsigned __int64 *)((char *)v44 + 440);
    *((_QWORD *)v44 + 56) = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    KeLeaveCriticalRegion();
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v54);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v50);
    return (unsigned int)v8;
  }
  v48 = 0LL;
  if ( (*((_DWORD *)v44 + 98) & 0x10) != 0 )
  {
    v10 = 0LL;
    if ( *((struct DXGCONTEXT **)v44 + 50) != (struct DXGCONTEXT *)((char *)v44 + 400) )
    {
      v10 = (struct DXGHWQUEUE *)*((_QWORD *)v44 + 50);
    }
    v48 = v10;
  }
  v11 = *((_QWORD *)a2 + 6);
  *(_QWORD *)v45 = 0LL;
  memset(&v49, 0, sizeof(v49));
  v12 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  v49.hAllocation = *(HANDLE *)(v11 + 16);
  v13 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(*((_QWORD *)v44 + 2) + 16LL), &v49, (__int64)v44);
  v14 = v13;
  v15 = 2LL;
  if ( v13 < 0 )
  {
    WdLogSingleEntry1(2LL, v13);
    WdLogGlobalForLineNumber = 2022;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DdiDescribeAllocation() failed with status : 0x%I64x",
      v14,
      0LL,
      0LL,
      0LL,
      0LL);
    *((_DWORD *)this + 12) = 1;
    goto LABEL_57;
  }
  v16 = *((_DWORD *)this + 7);
  if ( (v16 & 0x20) != 0 )
  {
    v41 = 1;
  }
  else
  {
    Height = v49.Height;
    if ( v49.Width > v49.Height )
    {
      Height = v49.Width;
    }
    v41 = 2 * Height;
  }
  v18 = *((_DWORD *)this + 7);
  if ( v49.Format != D3DDDIFMT_A8R8G8B8
    && v49.Format != D3DDDIFMT_X8R8G8B8
    && v49.Format != D3DDDIFMT_A8B8G8R8
    && v49.Format != D3DDDIFMT_X8B8G8R8 )
  {
    v18 = v16 | 0x40;
    *((_DWORD *)this + 12) = 1;
    *((_DWORD *)this + 7) = v16 | 0x40;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) & 0xC000) != 0 )
  {
    v18 |= 0x80u;
    *((_DWORD *)this + 12) = 1;
    *((_DWORD *)this + 7) = v18;
  }
  if ( *((_DWORD *)this + 12) )
  {
    goto LABEL_57;
  }
  if ( (v18 & 0x1000) == 0 && (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) & 0x2000) != 0 )
  {
    *((_DWORD *)this + 7) = v18 | 0x2000;
  }
  KeStackAttachProcess(*(PRKPROCESS *)(*((_QWORD *)v2 + 5) + 56LL), &ApcState);
  v47 = 1;
  v52.Width = 512;
  *(_QWORD *)&v52.Height = 512LL;
  for ( i = 0; i < 2; ++i )
  {
    LODWORD(v14) = DXGDEVICE::CreateStagingSurface2(
                     (ADAPTER_RENDER **)v2,
                     &v52,
                     (struct COREDEVICEACCESS *)v54,
                     &v45[i],
                     0LL);
    if ( (int)v14 < 0 )
    {
      break;
    }
  }
  Width = v49.Width;
  v21 = v49.Height;
  v22 = 0;
  v51 = 0LL;
  v43 = 0;
  v42 = 0;
  v23 = (v49.Width + 511) >> 9;
  v46 = v23;
  v24 = v23 * ((v49.Height + 511) >> 9);
  *(_QWORD *)((char *)this + 52) = 0LL;
  while ( v22 < v24 + 1 )
  {
    if ( v22 < v24 )
    {
      v25 = (v22 % v23) << 9;
      v26 = (v22 / v23) << 9;
      v51.left = v25;
      v51.top = v26;
      if ( v25 + 512 < Width )
      {
        Width = v25 + 512;
      }
      v51.right = Width;
      if ( v26 + 512 < v21 )
      {
        v21 = v26 + 512;
      }
      v51.bottom = v21;
      v27 = v45[v22 & 1];
      v28 = 2LL * (v22 & 1);
      v29 = Width - v25;
      v30 = *((_DWORD *)a2 + 4);
      HIDWORD(v54[v28 + 20]) = 0;
      LODWORD(v54[v28 + 20]) = 0;
      HIDWORD(v54[v28 + 21]) = v21 - v26;
      LODWORD(v54[v28 + 21]) = v29;
      LODWORD(v14) = DXGCONTEXT::Blt(
                       v44,
                       v30,
                       v27,
                       0,
                       &v44,
                       &v51,
                       1u,
                       (const struct tagRECT *)&v54[v28 + 20],
                       (struct COREDEVICEACCESS *)v54,
                       &v48);
      if ( (int)v14 < 0 )
      {
        break;
      }
      v21 = v49.Height;
      Width = v49.Width;
    }
    if ( v22 )
    {
      v40 = (VIDPNSOURCEINFO *)&v54[2 * (((unsigned __int8)v22 - 1) & 1) + 20];
      v31 = VIDPNSOURCEINFO::CheckPrimaryContentTile(
              v40,
              v2,
              v45[((_BYTE)v22 - 1) & 1],
              v52.Pitch,
              (const struct tagRECT *)v40,
              (struct COREDEVICEACCESS *)v54,
              &v43,
              &v42);
      v14 = v31;
      if ( v31 < 0 )
      {
        WdLogSingleEntry1(2LL, v31);
        WdLogGlobalForLineNumber = 2155;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"CheckPrimaryContentTile() failed with status : 0x%I64x",
          v14,
          0LL,
          0LL,
          0LL,
          0LL);
        break;
      }
      v32 = v42;
      if ( v42 == v43 )
      {
        *((_DWORD *)this + 7) &= 0xFFFFFFE7;
        break;
      }
      v33 = *((_DWORD *)this + 14);
      *((_DWORD *)this + 13) += v43;
      v34 = v32 + v33;
      *((_DWORD *)this + 14) = v34;
      if ( v22 >= 2 )
      {
        v35 = v41;
        if ( v34 >= v41 )
        {
          *((_DWORD *)this + 7) &= 0xFFFFFFE7;
          goto LABEL_50;
        }
      }
      v21 = v49.Height;
      Width = v49.Width;
    }
    v23 = v46;
    ++v22;
  }
  v35 = v41;
LABEL_50:
  v36 = *((_DWORD *)this + 7);
  if ( (int)v14 >= 0 )
  {
    if ( (v36 & 0x18) == 0 || *((_DWORD *)this + 14) >= v35 )
    {
      goto LABEL_56;
    }
    v37 = v36 & 0xFFFFFFE7 | 8;
  }
  else
  {
    v37 = v36 & 0xFFFFFFE7 | 0x10;
  }
  *((_DWORD *)this + 7) = v37;
LABEL_56:
  v12 = v47;
LABEL_57:
  v38 = v45;
  do
  {
    if ( *v38 )
    {
      DXGDEVICE::DestroyStagingSurface((ADAPTER_RENDER **)v2, *v38, 0, v54);
    }
    ++v38;
    --v15;
  }
  while ( v15 );
  if ( v12 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  v39 = (unsigned __int64 *)((char *)v44 + 440);
  *((_QWORD *)v44 + 56) = 0LL;
  ExReleasePushLockExclusiveEx(v39, 0);
  KeLeaveCriticalRegion();
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v54);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v50);
  return (unsigned int)v14;
}
