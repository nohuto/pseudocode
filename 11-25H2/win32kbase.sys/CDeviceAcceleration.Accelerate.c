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
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  void (__fastcall *v14)(CDeviceAcceleration *, __int64, int *, __int64 **, __int64 *, __int64 *); // rax
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r13
  __int64 v25; // rsi
  __int64 *v26; // rax
  __int64 v27; // r14
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rcx
  signed __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  signed __int64 v38; // r9
  __int64 v39; // rdx
  __int64 *v40; // [rsp+40h] [rbp-30h] BYREF
  __int64 v41; // [rsp+48h] [rbp-28h] BYREF
  __int64 v42; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v43[3]; // [rsp+58h] [rbp-18h] BYREF
  int v46; // [rsp+C8h] [rbp+58h] BYREF

  v5 = 0;
  CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v43, (__int64)a2);
  UserSessionState = W32GetUserSessionState(v10, v9);
  InputConfig::Mouse::RegionFromPoint(*(_QWORD *)(UserSessionState + 20368), v43, 0);
  v12 = v43[0];
  *(_QWORD *)a4 = 0LL;
  if ( v12 )
  {
    v13 = *(_QWORD *)this;
    v46 = 0;
    v14 = *(void (__fastcall **)(CDeviceAcceleration *, __int64, int *, __int64 **, __int64 *, __int64 *))(v13 + 8);
    v40 = 0LL;
    v42 = 0LL;
    v41 = 0LL;
    v14(this, v12 + 200, &v46, &v40, &v42, &v41);
    v15 = (__int64)*a3 << 16;
    v16 = (__int64)*a2 << 16;
    v17 = -65536LL * *a3;
    v18 = v16;
    if ( v17 < 0 )
    {
      v17 = (__int64)*a3 << 16;
    }
    v19 = -v16;
    if ( v16 > 0 )
    {
      v19 = v16;
    }
    if ( v19 >= v17 )
    {
      v18 = (__int64)*a3 << 16;
    }
    v20 = -v18;
    if ( v18 > 0 )
    {
      v20 = v18;
    }
    v21 = v16;
    v22 = v20 / 2;
    if ( v19 <= v17 )
    {
      v21 = (__int64)*a3 << 16;
    }
    v23 = -v21;
    if ( v21 > 0 )
    {
      v23 = v21;
    }
    v24 = v23 + v22;
    if ( v23 + v22 )
    {
      v25 = W32GetUserSessionState(v23, v21) + 20376;
      if ( v46 != 1 )
      {
        v26 = v40;
        do
        {
          if ( v24 <= *v26 )
          {
            break;
          }
          ++v5;
          ++v26;
        }
        while ( v5 < v46 - 1 );
      }
      v27 = v5 - 1;
      if ( (unsigned int)Feature_1294101818__private_IsEnabledDeviceUsageNoInline() && !v5 )
      {
        v27 = 0LL;
      }
      v28 = *(unsigned int *)(v25 + 16);
      v29 = *(_QWORD *)(v42 + 8 * v27) + (*(_QWORD *)(v41 + 8 * v27) << 16) / v24;
      if ( (unsigned int)v28 < (unsigned int)v27 )
      {
        v29 = (*(_QWORD *)(v42 + 8LL * (unsigned int)v28) + (*(_QWORD *)(v41 + 8 * v28) << 16) / v24 + v29) >> 1;
      }
      *(_DWORD *)(v25 + 16) = v27;
      v30 = *(_QWORD *)v25 + ((v29 * v16) >> 16);
      v31 = -v30;
      v32 = *(_QWORD *)(v25 + 8) + ((v29 * v15) >> 16);
      if ( v30 < 0 )
      {
        v34 = v30;
        v33 = -(__int64)(v31 & 0xFFFFFFFFFFFF0000uLL);
      }
      else
      {
        v33 = v30 & 0x7FFFFFFFFFFF0000LL;
        v34 = v30 & 0xFFFFFFFFFFFF0000uLL;
      }
      v35 = -(__int64)(v31 & 0xFFFFFFFFFFFF0000uLL);
      *(_QWORD *)v25 = v30 - v33;
      *(_DWORD *)a4 = v30 - v33;
      if ( v30 < 0 )
      {
        v34 = v35;
      }
      v36 = -v32;
      *a2 = v34 >> 16;
      if ( v32 < 0 )
      {
        v38 = v32;
        v37 = -(__int64)(v36 & 0xFFFFFFFFFFFF0000uLL);
      }
      else
      {
        v37 = v32 & 0x7FFFFFFFFFFF0000LL;
        v38 = v32 & 0xFFFFFFFFFFFF0000uLL;
      }
      v39 = -(__int64)(v36 & 0xFFFFFFFFFFFF0000uLL);
      *(_QWORD *)(v25 + 8) = v32 - v37;
      *((_DWORD *)a4 + 1) = v32 - v37;
      if ( v32 < 0 )
      {
        v38 = v39;
      }
      *a3 = v38 >> 16;
    }
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)v43[1]);
}
