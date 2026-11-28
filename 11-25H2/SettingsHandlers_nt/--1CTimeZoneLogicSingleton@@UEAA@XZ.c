/*
 * XREFs of ??1CTimeZoneLogicSingleton@@UEAA@XZ @ 0x180038030
 * Callers:
 *     ??_GCTimeZoneLogicSingleton@@UEAAPEAXI@Z @ 0x1801476E0 (--_GCTimeZoneLogicSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall CTimeZoneLogicSingleton::~CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  unsigned __int64 *v2; // rbx
  unsigned __int64 i; // rsi
  __int64 v4; // rax
  void *v5; // rcx
  CO_MTA_USAGE_COOKIE v6; // rcx
  char *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rdx
  _QWORD **v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rbx
  char *v13; // rcx
  unsigned __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  void *Block; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *((_QWORD *)this + 29) = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 568));
  v2 = (unsigned __int64 *)((char *)this + 536);
  if ( *((_QWORD *)this + 66) )
  {
    for ( i = 0LL; i < *v2; ++i )
    {
      v4 = *((_QWORD *)this + 66);
      v5 = *(void **)(v4 + 8 * i);
      *(_QWORD *)(v4 + 8 * i) = 0LL;
      operator delete(v5);
    }
    CoTaskMemFree(*((LPVOID *)this + 66));
    *((_QWORD *)this + 66) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  v6 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v6 )
  {
    CoDecrementMTAUsage(v6);
    *((_QWORD *)this + 27) = 0LL;
  }
  v7 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v8 = (void *)*((_QWORD *)this + 8);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 10) - (_QWORD)v8;
    Block = (void *)*((_QWORD *)this + 8);
    v14 = v9 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v9 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v14);
      v8 = Block;
    }
    operator delete(v8);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v10 = (_QWORD **)*((_QWORD *)this + 6);
  *v10[1] = 0LL;
  v11 = *v10;
  if ( v11 )
  {
    do
    {
      v12 = (_QWORD *)*v11;
      operator delete(v11);
      v11 = v12;
    }
    while ( v12 );
  }
  operator delete(*((void **)this + 6));
  v13 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v13);
}
