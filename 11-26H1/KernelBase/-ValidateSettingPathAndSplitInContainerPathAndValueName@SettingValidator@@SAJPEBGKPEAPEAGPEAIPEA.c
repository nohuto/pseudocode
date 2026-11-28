/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800570F0
 * Callers:
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180069658 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18006A630 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18006AE80 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18006B5FC (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18006EE14 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18012D804 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1801163A4 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180126144 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     _lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator() @ 0x18014C920 (_lambda_1d3dd5288b00af0f4e09bff4eb7e439b_--operator().c)
 */

__int64 __fastcall SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
        char *a1,
        int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  unsigned __int16 *v7; // rdi
  WCHAR *v11; // rcx
  __int64 v12; // r9
  unsigned int v13; // edi
  __int64 v14; // rsi
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v15; // rax
  int v16; // eax
  unsigned int v17; // r14d
  int v18; // r13d
  unsigned int v19; // edx
  unsigned int *v20; // rcx
  __int64 v21; // rcx
  char *i; // rax
  __int64 v23; // rdx
  __int64 v24; // r14
  __int64 v25; // rax
  __int64 v26; // r13
  unsigned __int64 v27; // r15
  WCHAR *Heap; // rax
  WCHAR *v29; // rbx
  unsigned __int64 v30; // r8
  __int64 v31; // rcx
  char *v32; // rdx
  WCHAR *v33; // r9
  unsigned __int16 *v34; // rax
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // [rsp+20h] [rbp-61h]
  char *v38; // [rsp+28h] [rbp-59h]
  __int64 v39; // [rsp+30h] [rbp-51h]
  __int64 v40; // [rsp+38h] [rbp-49h]
  unsigned int v41; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int16 *v42; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int16 *v43; // [rsp+50h] [rbp-31h] BYREF
  WCHAR *v44; // [rsp+58h] [rbp-29h] BYREF
  void *v45; // [rsp+60h] [rbp-21h] BYREF
  char v46[32]; // [rsp+68h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+47h]
  unsigned __int16 *v48; // [rsp+D0h] [rbp+4Fh] BYREF
  int v49; // [rsp+D8h] [rbp+57h]
  unsigned __int16 **v50; // [rsp+E0h] [rbp+5Fh]
  unsigned int *v51; // [rsp+E8h] [rbp+67h]

  v51 = a4;
  v50 = a3;
  v49 = a2;
  v7 = 0LL;
  v42 = 0LL;
  v41 = 0;
  if ( !a1 || !a3 || !a4 || !a6 || !a5 || !a7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL,
      v37);
    return 2147942487LL;
  }
  if ( !*(_WORD *)a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      v37);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v42);
    return 2147942561LL;
  }
  v21 = 8704LL;
  for ( i = a1; *(_WORD *)i; i += 2 )
  {
    if ( !--v21 )
      return wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x87,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
               (const char *)0xC000000DLL,
               (__int64)"RtlStringCchLengthW %ws %u %u",
               a1,
               a2,
               8704);
  }
  v23 = 8704 - v21;
  v24 = 0LL;
  v25 = 8704 - v21;
  v26 = 0LL;
  while ( v25 )
  {
    if ( *(_WORD *)&a1[2 * v25 - 2] == 92 )
    {
      v24 = v25;
      v26 = v25 - 1;
      break;
    }
    --v25;
  }
  v27 = v23 - v24;
  if ( v23 == v24 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x99,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (__int64)"Path %ws depth %u len %u",
      a1,
      a2,
      8704);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v42);
    return 2147942561LL;
  }
  if ( v27 >= 0xFF )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x9D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80073DC9LL,
      (__int64)"Path %ws depth %u len %u",
      a1,
      a2,
      v23);
    return 2147958217LL;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v27 + 2);
  v44 = Heap;
  v29 = Heap;
  if ( !Heap )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x8007000ELL,
      (__int64)"settingNameLocal %ws depth %u len %u",
      a1,
      a2,
      v27);
    return 2147942414LL;
  }
  v30 = v27 + 1;
  if ( v27 + 1 > 0x7FFFFFFF )
  {
    v12 = 3221225485LL;
    *Heap = 0;
LABEL_8:
    v13 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0xA7,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (const char *)v12,
            (__int64)"RtlStringCchCopyW %ws depth %u startIndex %u",
            a1,
            a2,
            v24);
    FreeEnvironmentStringsW(v29);
    return v13;
  }
  v31 = 2147483646LL;
  v32 = &a1[2 * v24];
  v33 = Heap;
  do
  {
    if ( !v31 )
      break;
    if ( !*(_WORD *)v32 )
      break;
    *v33 = *(_WORD *)v32;
    v32 += 2;
    ++v33;
    --v31;
    --v30;
  }
  while ( v30 );
  v11 = v33 - 1;
  if ( v30 )
    v11 = v33;
  v12 = 2147483653LL;
  if ( v30 )
    v12 = 0LL;
  *v11 = 0;
  if ( !v30 )
    goto LABEL_8;
  LODWORD(v14) = 0;
  if ( v24 )
  {
    v14 = v26 + 1;
    if ( v26 != -1 )
    {
      v34 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v14 + 2);
      v48 = v34;
      if ( !v34 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xB6,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
          (const char *)0x8007000ELL,
          (__int64)"RtlAllocateHeap %ws depth %u len %u",
          a1,
          v49,
          v14);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v48);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v44);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v42);
        return 2147942414LL;
      }
      v35 = RtlStringCchCopyNW(v34, v26 + 2, (const unsigned __int16 *)a1, v26 + 1);
      if ( v35 < 0 )
      {
        v36 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0xBA,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                (const char *)(unsigned int)v35,
                (__int64)"RtlStringCchCopyNW %ws depth %u len %u",
                a1,
                v49,
                v14);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v48);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v44);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v42);
        return v36;
      }
      v43 = 0LL;
      v42 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v42,
        &v48);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        &v48,
        &v43);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v43);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v48);
      v7 = v42;
    }
  }
  v43 = v7;
  v45 = &v41;
  LODWORD(v48) = 0;
  v15 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
          (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)v46,
          &v45,
          (enum wil::VolumePrefix *)&v43,
          (enum wil::PathOptions *)&v48);
  v16 = lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator()(v15);
  v17 = v16;
  v18 = v49;
  v19 = v49 + (_DWORD)v48;
  if ( v16 < 0 )
  {
    LODWORD(v38) = v49 + (_DWORD)v48;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x54,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)(unsigned int)v16,
      (__int64)"Depth %u %u %ws",
      v38,
      v49,
      v43);
  }
  else
  {
    if ( v19 <= 0x20 )
    {
      v20 = a5;
      *(_DWORD *)v45 = v19;
      *a6 = v29;
      *a7 = v27;
      *v50 = v7;
      *v51 = v14;
      *v20 = v41;
      return 0LL;
    }
    v17 = -2147024735;
    LODWORD(v38) = v49 + (_DWORD)v48;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x57,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (__int64)"Depth %u path %ws",
      v38,
      v43);
  }
  LODWORD(v40) = v14;
  LODWORD(v39) = v18;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0xC1,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)v17,
    (__int64)"ValidateContainerPathAndGetDepth %ws depth %u len %u",
    a1,
    v39,
    v40);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v44);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v42);
  return v17;
}
