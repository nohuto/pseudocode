/*
 * XREFs of ??1CNarratorVoicesSingleton@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCMagnifierVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_GCNarratorVoicesSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@QEBAXPEAVOnecoreVoiceInformation@DataModel@SystemSettings@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::~CNarratorVoicesSingleton(
        SystemSettings::DataModel::CNarratorVoicesSingleton *this)
{
  void *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  SystemSettings::DataModel::OnecoreVoiceInformation *v8; // rdx
  CO_MTA_USAGE_COOKIE v9; // rcx
  char *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rdx
  _QWORD **v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rbx
  char *v16; // rcx
  unsigned __int64 v17; // [rsp+40h] [rbp+20h] BYREF
  void *Block; // [rsp+48h] [rbp+28h] BYREF

  v2 = (void *)*((_QWORD *)this + 33);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 35) - (_QWORD)v2;
    Block = v2;
    v17 = v3 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v17);
      v2 = Block;
    }
    operator delete(v2);
    *((_QWORD *)this + 33) = 0LL;
    *((_QWORD *)this + 34) = 0LL;
    *((_QWORD *)this + 35) = 0LL;
  }
  v4 = *((_QWORD *)this + 31);
  **(_QWORD **)(v4 + 8) = 0LL;
  v5 = *(_QWORD **)v4;
  if ( *(_QWORD *)v4 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>(v4, v5);
      v5 = v6;
    }
    while ( v6 );
  }
  operator delete(*((void **)this + 31));
  v8 = (SystemSettings::DataModel::OnecoreVoiceInformation *)*((_QWORD *)this + 29);
  if ( v8 )
  {
    std::default_delete<SystemSettings::DataModel::OnecoreVoiceInformation>::operator()(v7, v8);
  }
  v9 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v9 )
  {
    CoDecrementMTAUsage(v9);
    *((_QWORD *)this + 27) = 0LL;
  }
  v10 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v10);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v11 = (void *)*((_QWORD *)this + 8);
  if ( v11 )
  {
    v12 = *((_QWORD *)this + 10) - (_QWORD)v11;
    Block = (void *)*((_QWORD *)this + 8);
    v17 = v12 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v12 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v17);
      v11 = Block;
    }
    operator delete(v11);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v13 = (_QWORD **)*((_QWORD *)this + 6);
  *v13[1] = 0LL;
  v14 = *v13;
  if ( v14 )
  {
    do
    {
      v15 = (_QWORD *)*v14;
      operator delete(v14);
      v14 = v15;
    }
    while ( v15 );
  }
  operator delete(*((void **)this + 6));
  v16 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v16);
  }
}
