/*
 * XREFs of ??1CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800392CC
 * Callers:
 *     ??_ECRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180222590 (--_ECRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::~CRadioDataManagerSingleton(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  CO_MTA_USAGE_COOKIE v4; // rcx
  char *v5; // rcx
  void *v6; // rcx
  _QWORD **v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  char *v10; // rcx
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  v2 = *((_QWORD *)this + 32);
  if ( v2 )
  {
    *((_QWORD *)this + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 31);
  if ( v3 )
  {
    *((_QWORD *)this + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  *((_DWORD *)this + 61) = -1073741823;
  v4 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v4 )
  {
    CoDecrementMTAUsage(v4);
    *((_QWORD *)this + 27) = 0LL;
  }
  v5 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v6 = (void *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    v11 = (*((_QWORD *)this + 10) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v6;
    if ( v11 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v11);
      v6 = Block;
    }
    operator delete(v6);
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
