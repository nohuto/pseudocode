/*
 * XREFs of ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180303D10
 * Callers:
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180303B44 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180304778 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180305508 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Tenant::Tenant(Microsoft::Diagnostics::Tenant *this)
{
  __int64 v1; // r8
  __int64 result; // rax

  *(_QWORD *)this = &Microsoft::Diagnostics::Tenant::`vftable';
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::Tenant *)((char *)this + 8), 256);
  result = v1;
  *(_BYTE *)(v1 + 88) = 0;
  *(_QWORD *)(v1 + 92) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)(v1 + 120) = 0LL;
  return result;
}
