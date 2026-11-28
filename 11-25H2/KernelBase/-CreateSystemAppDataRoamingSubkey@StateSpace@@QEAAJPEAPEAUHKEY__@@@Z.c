/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180141F3C
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18014099C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180142D30 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5EC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800A6898 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CC0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C60 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_ @ 0x18013C7B8 (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--_lambda_2f5d7658ec62ba543db52ed5a90b9564_.c)
 *     _lambda_1e46b86d817732201322cb5038af5bad_::operator() @ 0x180140D5C (_lambda_1e46b86d817732201322cb5038af5bad_--operator().c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(const char **this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // ebx
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _QWORD *v9; // rax
  HKEY v10; // rax
  char *v12; // [rsp+28h] [rbp-58h]
  struct StateSpace::BucketRootPath *v13; // [rsp+40h] [rbp-40h] BYREF
  HKEY v14; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v15[6]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  int v17; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int16 *Heap; // [rsp+B0h] [rbp+30h] BYREF
  HKEY v19; // [rsp+B8h] [rbp+38h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  v19 = 0LL;
  v17 = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath((StateSpace *)this, &v14, &v13);
  if ( StructuredSystemAppDataPath >= 0 )
  {
    v5 = *((unsigned int *)v13 + 2) + 5LL;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
    if ( Heap )
    {
      v6 = RtlStringCchCopyW((char *)Heap, v5, *(char **)v13);
      if ( v6 >= 0 )
      {
        v8 = RtlStringCchCatW(Heap, v5, (char *)L"\\PSR");
        if ( v8 >= 0 )
        {
          v9 = lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_(
                 v15,
                 (__int64)&v14,
                 (__int64)&Heap,
                 (__int64)&v19,
                 (__int64)&v17,
                 (__int64)this);
          StructuredSystemAppDataPath = lambda_1e46b86d817732201322cb5038af5bad_::operator()((__int64)v9);
          if ( StructuredSystemAppDataPath >= 0 )
          {
            v10 = v19;
            v19 = 0LL;
            *a2 = v10;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&Heap);
            StructuredSystemAppDataPath = 0;
            goto LABEL_14;
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x5B7,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)StructuredSystemAppDataPath,
            (unsigned __int64)"Package %ws %ws",
            this[3],
            Heap);
          goto LABEL_5;
        }
        LODWORD(v12) = v5;
        v7 = wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x522,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v8,
               (unsigned __int64)"RtlStringCchCatW %u",
               v12);
      }
      else
      {
        LODWORD(v12) = v5;
        v7 = wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x51E,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v6,
               (unsigned __int64)"RtlStringCchCopyW %u",
               v12);
      }
      StructuredSystemAppDataPath = v7;
    }
    else
    {
      LODWORD(v12) = v5;
      StructuredSystemAppDataPath = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x51A,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %u",
        v12);
    }
LABEL_5:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&Heap);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x512,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)StructuredSystemAppDataPath,
    (unsigned __int64)"GetStructuredSystemAppDataPath",
    v12);
LABEL_14:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v19);
  return (unsigned int)StructuredSystemAppDataPath;
}
