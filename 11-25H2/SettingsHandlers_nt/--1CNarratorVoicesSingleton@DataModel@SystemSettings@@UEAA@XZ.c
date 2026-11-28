/*
 * XREFs of ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180052104
 * Callers:
 *     ??_GCMagnifierVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1190 (--_GCMagnifierVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCNarratorVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E1490 (--_GCNarratorVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180073574 (--$_Freenode@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z @ 0x1800D0F58 (--R-$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoi.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::~CNarratorVoicesSingleton(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this)
{
  void *v2; // rcx
  __int64 v3; // rdx
  _QWORD **v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  CO_MTA_USAGE_COOKIE v7; // rcx
  char *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rdx
  _QWORD **v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  char *v14; // rcx
  unsigned __int64 v15; // [rsp+40h] [rbp+20h] BYREF
  void *Block; // [rsp+48h] [rbp+28h] BYREF

  v2 = (void *)*((_QWORD *)this + 33);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 35) - (_QWORD)v2;
    Block = v2;
    v15 = v3 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v15);
      v2 = Block;
    }
    operator delete(v2);
    *((_QWORD *)this + 33) = 0LL;
    *((_QWORD *)this + 34) = 0LL;
    *((_QWORD *)this + 35) = 0LL;
  }
  v4 = (_QWORD **)*((_QWORD *)this + 31);
  *v4[1] = 0LL;
  v5 = *v4;
  if ( *v4 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>();
      v5 = v6;
    }
    while ( v6 );
  }
  operator delete(*((void **)this + 31));
  if ( *((_QWORD *)this + 29) )
    std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()();
  v7 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v7 )
  {
    CoDecrementMTAUsage(v7);
    *((_QWORD *)this + 27) = 0LL;
  }
  v8 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v9 = (void *)*((_QWORD *)this + 8);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 10) - (_QWORD)v9;
    Block = (void *)*((_QWORD *)this + 8);
    v15 = v10 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v10 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v15);
      v9 = Block;
    }
    operator delete(v9);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v11 = (_QWORD **)*((_QWORD *)this + 6);
  *v11[1] = 0LL;
  v12 = *v11;
  if ( v12 )
  {
    do
    {
      v13 = (_QWORD *)*v12;
      operator delete(v12);
      v12 = v13;
    }
    while ( v13 );
  }
  operator delete(*((void **)this + 6));
  v14 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v14);
}
