/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18014ACD0
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180149824 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18014B74C (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180071E10 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F678C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_ @ 0x1801458BC (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--_lambda_2f5d7658ec62ba543db52ed5a90b9564_.c)
 *     _lambda_24ba7880f722b17e98f1ec7135e0ae99_::operator() @ 0x180149BAC (_lambda_24ba7880f722b17e98f1ec7135e0ae99_--operator().c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(const char **this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // ebx
  unsigned __int16 **v5; // rsi
  __int64 v6; // r8
  unsigned __int64 v7; // rbx
  unsigned __int16 *Heap; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rax
  char *v14; // [rsp+28h] [rbp-58h]
  struct StateSpace::BucketRootPath *v15; // [rsp+40h] [rbp-40h] BYREF
  HKEY v16; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v17[6]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v19; // [rsp+B8h] [rbp+38h] BYREF
  unsigned __int16 *v20; // [rsp+C0h] [rbp+40h] BYREF
  HKEY v21; // [rsp+C8h] [rbp+48h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  v21 = 0LL;
  v19 = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath((StateSpace *)this, &v16, &v15);
  if ( StructuredSystemAppDataPath >= 0 )
  {
    v5 = (unsigned __int16 **)v15;
    v6 = *((unsigned int *)v15 + 2);
    v7 = v6 + 5;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v6 + 10);
    v20 = Heap;
    if ( Heap )
    {
      v9 = RtlStringCchCopyW(Heap, v7, *v5);
      if ( v9 >= 0 )
      {
        v11 = RtlStringCchCatW(v20, v7, L"\\PSR");
        if ( v11 >= 0 )
        {
          v12 = lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_(
                  v17,
                  (__int64)&v16,
                  (__int64)&v20,
                  (__int64)&v21,
                  (__int64)&v19,
                  (__int64)this);
          StructuredSystemAppDataPath = lambda_24ba7880f722b17e98f1ec7135e0ae99_::operator()((__int64)v12);
          if ( StructuredSystemAppDataPath >= 0 )
          {
            *a2 = v21;
            v21 = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&v20);
            StructuredSystemAppDataPath = 0;
            goto LABEL_14;
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x5B7,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)StructuredSystemAppDataPath,
            (__int64)"Package %ws %ws",
            this[3],
            v20);
          goto LABEL_5;
        }
        LODWORD(v14) = v7;
        v10 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0x522,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v11,
                (__int64)"RtlStringCchCatW %u",
                v14);
      }
      else
      {
        LODWORD(v14) = v7;
        v10 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0x51E,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v9,
                (__int64)"RtlStringCchCopyW %u",
                v14);
      }
      StructuredSystemAppDataPath = v10;
    }
    else
    {
      LODWORD(v14) = v7;
      StructuredSystemAppDataPath = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x51A,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (__int64)"RtlAllocateHeap %u",
        v14);
    }
LABEL_5:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&v20);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x512,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)StructuredSystemAppDataPath,
    (__int64)"GetStructuredSystemAppDataPath",
    v14);
LABEL_14:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v21);
  return (unsigned int)StructuredSystemAppDataPath;
}
