/*
 * XREFs of ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18007EF40
 * Callers:
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x1800467B8 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18007F738 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800A8EF8 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800ACA1C (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800ACF04 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180144254 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5EC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1801130F0 (-RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18012281C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     _lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_ @ 0x18013C75C (_lambda_2d2d99d07462886260c774614ead2742_--_lambda_2d2d99d07462886260c774614ead2742_.c)
 *     _lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator() @ 0x180144590 (_lambda_1d3dd5288b00af0f4e09bff4eb7e439b_--operator().c)
 */

__int64 __fastcall SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
        const char *a1,
        int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int16 **a6,
        unsigned int *a7)
{
  WCHAR *v10; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned __int64 v13; // r13
  unsigned __int16 *v14; // rbx
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // edx
  unsigned int *v19; // rcx
  __int64 v20; // rcx
  const char *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // r13
  __int64 v25; // r8
  const unsigned __int16 *v26; // rcx
  unsigned __int64 v27; // r14
  WCHAR *v28; // rdi
  unsigned __int64 v29; // rax
  const unsigned __int16 *v30; // rdx
  WCHAR *v31; // r8
  unsigned __int16 *v32; // rax
  int v33; // eax
  int v34; // [rsp+20h] [rbp-51h]
  char *v35; // [rsp+28h] [rbp-49h]
  __int64 v36; // [rsp+30h] [rbp-41h]
  __int64 v37; // [rsp+38h] [rbp-39h]
  unsigned int v38; // [rsp+40h] [rbp-31h] BYREF
  unsigned __int16 *v39; // [rsp+48h] [rbp-29h] BYREF
  WCHAR *Heap; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int16 *v41; // [rsp+58h] [rbp-19h] BYREF
  unsigned int *v42; // [rsp+60h] [rbp-11h] BYREF
  char v43[24]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+47h]
  unsigned __int64 v45; // [rsp+C0h] [rbp+4Fh] BYREF
  unsigned __int16 **v46; // [rsp+D0h] [rbp+5Fh]
  unsigned int *v47; // [rsp+D8h] [rbp+67h]

  v47 = a4;
  v46 = a3;
  v39 = 0LL;
  v45 = 0LL;
  v38 = 0;
  if ( !a1 || !a3 || !a4 || !a6 || !a5 || !a7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL,
      v34);
    return 2147942487LL;
  }
  if ( !*(_WORD *)a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      v34);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v39);
    return 2147942561LL;
  }
  v20 = 8704LL;
  v21 = a1;
  do
  {
    if ( !*(_WORD *)v21 )
      break;
    v21 += 2;
    --v20;
  }
  while ( v20 );
  if ( !v20 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x87,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
             (const char *)0xC000000DLL,
             (int)"RtlStringCchLengthW %ws %u %u",
             a1,
             a2,
             8704);
  v22 = 8704 - v20;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 8704 - v20;
  v26 = (const unsigned __int16 *)&a1[2 * (8704 - v20) - 2];
  while ( v22 )
  {
    if ( *v26 == 92 )
    {
      v23 = v22;
      v24 = v22 - 1;
      break;
    }
    --v22;
    --v26;
  }
  v27 = v25 - v23;
  if ( v25 == v23 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x99,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (int)"Path %ws depth %u len %u",
      a1,
      a2,
      8704);
    return 2147942561LL;
  }
  if ( v27 >= 0xFF )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x9D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80073DC9LL,
      (int)"Path %ws depth %u len %u",
      a1,
      a2,
      v25);
    return 2147958217LL;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v27 + 2);
  v28 = Heap;
  if ( !Heap )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xA3,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x8007000ELL,
      (int)"settingNameLocal %ws depth %u len %u",
      a1,
      a2,
      v27);
    return 2147942414LL;
  }
  v29 = v27 + 1;
  v30 = (const unsigned __int16 *)&a1[2 * v23];
  v31 = Heap;
  do
  {
    if ( !(v29 + 2147483646 - (v27 + 1)) )
      break;
    if ( !*v30 )
      break;
    *v31++ = *v30++;
    --v29;
  }
  while ( v29 );
  v10 = v31 - 1;
  v11 = -2147483643;
  if ( v29 )
  {
    v10 = v31;
    v11 = 0;
  }
  *v10 = 0;
  if ( !v29 )
  {
    v12 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0xA7,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (const char *)v11,
            (int)"RtlStringCchCopyW %ws depth %u startIndex %u",
            a1,
            a2,
            v23);
    FreeEnvironmentStringsW(v28);
    return v12;
  }
  if ( v23 )
    v13 = v24 + 1;
  else
    v13 = v45;
  if ( v13 )
  {
    v32 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v13 + 2);
    v45 = (unsigned __int64)v32;
    if ( !v32 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xB6,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        (const char *)0x8007000ELL,
        (int)"RtlAllocateHeap %ws depth %u len %u",
        a1,
        a2,
        v13);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v45);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Heap);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v39);
      return 2147942414LL;
    }
    v33 = RtlStringCchCopyNW(v32, v13 + 1, (const unsigned __int16 *)a1, v13);
    if ( v33 < 0 )
    {
      v12 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0xBA,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
              (const char *)(unsigned int)v33,
              (int)"RtlStringCchCopyNW %ws depth %u len %u",
              a1,
              a2,
              v13);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v45);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Heap);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v39);
      return v12;
    }
    v41 = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      &v39,
      &v45);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      &v45,
      &v41);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v41);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v45);
    v28 = Heap;
  }
  v14 = v39;
  LODWORD(v45) = 0;
  v42 = &v38;
  v41 = v39;
  v15 = lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_(v43, &v42, &v41, &v45);
  v16 = lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator()(v15);
  v17 = v16;
  v18 = a2 + v45;
  if ( v16 < 0 )
  {
    LODWORD(v35) = a2 + v45;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x54,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)(unsigned int)v16,
      (int)"Depth %u %u %ws",
      v35,
      a2,
      v41);
  }
  else
  {
    if ( v18 <= 0x20 )
    {
      v19 = a5;
      *v42 = v18;
      *a6 = v28;
      *a7 = v27;
      *v46 = v14;
      *v47 = v13;
      *v19 = v38;
      return 0LL;
    }
    v17 = -2147024735;
    LODWORD(v35) = a2 + v45;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (int)"Depth %u path %ws",
      v35,
      v41);
  }
  LODWORD(v37) = v13;
  LODWORD(v36) = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0xC1,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)v17,
    (int)"ValidateContainerPathAndGetDepth %ws depth %u len %u",
    a1,
    v36,
    v37);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Heap);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v39);
  return v17;
}
