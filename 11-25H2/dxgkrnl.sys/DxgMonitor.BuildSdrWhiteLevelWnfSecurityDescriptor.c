/*
 * XREFs of ?BuildSdrWhiteLevelWnfSecurityDescriptor@DxgMonitor@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@XZ
 * Callers:
 *     ?InitializeSdrWhiteLevelWnf@MonitorColorState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??$?0VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@XX@?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@$$QEAV?$unique_ptr@VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     __security_check_cookie
 *     memset
 */

_QWORD *__fastcall DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor(_QWORD *a1)
{
  ULONG v2; // r14d
  ULONG v3; // r14d
  _ACL *v4; // rax
  _ACL *v5; // rbx
  _ACL *v6; // rsi
  PVOID v7; // rax
  _ACL *v9; // [rsp+20h] [rbp-89h] BYREF
  ULONG BufferLength; // [rsp+28h] [rbp-81h] BYREF
  void *v11[2]; // [rsp+30h] [rbp-79h] BYREF
  _DWORD v12[20]; // [rsp+40h] [rbp-69h] BYREF
  _DWORD Sid[20]; // [rsp+90h] [rbp-19h] BYREF

  memset(Sid, 0, 0x44uLL);
  Sid[2] = 0;
  *(_DWORD *)((char *)Sid + 2) = *(_DWORD *)&`DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor'::`2'::WorldAuthority.Revision;
  HIWORD(Sid[1]) = *(_WORD *)&`DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor'::`2'::WorldAuthority.IdentifierAuthority.Value[2];
  LOWORD(Sid[0]) = 257;
  memset(v12, 0, 0x44uLL);
  *(_DWORD *)((char *)v12 + 2) = `DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor'::`2'::WorldAuthority.SubAuthority[0];
  HIWORD(v12[1]) = 1280;
  LOWORD(v12[0]) = 257;
  v12[2] = 18;
  v2 = RtlLengthSid(Sid);
  v3 = RtlLengthSid(v12) + v2;
  v4 = (_ACL *)operator new[](v3 + 64, 0x4D677844u, POOL_FLAG_PAGED);
  v9 = v4;
  v5 = v4;
  if ( v4
    && (v6 = v4 + 5, RtlCreateSecurityDescriptor(v4, 1u) >= 0)
    && RtlCreateAcl(v6, v3 + 24, 2u) >= 0
    && RtlAddAccessAllowedAce(v6, 2u, 0xC0000000, v12) >= 0
    && RtlAddAccessAllowedAce(v6, 2u, 0x80000000, Sid) >= 0
    && RtlSetDaclSecurityDescriptor(v5, 1u, v6, 0) >= 0
    && (BufferLength = 0, RtlAbsoluteToSelfRelativeSD(v5, 0LL, &BufferLength) == STATUS_BUFFER_TOO_SMALL) )
  {
    v7 = operator new[](BufferLength, 0x4D677844u, POOL_FLAG_PAGED);
    v11[0] = v7;
    if ( v7 && RtlAbsoluteToSelfRelativeSD(v5, v7, &BufferLength) >= 0 )
    {
      wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>(
        a1,
        (__int64 *)v11);
    }
    else
    {
      *a1 = 0LL;
    }
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(v11);
  }
  else
  {
    *a1 = 0LL;
  }
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v9);
  return a1;
}
