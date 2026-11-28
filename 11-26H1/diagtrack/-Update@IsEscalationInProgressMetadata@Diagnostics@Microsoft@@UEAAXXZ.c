/*
 * XREFs of ?Update@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F5CF0
 * Callers:
 *     ??$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A76C0 (--$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr.c)
 * Callees:
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800F5E2C (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::IsEscalationInProgressMetadata::Update(
        Microsoft::Diagnostics::IsEscalationInProgressMetadata *this)
{
  struct Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rax
  bool v3; // dl
  bool v4; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v5; // [rsp+34h] [rbp-4Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  void *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v8; // [rsp+50h] [rbp-30h]
  int v9; // [rsp+54h] [rbp-2Ch]
  void *v10; // [rsp+58h] [rbp-28h]
  int v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+64h] [rbp-1Ch]
  bool *v13; // [rsp+68h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp-10h]

  EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v3 = (unsigned int)std::_Atomic_storage<unsigned long,4>::load((unsigned int *)EscalationEngine + 34) != 0;
  *((_BYTE *)this + 16) = v3;
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x402) != 0
    && (qword_1804793D0 & 0x402) == qword_1804793D0 )
  {
    v4 = v3;
    v13 = &v4;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1804793C0;
    v14 = 1LL;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v8 = *(unsigned __int16 *)off_1804793C0;
    v10 = &unk_180411FD1;
    v12 = 1;
    v9 = 2;
    v11 = 66;
    v5 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
