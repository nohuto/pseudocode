/*
 * XREFs of GreSpDwmSyncCaptureSurfaceBits
 * Callers:
 *     xxxPrintWindow
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GreSpDwmSyncCaptureSurfaceBits(
        Gre::Base *a1,
        __int64 a2,
        float a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7)
{
  struct Gre::Base::SESSION_GLOBALS *v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  HSURF v17; // rsi
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // r8d
  int v21; // r9d
  int v22; // eax
  BOOL updated; // edi
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v26[5]; // [rsp+68h] [rbp-A0h] BYREF
  char v27[32]; // [rsp+90h] [rbp-78h] BYREF
  char v28[32]; // [rsp+B0h] [rbp-58h] BYREF
  char v29; // [rsp+D0h] [rbp-38h]
  _BYTE v30[144]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v31; // [rsp+168h] [rbp+60h] BYREF
  int v32; // [rsp+170h] [rbp+68h]
  int v33; // [rsp+174h] [rbp+6Ch]

  v10 = Gre::Base::Globals(a1);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v26, a2, v10);
  v11 = 0;
  if ( !v26[0] )
  {
    goto LABEL_23;
  }
  v12 = *(_QWORD *)(v26[0] + 8LL * (*(_DWORD *)(v26[0] + 40LL) & 1) + 1016);
  v31 = v12;
  v32 = v12 + a6;
  v33 = HIDWORD(v12) + a7;
  if ( (int)v12 > (int)v12 + a6 )
  {
    LODWORD(v31) = v12 + a6;
    v32 = v12;
  }
  if ( SHIDWORD(v12) > HIDWORD(v12) + a7 )
  {
    HIDWORD(v31) = HIDWORD(v12) + a7;
    v33 = HIDWORD(v12);
  }
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v25, v10);
  v13 = *(_QWORD *)v10 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v13);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v30);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v30, (__int64)v26, 0LL) || (v15 = *(_QWORD *)(v26[0] + 496LL)) == 0 )
  {
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v30, v14);
    if ( v13 )
    {
      GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v13);
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v25);
    goto LABEL_23;
  }
  v16 = *(_DWORD *)(v15 + 56);
  v17 = *(HSURF *)(v15 + 32);
  v18 = *(_DWORD *)(v15 + 60);
  v19 = (unsigned int)v31;
  v20 = HIDWORD(v31);
  v21 = v32;
  if ( (int)v31 < 0 )
  {
    v19 = 0LL;
  }
  LODWORD(v31) = v19;
  if ( v31 < 0 )
  {
    v20 = 0;
  }
  HIDWORD(v31) = v20;
  if ( v16 < v32 )
  {
    v21 = v16;
  }
  v22 = v33;
  v32 = v21;
  if ( v18 < v33 )
  {
    v22 = v18;
  }
  v33 = v22;
  if ( v21 < (int)v19 )
  {
    LODWORD(v31) = v21;
  }
  else
  {
    if ( v22 < v20 )
    {
      v20 = v22;
    }
    HIDWORD(v31) = v20;
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v30, v19);
  if ( v13 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v13);
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v25);
  if ( (int)v31 >= v32 || SHIDWORD(v31) >= v33 )
  {
LABEL_23:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v26);
    return 0LL;
  }
  if ( KeAreApcsDisabled() )
  {
    if ( v29 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v26);
    }
    v26[0] = 0LL;
  }
  else
  {
    updated = bSpDwmUpdateSurface((__int64)a1, 0LL, (struct XDCOBJ *)v26, v17, a3, a4, a5, (struct ERECTL *)&v31, 0LL);
    if ( v29 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v26);
    }
    v26[0] = 0LL;
    v11 = updated;
  }
  PopThreadGuardedObject((__int64)v28);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v26);
  PopThreadGuardedObject((__int64)v27);
  return v11;
}
