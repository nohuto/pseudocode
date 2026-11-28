/*
 * XREFs of ??1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18003B2CC
 * Callers:
 *     ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801112E0 (--_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::~CPrivacyCapabilityMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  HMODULE v2; // rcx
  CO_MTA_USAGE_COOKIE v3; // rcx
  char *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rdx
  _QWORD **v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  char *v10; // rcx
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  if ( *((_QWORD *)this + 29) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 29) = 0LL;
  }
  v2 = (HMODULE)*((_QWORD *)this + 32);
  if ( v2 )
    FreeLibrary(v2);
  v3 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v3 )
  {
    CoDecrementMTAUsage(v3);
    *((_QWORD *)this + 27) = 0LL;
  }
  v4 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v5 = (void *)*((_QWORD *)this + 8);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 10) - (_QWORD)v5;
    Block = (void *)*((_QWORD *)this + 8);
    v11 = v6 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v6 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v11);
      v5 = Block;
    }
    operator delete(v5);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v7 = (_QWORD **)*((_QWORD *)this + 6);
  *v7[1] = 0LL;
  v8 = *v7;
  if ( v8 )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  operator delete(*((void **)this + 6));
  v10 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
}
