/*
 * XREFs of ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 * Callers:
 *     _lambda_f1dbf5b859cb21575d425ff426ee0110_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     ?UnqueuePTPMouseEvent@CPTPProcessor@@CA_NPEAUtagPTPMOUSEEVENT@@0PEA_N@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     SynthesizeMouseInput
 */

void CPTPProcessor::ProcessMouseQueue(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // edi
  char v3; // cl
  int v4; // ebx
  int v5; // ebx
  _BYTE *v6; // rax
  unsigned __int64 v7; // rcx
  bool v8; // [rsp+58h] [rbp-B0h] BYREF
  void **v9; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v10[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v11; // [rsp+78h] [rbp-90h]
  __int128 v12; // [rsp+88h] [rbp-80h]
  int v13[2]; // [rsp+98h] [rbp-70h] BYREF
  int v14[6]; // [rsp+A0h] [rbp-68h] BYREF
  int v15[2]; // [rsp+B8h] [rbp-50h]
  int v16[2]; // [rsp+C0h] [rbp-48h]
  __int64 v17; // [rsp+C8h] [rbp-40h]
  char v18; // [rsp+D0h] [rbp-38h] BYREF
  _DWORD v19[6]; // [rsp+108h] [rbp+0h] BYREF
  char v20; // [rsp+120h] [rbp+18h] BYREF
  int v21; // [rsp+12Ch] [rbp+24h]
  __int64 v22; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v23[104]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v24; // [rsp+1A8h] [rbp+A0h]
  _QWORD v25[5]; // [rsp+1B0h] [rbp+A8h] BYREF
  _BYTE BugCheckParameter4[24]; // [rsp+1D8h] [rbp+D0h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v9, "PTPMouseOperation", 0LL);
  *(_OWORD *)v10 = 0LL;
  memset(&v19[2], 0, 12);
  v11 = 0LL;
  v12 = 0LL;
  memset(v25, 0, 12);
  *(_QWORD *)v19 = 0xFFFFFFFFLL;
  v24 = 0xFFFFFFFFLL;
  v8 = 0;
  v10[0] = *(_QWORD *)(W32GetUserSessionState(v1, v0) + 20368);
  while ( CPTPProcessor::UnqueuePTPMouseEvent((struct tagPTPMOUSEEVENT *)v13, (struct tagPTPMOUSEEVENT *)&v22, &v8) )
  {
    *(LARGE_INTEGER *)v15 = KeQueryPerformanceCounter(0LL);
    v2 = 3840;
    *(_QWORD *)v16 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                    * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    if ( !v14[3] && !v14[4] )
    {
      v2 = 3848;
    }
    if ( v19[5] )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        v3 = *(_BYTE *)(UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
                          (UIPrivilegeIsolation::SourceSecurityIdentityStorage *)v19,
                          (ULONG_PTR)BugCheckParameter4)
                      + 12);
        *((_QWORD *)&v12 + 1) = 0LL;
      }
      else
      {
        *((_QWORD *)&v12 + 1) = &v20;
        v3 = v21 != 0;
      }
      v4 = v3 != 0 ? 112 : 48;
    }
    else
    {
      *((_QWORD *)&v12 + 1) = 0LL;
      v4 = 64;
    }
    v5 = v2 | v4;
    InputTraceLogging::Mouse::InjectInput(4, *(__int64 *)v15);
    *((_QWORD *)&v11 + 1) = 0LL;
    if ( v8 && *(_QWORD *)v13 == v22 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        v7 = *(_QWORD *)v19 - v24;
        if ( *(_QWORD *)v19 == v24 )
        {
          v7 = *(_QWORD *)&v19[2] - v25[0];
          if ( *(_QWORD *)&v19[2] == v25[0] )
          {
            v7 = v19[4] - (unsigned __int64)LODWORD(v25[1]);
          }
        }
        v6 = v23;
        if ( v7 )
        {
          v6 = (_BYTE *)*((_QWORD *)&v11 + 1);
        }
      }
      else
      {
        v6 = v23;
      }
      *((_QWORD *)&v11 + 1) = v6;
    }
    *(_QWORD *)&v12 = v17;
    *(_QWORD *)&v11 = &v18;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
        (UIPrivilegeIsolation::SourceSecurityIdentityStorage *)v19,
        (ULONG_PTR)BugCheckParameter4);
      SynthesizeMouseInput(
        *(__int64 *)v13,
        (__int64)v14,
        *(__int64 *)v16,
        *(__int64 *)v15,
        v5,
        (struct PTPMouseInputData *)v10,
        0LL,
        (ULONG_PTR)BugCheckParameter4,
        -1LL,
        0LL);
    }
    else
    {
      SynthesizeMouseInput(
        *(__int64 *)v13,
        (__int64)v14,
        *(__int64 *)v16,
        *(__int64 *)v15,
        v5,
        (struct PTPMouseInputData *)v10,
        0LL,
        0LL,
        -1LL,
        0LL);
    }
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v9);
}
