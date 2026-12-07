/*
 * XREFs of ?Accelerate@CDeviceAcceleration@@QEAAXPEAH0PEAU_SUBPIXELS@@@Z
 * Callers:
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 *     DoAccel
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@2@@Z
 *     _guard_dispatch_icall
 *     Feature_1294101818__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CDeviceAcceleration::Accelerate(CDeviceAcceleration *this, int *a2, int *a3, struct _SUBPIXELS *a4)
{
  unsigned int v5; // r15d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  void (__fastcall *v15)(CDeviceAcceleration *, __int64, int *, __int64 **, __int64 *, __int64 *); // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r13
  __int64 v26; // rsi
  __int64 *v27; // rax
  __int64 v28; // r14
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // rcx
  signed __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  signed __int64 v39; // r9
  __int64 v40; // rdx
  __int64 *v41; // [rsp+40h] [rbp-30h] BYREF
  __int64 v42; // [rsp+48h] [rbp-28h] BYREF
  __int64 v43; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v44[3]; // [rsp+58h] [rbp-18h] BYREF
  int v47; // [rsp+C8h] [rbp+58h] BYREF

  v5 = 0;
  CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v44, (__int64)a2, (__int64)a3);
  UserSessionState = W32GetUserSessionState(v10, v9, v11);
  InputConfig::Mouse::RegionFromPoint(*(_QWORD *)(UserSessionState + 20368), v44, 0LL);
  v13 = v44[0];
  *(_QWORD *)a4 = 0LL;
  if ( v13 )
  {
    v14 = *(_QWORD *)this;
    v47 = 0;
    v15 = *(void (__fastcall **)(CDeviceAcceleration *, __int64, int *, __int64 **, __int64 *, __int64 *))(v14 + 8);
    v41 = 0LL;
    v43 = 0LL;
    v42 = 0LL;
    v15(this, v13 + 200, &v47, &v41, &v43, &v42);
    v16 = (__int64)*a3 << 16;
    v17 = (__int64)*a2 << 16;
    v18 = -65536LL * *a3;
    v19 = v17;
    if ( v18 < 0 )
    {
      v18 = (__int64)*a3 << 16;
    }
    v20 = -v17;
    if ( v17 > 0 )
    {
      v20 = v17;
    }
    if ( v20 >= v18 )
    {
      v19 = (__int64)*a3 << 16;
    }
    v21 = -v19;
    if ( v19 > 0 )
    {
      v21 = v19;
    }
    v22 = v17;
    v23 = v21 / 2;
    if ( v20 <= v18 )
    {
      v22 = (__int64)*a3 << 16;
    }
    v24 = -v22;
    if ( v22 > 0 )
    {
      v24 = v22;
    }
    v25 = v24 + v23;
    if ( v24 + v23 )
    {
      v26 = W32GetUserSessionState(v24, v22, v20) + 20376;
      if ( v47 != 1 )
      {
        v27 = v41;
        do
        {
          if ( v25 <= *v27 )
          {
            break;
          }
          ++v5;
          ++v27;
        }
        while ( v5 < v47 - 1 );
      }
      v28 = v5 - 1;
      if ( (unsigned int)Feature_1294101818__private_IsEnabledDeviceUsageNoInline() && !v5 )
      {
        v28 = 0LL;
      }
      v29 = *(unsigned int *)(v26 + 16);
      v30 = *(_QWORD *)(v43 + 8 * v28) + (*(_QWORD *)(v42 + 8 * v28) << 16) / v25;
      if ( (unsigned int)v29 < (unsigned int)v28 )
      {
        v30 = (*(_QWORD *)(v43 + 8LL * (unsigned int)v29) + (*(_QWORD *)(v42 + 8 * v29) << 16) / v25 + v30) >> 1;
      }
      *(_DWORD *)(v26 + 16) = v28;
      v31 = *(_QWORD *)v26 + ((v30 * v17) >> 16);
      v32 = -v31;
      v33 = *(_QWORD *)(v26 + 8) + ((v30 * v16) >> 16);
      if ( v31 < 0 )
      {
        v35 = v31;
        v34 = -(__int64)(v32 & 0xFFFFFFFFFFFF0000uLL);
      }
      else
      {
        v34 = v31 & 0x7FFFFFFFFFFF0000LL;
        v35 = v31 & 0xFFFFFFFFFFFF0000uLL;
      }
      v36 = -(__int64)(v32 & 0xFFFFFFFFFFFF0000uLL);
      *(_QWORD *)v26 = v31 - v34;
      *(_DWORD *)a4 = v31 - v34;
      if ( v31 < 0 )
      {
        v35 = v36;
      }
      v37 = -v33;
      *a2 = v35 >> 16;
      if ( v33 < 0 )
      {
        v39 = v33;
        v38 = -(__int64)(v37 & 0xFFFFFFFFFFFF0000uLL);
      }
      else
      {
        v38 = v33 & 0x7FFFFFFFFFFF0000LL;
        v39 = v33 & 0xFFFFFFFFFFFF0000uLL;
      }
      v40 = -(__int64)(v37 & 0xFFFFFFFFFFFF0000uLL);
      *(_QWORD *)(v26 + 8) = v33 - v38;
      *((_DWORD *)a4 + 1) = v33 - v38;
      if ( v33 < 0 )
      {
        v39 = v40;
      }
      *a3 = v39 >> 16;
    }
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)v44[1]);
}
