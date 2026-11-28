/*
 * XREFs of ?IsDomainMemberMode@@YA_NXZ @ 0x1805CBF34
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1805CC6C0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     AppDefaults::HashRotationV2::GetIsEnterpriseDevice @ 0x1805E1410 (AppDefaults--HashRotationV2--GetIsEnterpriseDevice.c)
 * Callees:
 *     ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z @ 0x1801322B0 (-LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

bool __fastcall IsDomainMemberMode(__int64 a1)
{
  int v1; // eax
  int v2; // ebx
  LSA_HANDLE PolicyHandle; // [rsp+20h] [rbp-30h] BYREF
  PVOID Buffer; // [rsp+28h] [rbp-28h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v6; // [rsp+30h] [rbp-20h] BYREF

  v1 = `IsDomainMemberMode'::`2'::s_tbDomainMemberMode;
  if ( !`IsDomainMemberMode'::`2'::s_tbDomainMemberMode )
  {
    *(_DWORD *)&v6.ContextTrackingMode = 1;
    v6.Length = 12;
    v6.ImpersonationLevel = SecurityImpersonation;
    v2 = 1;
    PolicyHandle = 0LL;
    if ( (int)LsaOpenLocalSystemPolicy(a1, &v6, &PolicyHandle) < 0 )
    {
      v1 = `IsDomainMemberMode'::`2'::s_tbDomainMemberMode;
    }
    else
    {
      Buffer = 0LL;
      if ( LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer) >= 0 )
      {
        if ( *((_WORD *)Buffer + 8) || *((_WORD *)Buffer + 16) || *((_QWORD *)Buffer + 8) )
          v2 = 0;
        LsaFreeMemory(Buffer);
      }
      LsaClose(PolicyHandle);
      v1 = v2 + 1;
      `IsDomainMemberMode'::`2'::s_tbDomainMemberMode = v2 + 1;
    }
  }
  return v1 != 2;
}
