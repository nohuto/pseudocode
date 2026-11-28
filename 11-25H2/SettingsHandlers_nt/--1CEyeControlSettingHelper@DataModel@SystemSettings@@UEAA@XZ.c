/*
 * XREFs of ??1CEyeControlSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18003B034
 * Callers:
 *     ??_GCEyeControlSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800987B0 (--_GCEyeControlSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::~CEyeControlSettingHelper(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  __int64 v2; // rcx
  CO_MTA_USAGE_COOKIE v3; // rcx
  char *v4; // rcx
  void *v5; // rcx
  _QWORD **v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  char *v9; // rcx
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 31);
  if ( v2 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 29);
  if ( v3 )
  {
    CoDecrementMTAUsage(v3);
    *((_QWORD *)this + 29) = 0LL;
  }
  v4 = (char *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  v5 = (void *)*((_QWORD *)this + 10);
  if ( v5 )
  {
    v10 = (*((_QWORD *)this + 12) - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v5;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v5 = Block;
    }
    operator delete(v5);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  v6 = (_QWORD **)*((_QWORD *)this + 8);
  *v6[1] = 0LL;
  v7 = *v6;
  if ( v7 )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      operator delete(v7);
      v7 = v8;
    }
    while ( v8 );
  }
  operator delete(*((void **)this + 8));
  v9 = (char *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  *((_DWORD *)this + 3) = -1073741823;
}
