/*
 * XREFs of ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 * Callers:
 *     DxgkSetMemoryBudgetTarget
 *     DxgkSetYieldPercentage
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ApplyResourceManagerPolicyHelper@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAXPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ApplyResourceManagerPolicyToRenderAdapters(unsigned int a1, __int64 a2)
{
  _QWORD **v4; // r15
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v8; // rax
  DXGADAPTERLISTLOCK *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h]
  _BYTE v11[16]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  char v14; // [rsp+50h] [rbp-10h]

  v9 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 672);
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGADAPTERLISTLOCK::AcquireShared(v9);
    v10 = 1;
  }
  else
  {
    DXGADAPTERLISTLOCK::AcquireExclusive(v9);
    v10 = 2;
  }
  v4 = (_QWORD **)((char *)DXGGLOBAL::GetGlobal() + 800);
  v5 = *v4;
  while ( v5 != v4 && v5 )
  {
    v6 = (__int64)v5;
    v5 = (_QWORD *)*v5;
    if ( *(_QWORD *)(v6 + 3176) && (*(_DWORD *)(v6 + 444) & 0x4000) == 0 )
    {
      v13 = v6;
      v14 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
      if ( *(_DWORD *)(v6 + 200) == 1 )
      {
        ApplyResourceManagerPolicyHelper(a1, a2, v6);
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGGLOBAL *)((char *)Global + 304808), 0);
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)&v9);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  }
  v8 = DXGGLOBAL::GetGlobal();
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      *((_DWORD *)v8 + 76215) = *(_DWORD *)(a2 + 8);
      *((_DWORD *)v8 + 76216) = *(_DWORD *)(a2 + 12);
    }
  }
  else
  {
    *((_DWORD *)v8 + 76214) = *(_DWORD *)(a2 + 12);
    *((_DWORD *)v8 + 76217) ^= (*(_DWORD *)(a2 + 8) ^ *((_DWORD *)v8 + 76217)) & 1;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  if ( v10 == 1 )
  {
    DXGADAPTERLISTLOCK::ReleaseShared(v9);
  }
  else if ( v10 == 2 )
  {
    DXGADAPTERLISTLOCK::ReleaseExclusive(v9);
  }
}
